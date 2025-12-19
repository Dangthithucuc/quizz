/* Quiz Game - ASCII-only version to avoid encoding issues on Windows consoles */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

#define TOTAL_QUESTIONS 10
#define QUESTIONS_PER_GAME 5
#define NAME_LEN 64
#define PATH_LEADERBOARD "leaderboard.txt"
#define PATH_AI_PROMPTS "ai_prompts_log.txt"

typedef struct
{
    char question[256];
    char options[4][128];
    char answer; /* expected as uppercase character A-D */
} Question;

static Question question_bank[TOTAL_QUESTIONS];

/* Prompts used with AI during the workflow (ASCII only) */
static const char *ai_prompts[] = {
    "Sinh code khoi tao chuong trinh Quiz Game don gian.",
    "Bo sung random cau hoi va luu diem vao file.",
    "Giai thich cach rand(), struct, fopen hoat dong.",
    "Viet lai code gon gang, co comment.",
    "Fix loi dua tren log va code.",
    "Refactor code de de bao tri, tach ham.",
    "Uu va nhuoc diem khi dung AI de viet chuong trinh nay la gi?"
};

static void init_questions(void)
{
    Question q[TOTAL_QUESTIONS] = {
        {"Thu do cua Viet Nam la gi?",
         {"A. Ha Noi", "B. TP. Ho Chi Minh", "C. Da Nang", "D. Hai Phong"},
         'A'},
        {"Ngon ngu C duoc phat trien vao nam nao?",
         {"A. 1950", "B. 1969", "C. 1985", "D. 1995"},
         'B'},
        {"Ham chuan de doc mot dong tu stdin la?",
         {"A. gets", "B. scanf", "C. fgets", "D. getline"},
         'C'},
        {"Toan tu nao dung de lay dia chi cua bien trong C?",
         {"A. *", "B. &", "C. ->", "D. %"},
         'B'},
        {"Ket qua cua 5 / 2 trong C (ca hai la int)?",
         {"A. 2.5", "B. 3", "C. 2", "D. 2.0"},
         'C'},
        {"Tu khoa nao de dinh nghia hang so trong C?",
         {"A. const", "B. let", "C. var", "D. static"},
         'A'},
        {"Thu vien nao cung cap ham srand va rand?",
         {"A. stdio.h", "B. stdlib.h", "C. string.h", "D. math.h"},
         'B'},
        {"Ham fopen tra ve gi khi mo file that bai?",
         {"A. -1", "B. 0", "C. NULL", "D. EOF"},
         'C'},
        {"Cau lenh nao ket thuc chuong trinh C?",
         {"A. stop()", "B. return", "C. end", "D. exitonly"},
         'B'},
        {"Kich thuoc cua kieu int (thuong) tren he 32-bit?",
         {"A. 8 byte", "B. 1 byte", "C. 2 byte", "D. 4 byte"},
         'D'}
    };

    memcpy(question_bank, q, sizeof(question_bank));
}

/* Fisher-Yates shuffle */
static void shuffle_indices(int *arr, int n)
{
    for (int i = n - 1; i > 0; --i)
    {
        int j = rand() % (i + 1);
        int tmp = arr[i];
        arr[i] = arr[j];
        arr[j] = tmp;
    }
}

/* Read first non-newline char, normalize to uppercase */
static char read_answer(void)
{
    char buffer[64];
    if (fgets(buffer, sizeof(buffer), stdin) == NULL)
    {
        return '\0';
    }
    for (size_t i = 0; buffer[i] != '\0'; ++i)
    {
        if (buffer[i] == '\n' || buffer[i] == '\r')
        {
            continue;
        }
        char c = (char)buffer[i];
        if (c >= 'a' && c <= 'z')
        {
            c = (char)(c - 'a' + 'A');
        }
        return c;
    }
    return '\0';
}

static int play_quiz(const char *player_name)
{
    int indices[TOTAL_QUESTIONS];
    for (int i = 0; i < TOTAL_QUESTIONS; ++i)
    {
        indices[i] = i;
    }
    shuffle_indices(indices, TOTAL_QUESTIONS);

    int score = 0;
    printf("\nHello %s! Bat dau choi voi %d cau hoi.\n", player_name, QUESTIONS_PER_GAME);

    for (int k = 0; k < QUESTIONS_PER_GAME; ++k)
    {
        int idx = indices[k];
        Question *q = &question_bank[idx];
        printf("\nCau %d: %s\n", k + 1, q->question);
        for (int opt = 0; opt < 4; ++opt)
        {
            printf("   %s\n", q->options[opt]);
        }
        printf("Dap an cua ban (A-D): ");
        char ans = read_answer();
        if (ans == q->answer)
        {
            printf("Chinh xac!\n");
            score += 1;
        }
        else
        {
            printf("Sai. Dap an dung la %c.\n", q->answer);
        }
    }

    printf("\nHoan thanh! Diem cua ban: %d/%d\n", score, QUESTIONS_PER_GAME);
    return score;
}

static void save_score(const char *player_name, int score)
{
    FILE *fp = fopen(PATH_LEADERBOARD, "a");
    if (!fp)
    {
        perror("Khong mo duoc file leaderboard");
        return;
    }
    fprintf(fp, "%s,%d\n", player_name, score);
    fclose(fp);
}

static void show_leaderboard(void)
{
    FILE *fp = fopen(PATH_LEADERBOARD, "r");
    if (!fp)
    {
        printf("\nChua co diem nao duoc luu.\n");
        return;
    }
    printf("\n=== Bang xep hang ===\n");
    char line[256];
    while (fgets(line, sizeof(line), fp))
    {
        char *comma = strchr(line, ',');
        if (comma)
        {
            *comma = '\0';
            int score = atoi(comma + 1);
            printf("%-20s %d\n", line, score);
        }
    }
    fclose(fp);
}

static void log_ai_prompts(void)
{
    FILE *fp = fopen(PATH_AI_PROMPTS, "a");
    if (!fp)
    {
        perror("Khong mo duoc file log prompt");
        return;
    }
    time_t now = time(NULL);
    fprintf(fp, "\n--- Session at %ld ---\n", (long)now);
    size_t total = sizeof(ai_prompts) / sizeof(ai_prompts[0]);
    for (size_t i = 0; i < total; ++i)
    {
        fprintf(fp, "%s\n", ai_prompts[i]);
    }
    fclose(fp);
}

static void explain_ai_usage(void)
{
    printf("\nCac prompt AI da dung trong qua trinh phat trien:\n");
    size_t total = sizeof(ai_prompts) / sizeof(ai_prompts[0]);
    for (size_t i = 0; i < total; ++i)
    {
        printf("- %s\n", ai_prompts[i]);
    }
    printf("\nUu diem: tang toc do phat trien, goi y giai phap, ho tro sua loi.\n");
    printf("Nhuoc diem: can kiem tra ket qua, co the phu thuoc vao AI.\n");
    printf("Nhan xet: dung AI giup tiet kiem thoi gian, nhung van phai test ky.\n");
}

int main(void)
{
    srand((unsigned int)time(NULL));
    init_questions();

    char name[NAME_LEN];
    printf("Nhap ten nguoi choi: ");
    if (!fgets(name, sizeof(name), stdin))
    {
        printf("Khong nhap duoc ten.\n");
        return 1;
    }
    char *newline = strchr(name, '\n');
    if (newline)
    {
        *newline = '\0';
    }
    if (name[0] == '\0')
    {
        strcpy(name, "Player");
    }

    int score = play_quiz(name);
    save_score(name, score);
    log_ai_prompts();
    show_leaderboard();
    explain_ai_usage();

    return 0;
}


# Quiz Game - Chương Trình Trắc Nghiệm Bằng C

## Mô Tả
Chương trình Quiz Game đơn giản được viết bằng ngôn ngữ C, cho phép người chơi trả lời các câu hỏi trắc nghiệm và xem bảng xếp hạng.

## Chức Năng

### 1. Ngân Hàng Câu Hỏi
- 10 câu hỏi trắc nghiệm về lập trình C và kiến thức chung
- Mỗi câu hỏi có 4 lựa chọn (A, B, C, D)
- Dữ liệu được lưu trong struct và mảng

### 2. Chơi Game
- Người chơi nhập tên
- Chương trình chọn ngẫu nhiên 5 câu hỏi từ 10 câu
- Người chơi nhập đáp án (A, B, C hoặc D)
- Hiển thị kết quả ngay sau mỗi câu

### 3. Tính Điểm
- Mỗi câu đúng: +1 điểm
- Tổng điểm tối đa: 5 điểm
- Hiển thị tổng điểm và tỷ lệ phần trăm sau khi chơi

### 4. Bảng Xếp Hạng
- Lưu tên và điểm của người chơi vào file `leaderboard.txt`
- Hiển thị top 10 người chơi có điểm cao nhất
- Sắp xếp theo điểm giảm dần

## Cách Biên Dịch và Chạy

### Trên Windows (MinGW/GCC):
```bash
gcc ss9.c -o quiz.exe
quiz.exe
```

### Trên Linux/Mac:
```bash
gcc ss9.c -o quiz
./quiz
```

## Cấu Trúc File

- `ss9.c`: File mã nguồn chính
- `leaderboard.txt`: File lưu bảng xếp hạng (tự động tạo khi chạy)
- `AI_PROMPTS.md`: Tài liệu ghi lại các prompt AI đã sử dụng
- `README.md`: File hướng dẫn này

## Yêu Cầu Hệ Thống

- Trình biên dịch C (GCC, MinGW, hoặc tương đương)
- Hệ điều hành: Windows, Linux, hoặc macOS

## Cách Sử Dụng

1. Biên dịch chương trình (xem phần trên)
2. Chạy file thực thi
3. Nhập tên của bạn
4. Trả lời 5 câu hỏi bằng cách nhập A, B, C hoặc D
5. Xem điểm số và bảng xếp hạng
6. Chọn Y để chơi lại hoặc N để thoát

## Lưu Ý

- File `leaderboard.txt` sẽ được tạo tự động khi lần đầu chơi
- Định dạng lưu trong file: `Tên|Điểm`
- Bảng xếp hạng hiển thị tối đa 10 người chơi có điểm cao nhất

## Tác Giả

Chương trình được phát triển với sự hỗ trợ của AI (Cursor AI).

## Giấy Phép

Dự án này được tạo cho mục đích học tập và nghiên cứu.


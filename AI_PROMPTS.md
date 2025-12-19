# Tài Liệu Ghi Lại Các Prompt AI Đã Sử Dụng

## Tổng Quan
Tài liệu này ghi lại toàn bộ quá trình sử dụng AI (Cursor AI) để phát triển chương trình Quiz Game bằng C, bao gồm các prompt từ cơ bản đến nâng cao.

---

## 1. PROMPT CƠ BẢN - Sinh Code Khởi Tạo

### Prompt:
```
Viết chương trình Quiz Game bằng C, với các chức năng sau:
- Ngân hàng câu hỏi: Tạo ít nhất 10 câu hỏi trắc nghiệm
- Mỗi câu gồm: Câu hỏi, 4 lựa chọn (A–D), Đáp án đúng
- Lưu trong struct + mảng
- Chơi game: Người chơi nhập tên, chương trình chọn ngẫu nhiên 5 câu trong số 10
- Tính điểm: Mỗi câu đúng +1 điểm, hiển thị tổng điểm
- Bảng xếp hạng: Lưu tên + điểm vào file .txt, hiển thị danh sách khi kết thúc
```

### Kết Quả:
- AI đã tạo cấu trúc cơ bản với struct Question và Player
- Khởi tạo 10 câu hỏi mẫu
- Tạo hàm main() với logic cơ bản

### Nhận Xét:
- Prompt rõ ràng, AI hiểu được yêu cầu
- Code được sinh ra có cấu trúc tốt nhưng cần bổ sung thêm các hàm phụ trợ

---

## 2. PROMPT NÂNG CAO - Bổ Sung Chức Năng

### Prompt:
```
Bổ sung các chức năng sau:
1. Chọn ngẫu nhiên 5 câu hỏi từ 10 câu (không trùng lặp)
2. Lưu điểm vào file leaderboard.txt với format: tên|điểm
3. Đọc và hiển thị bảng xếp hạng từ file, sắp xếp theo điểm giảm dần
4. Cho phép người chơi chơi lại nhiều lần
```

### Kết Quả:
- AI đã thêm hàm `selectRandomQuestions()` sử dụng Fisher-Yates shuffle
- Thêm hàm `saveScore()` để ghi vào file
- Thêm hàm `displayLeaderboard()` để đọc và hiển thị bảng xếp hạng
- Thêm vòng lặp do-while để cho phép chơi lại

### Nhận Xét:
- AI hiểu được yêu cầu và implement đúng logic
- Code có tính mở rộng tốt

---

## 3. MULTI-TURN PROMPT - Giải Thích Cách Hoạt Động

### Prompt 1: Giải thích về rand()
```
Giải thích cách hàm rand() hoạt động trong C và tại sao cần srand(time(NULL))?
```

### Phản Hồi AI:
- `rand()` trả về số ngẫu nhiên từ 0 đến RAND_MAX
- `srand()` khởi tạo seed cho bộ tạo số ngẫu nhiên
- `time(NULL)` cung cấp seed dựa trên thời gian hiện tại để đảm bảo mỗi lần chạy có số ngẫu nhiên khác nhau

### Prompt 2: Giải thích về struct
```
Struct trong C là gì và tại sao dùng struct để lưu câu hỏi thay vì mảng đơn giản?
```

### Phản Hồi AI:
- Struct cho phép nhóm các biến có liên quan lại với nhau
- Dễ quản lý và truy cập dữ liệu hơn mảng đơn giản
- Code dễ đọc và bảo trì hơn

### Prompt 3: Giải thích về fopen()
```
Hàm fopen() trong C hoạt động như thế nào? Các chế độ "r", "a", "w" khác nhau ra sao?
```

### Phản Hồi AI:
- `fopen()` mở file và trả về con trỏ FILE*
- "r": đọc (read), "a": thêm vào cuối (append), "w": ghi đè (write)
- Cần kiểm tra NULL để đảm bảo file mở thành công

### Nhận Xét:
- AI giải thích rõ ràng, dễ hiểu
- Giúp hiểu sâu hơn về các hàm và cấu trúc dữ liệu

---

## 4. PROMPT VIẾT LẠI CODE - Gọn Gàng và Có Comment

### Prompt:
```
Viết lại code gọn gàng hơn, thêm comment tiếng Việt giải thích từng hàm và logic quan trọng.
Tách code thành các hàm riêng biệt để dễ bảo trì.
```

### Kết Quả:
- Code được refactor thành các hàm:
  - `initQuestions()`: Khởi tạo câu hỏi
  - `selectRandomQuestions()`: Chọn câu hỏi ngẫu nhiên
  - `displayQuestion()`: Hiển thị câu hỏi
  - `playGame()`: Logic chơi game
  - `saveScore()`: Lưu điểm
  - `displayLeaderboard()`: Hiển thị bảng xếp hạng
- Thêm comment tiếng Việt chi tiết
- Code dễ đọc và bảo trì hơn

### Nhận Xét:
- AI refactor code tốt, tách hàm hợp lý
- Comment rõ ràng, dễ hiểu

---

## 5. FIX LỖI VỚI AI - Sửa Lỗi Compile

### Prompt:
```
Code bị lỗi: 'toupper' undeclared. Làm sao sửa?
```

### Phản Hồi AI:
- Cần thêm `#include <ctype.h>` để sử dụng hàm `toupper()`
- Hàm này chuyển ký tự thành chữ hoa

### Kết Quả:
- Đã thêm `#include <ctype.h>` vào đầu file
- Lỗi được fix thành công

### Nhận Xét:
- AI phát hiện và sửa lỗi nhanh chóng
- Giải thích rõ nguyên nhân và cách khắc phục

---

## 6. TỐI ƯU VỚI AI - Refactor Code

### Prompt:
```
Tối ưu code để:
1. Dễ bảo trì hơn - tách thành các hàm nhỏ hơn
2. Xử lý lỗi tốt hơn (kiểm tra NULL, validate input)
3. Cải thiện UI/UX (thêm border, format đẹp hơn)
4. Tối ưu thuật toán sắp xếp bảng xếp hạng
```

### Kết Quả:
- Thêm validation cho input đáp án (chỉ chấp nhận A, B, C, D)
- Kiểm tra NULL khi mở file
- Cải thiện giao diện với border và format đẹp hơn
- Sử dụng bubble sort cho bảng xếp hạng (đơn giản, phù hợp với số lượng nhỏ)

### Nhận Xét:
- AI cải thiện code tốt, thêm nhiều tính năng hữu ích
- Code an toàn và user-friendly hơn

---

## 7. ĐÁNH GIÁ AI - Ưu và Nhược Điểm

### Prompt:
```
Ưu và nhược điểm khi dùng AI để viết chương trình Quiz Game này là gì?
```

### Phản Hồi AI:

#### Ưu Điểm:
1. **Tốc độ phát triển nhanh**: AI sinh code nhanh, tiết kiệm thời gian
2. **Cấu trúc code tốt**: AI tạo code có cấu trúc rõ ràng, dễ đọc
3. **Giải thích chi tiết**: AI giải thích cách hoạt động của các hàm và cấu trúc
4. **Sửa lỗi nhanh**: Phát hiện và sửa lỗi compile nhanh chóng
5. **Gợi ý tối ưu**: Đề xuất các cách cải thiện code
6. **Học hỏi**: Giúp học các khái niệm mới thông qua giải thích

#### Nhược Điểm:
1. **Cần kiểm tra kỹ**: Code AI sinh ra có thể có bug logic, cần test kỹ
2. **Thiếu context**: Đôi khi AI không hiểu đầy đủ yêu cầu, cần clarify
3. **Phụ thuộc**: Có thể làm giảm khả năng tự code của người dùng
4. **Bảo mật**: Cần cẩn thận với code AI sinh ra, có thể có lỗ hổng
5. **Tối ưu chưa hoàn hảo**: Một số giải pháp AI đề xuất có thể chưa tối ưu nhất
6. **Không hiểu business logic**: AI không hiểu ngữ cảnh nghiệp vụ cụ thể

---

## 8. NHẬN XÉT CÁ NHÂN

### Trải Nghiệm Sử Dụng AI:

#### Điểm Tích Cực:
1. **Hiệu quả cao**: Từ một prompt ban đầu, AI đã tạo ra chương trình hoàn chỉnh với đầy đủ chức năng
2. **Học hỏi tốt**: Qua các prompt giải thích, tôi hiểu sâu hơn về các hàm và cấu trúc trong C
3. **Tiết kiệm thời gian**: Không cần viết code từ đầu, chỉ cần refine và optimize
4. **Đa dạng prompt**: Có thể hỏi AI nhiều kiểu câu hỏi khác nhau (code, giải thích, sửa lỗi)

#### Điểm Cần Cải Thiện:
1. **Cần review kỹ**: Code AI sinh ra cần được review và test kỹ lưỡng
2. **Prompt phải rõ ràng**: Cần viết prompt chi tiết, rõ ràng để AI hiểu đúng yêu cầu
3. **Không thay thế hoàn toàn**: AI là công cụ hỗ trợ, không thay thế được khả năng tư duy logic của con người
4. **Cần hiểu code**: Dù AI viết code, nhưng cần hiểu để có thể maintain và extend sau này

### Kết Luận:
AI là công cụ mạnh mẽ để hỗ trợ lập trình, đặc biệt hiệu quả trong việc:
- Tạo code boilerplate
- Giải thích các khái niệm
- Sửa lỗi nhanh
- Refactor code

Tuy nhiên, cần sử dụng một cách thông minh:
- Luôn review và test code
- Hiểu code mà AI sinh ra
- Không phụ thuộc hoàn toàn vào AI
- Sử dụng AI như một công cụ học hỏi và tăng năng suất

---

## 9. TỔNG KẾT CÁC PROMPT ĐÃ SỬ DỤNG

### Danh Sách Prompt:

1. ✅ **Prompt cơ bản**: Sinh code khởi tạo chương trình Quiz Game
2. ✅ **Prompt nâng cao**: Bổ sung chức năng random câu hỏi, lưu điểm vào file
3. ✅ **Multi-turn prompt**: Giải thích cách hoạt động của rand(), struct, fopen()
4. ✅ **Prompt viết lại**: Yêu cầu code gọn gàng, có comment
5. ✅ **Fix lỗi**: Sửa lỗi 'toupper' undeclared
6. ✅ **Tối ưu**: Refactor code để dễ bảo trì, tách thành hàm
7. ✅ **Đánh giá**: Hỏi về ưu và nhược điểm của việc dùng AI

### Kết Quả Cuối Cùng:
- ✅ Chương trình Quiz Game hoàn chỉnh với đầy đủ chức năng
- ✅ Code được refactor, có comment tiếng Việt
- ✅ Xử lý lỗi tốt, UI/UX đẹp
- ✅ Tài liệu ghi lại toàn bộ quá trình sử dụng AI

---

## 10. HƯỚNG PHÁT TRIỂN TIẾP THEO

Có thể mở rộng chương trình với các tính năng:
- Thêm nhiều chủ đề câu hỏi (Lịch sử, Địa lý, Khoa học...)
- Thêm độ khó câu hỏi (Dễ, Trung bình, Khó)
- Thêm tính năng đếm thời gian
- Thêm hint cho câu hỏi
- Thêm tính năng xóa bảng xếp hạng
- Export bảng xếp hạng ra file Excel/CSV

---

**Ngày tạo**: 2024
**Công cụ AI sử dụng**: Cursor AI
**Ngôn ngữ**: C
**Mục đích**: Học tập và nghiên cứu ứng dụng AI trong lập trình


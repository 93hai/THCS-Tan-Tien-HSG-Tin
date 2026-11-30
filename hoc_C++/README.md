# Luyện tập C++ và thuật toán

Kho bài thực hành C++ từ nhiều nguồn, bao gồm số học, xâu, prefix/suffix, hai con trỏ, quy hoạch động, BFS, DSU và Kruskal. Không có một chương trình chung để chạy toàn bộ thư mục.

[Danh mục chi tiết từng file](../INDEX.md#cpp) là nơi ghi URL đề, thuật toán đã đọc, thời gian/bộ nhớ, trạng thái và giới hạn. Hai file mang đuôi `.cpp.txt` chứa C++; biên dịch chúng bằng `g++ -x c++`. Không coi số file là số bài độc lập: có nhiều phiên bản bài nguyên tố lệch, có file rỗng và mã nháp.

## Chọn bài và chạy

Bắt đầu với [DAISO](DAISO.cpp) để học Prefix Sum; [TONGK](TONGK.cpp) dùng `std::map` đếm phần bù; [TONGLONHONK](TONGLONHONK.cpp) dùng sort và Two Pointers. [GTNL](GTNL.cpp) kết hợp maximum bên trái và Suffix Maximum. [BFSCOBAN](BFSCOBAN.cpp) dùng queue và danh sách kề; [CAYKHUNGNHONHAT](CAYKHUNGNHONHAT.cpp) dùng Kruskal.

Biên dịch từng file với GNU C++17 theo [hướng dẫn gốc](../README.md). Các bài hiện đọc stdin/stdout; kiểm tra lại mã khi cập nhật. Nhiều bài dùng mảng cố định, `bits/stdc++.h` hoặc VLA GNU nên chưa bảo đảm hỗ trợ mọi compiler.

## Trạng thái

[DAYDEN](DAYDEN.cpp) rỗng. [DIVISIBLE SEQUENCE](DIVISIBLE%20SEQUENCE.cpp) chưa có đầu ra và ghi ngoài vector. [TUVIETTAT](TUVIETTAT.cpp) không biên dịch. [T-prime](T-prime.cpp) chưa kiểm tra căn chính xác, [Song_nguyen_to](Song_nguyen_to.cpp) không gọi tiền xử lý. Các bài khác cũng cần đọc giới hạn riêng trước khi dùng làm mẫu; xem [báo cáo kiểm toán](../docs/AUDIT_REPORT.md).

Liên kết OJ được lấy từ comment, gồm LQDOJ, CLUE, VNOI, VFORGE, PHUOCHUNGOJ và Codeforces khi có URL. Không xác nhận Accepted từ tên file hoặc lịch sử commit.

[Trang chủ](../README.md) · [Toàn bộ danh mục](../INDEX.md)

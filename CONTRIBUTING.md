# Hướng dẫn đóng góp

Học sinh có thể bổ sung bài giải, sửa lỗi đã xác minh và đóng góp tài liệu có quyền chia sẻ. Mục tiêu là giúp người học hiểu và kiểm chứng được cách giải, đồng thời giữ công sức của tác giả và nguồn tài liệu.

## Bài giải và tài liệu

1. Tạo nhánh riêng cho thay đổi và đọc hướng dẫn thư mục liên quan. Một PR tập trung vào một nội dung; không di chuyển bài cũ chỉ để sắp xếp lại.
2. Ghi URL/mã bài hoặc liên kết đề trong repo, ngôn ngữ, cách nhập/xuất, thuật toán thực tế, độ phức tạp và giới hạn. Tên giống nhau chưa đủ để kết luận cùng một bài.
3. Biên dịch/chạy trong thư mục tạm riêng. Với INP/OUT, dùng bản sao dữ liệu để không ghi đè kết quả lưu trữ. Không đưa executable/cache vào PR; không chạy executable có sẵn từ người khác.
4. Ghi input, expected, actual, lệnh chạy và môi trường cho test mẫu, test biên hoặc phản ví dụ. Nếu dùng vét cạn đối chiếu, ghi seed/phạm vi. Lỗi cần có bằng chứng trước khi sửa.
5. Cập nhật dòng tương ứng trong [INDEX](INDEX.md), gồm nguồn đề, thuật toán, thời gian/bộ nhớ, trạng thái và I/O. Đừng gán Accepted từ commit có chữ “PASS”; cần URL verdict/submission xác thực.
6. Với đề hoặc tài liệu bên thứ ba, ghi nguồn và kiểm tra quyền chia sẻ. Không tự đổi giấy phép, tự nhận bảo trợ nhà trường hoặc thêm thông tin cá nhân của học sinh/giáo viên.

Một file Python có thể chứa nhiều bài; ghi rõ menu và đầu vào từng bài. Mã thử và game cần được mô tả riêng thay vì đưa vào số bài OJ. Giữ ghi công [người khởi xướng và tác giả ban đầu](AUTHORS.md) khi mở rộng tài liệu.

## Kiểm tra trước khi gửi PR

Dùng Python 3.10+ và Git cho công cụ bảo trì. Đưa file mới vào Git trước khi sinh thống kê. Công cụ dùng đúng danh sách Git theo dõi; file untracked/ignored không được tính.

```powershell
python scripts/test_sync_docs.py
python scripts/sync_docs.py --write
python scripts/sync_docs.py --check
git diff --check
git diff --stat
```

Xem toàn bộ diff, chạy test liên quan tới bài vừa sửa và ghi kết quả trong PR. Không coi kiểm tra tài liệu thành công là lời giải đã đúng. Các trạng thái được giải thích trong [INDEX](INDEX.md). `--write` không sửa mô tả thuật toán thủ công và không đổi trạng thái kiểm chứng; các phần đó phải được đọc, test và cập nhật bởi người đóng góp.

Bảng thống kê hiện tại là tự động; [báo cáo kiểm toán](docs/AUDIT_REPORT.md) là bằng chứng lịch sử theo commit, không sửa số liệu lịch sử cho khớp snapshot mới. Đợt kiểm toán sau thêm mục ngày/commit và kết quả mới.

[Trang chủ](README.md) · [Danh mục](INDEX.md)

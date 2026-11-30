# Luyện tập Python

Các bài Python 3 dùng Standard Library. [Danh mục từng file](../INDEX.md#python) liệt kê đủ cả thư mục con, nguồn đề, thuật toán, độ phức tạp và trạng thái kiểm tra.

## Nội dung và cách chạy

- [python_day1](python_day1.py) chứa **3 bài** qua menu: phân loại âm/dương/zero; tính tổng từ 0 đến n-1 bằng vòng lặp; tìm max của danh sách cố định. Chọn mục rồi nhập dữ liệu tương ứng.
- [python_day2](python_day2.py) chứa một bài thống kê xâu qua các hàm `dem_ky_tu`, `tim_nhieu_nhat`, `in_ket_qua`. Chương trình chính chỉ gọi hàm cuối; từ điển toàn cục không reset nếu gọi lặp trong cùng tiến trình.
- [TONGDONGIAN](TONGDONGIAN.py), [calexp](calexp/calexp.py), [THOIGIANGAPNHAU](THOIGIANGAPNHAU.py) luyện công thức.
- [Khoảng cách đơn giản](Kho%E1%BA%A3ng%20c%C3%A1ch%20%C4%91%C6%A1n%20gi%E1%BA%A3n.py) so hai khoảng cách; [Sắp xếp không giảm](S%E1%BA%AFp%20x%E1%BA%BFp%20kh%C3%B4ng%20gi%E1%BA%A3m.py) dùng `list.sort()`.
- [TRASUA](TRASUA.py) đọc `TRASUA.INP`, ghi `TRASUA.OUT` trong thư mục làm việc. Sao chép dữ liệu vào thư mục tạm trước khi chạy để không ghi đè OUT.
- [DEMNET](DEMNET.py) còn lỗi cú pháp, chưa chạy được; không dùng làm mẫu hoàn chỉnh.

```powershell
python './hoc_python/python_day1.py'
python './hoc_python/python_day2.py'
```

Lệnh trên chạy từ gốc repo. Tám file vượt kiểm tra cú pháp trong snapshot kiểm toán, một file lỗi; test hành vi và giới hạn được ghi trong [báo cáo](../docs/AUDIT_REPORT.md). Không khẳng định Accepted khi chưa có verdict từ OJ.

[Trang chủ](../README.md) · [Toàn bộ danh mục](../INDEX.md)

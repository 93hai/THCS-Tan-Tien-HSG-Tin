# Các bản gợi ý tham khảo

Hai chương trình độc lập; tên “Suggest” không có nghĩa đã được kiểm chứng đầy đủ.

| Mã | Cách cài đặt thực tế | I/O và giới hạn |
|---|---|---|
| [CHUANHOA](CHUANHOA.cpp) | Duyệt xâu, xử lý khoảng trắng, dấu câu và ngoặc | stdin/stdout; `freopen` đã comment; làm mất ký tự sau dấu câu, có nhánh truy cập chuỗi rỗng |
| [MASO](MASO.cpp) | Sàng nguyên tố tới căn R, phân tích theo đoạn, chọn tích 3 nguyên tố khác nhau mũ 1 | `MASO.INP`/`MASO.OUT`; khi không có kết quả vẫn in sentinel thay vì chỉ 0 |

MASO đối chiếu được với [đề HTML mang đuôi DOC](../De_Thi_HSG_Tin_Hoc_Hung_Yen.doc) và [phân tích chi tiết](../../../../INDEX.md#bai-nop). Bản MASO ở đợt tháng 9 dùng thử ước từng số và có tiêu chí khác; không gộp mô tả hai bản.

Biên dịch riêng bằng GNU C++17; chạy ở thư mục tạm với INP đúng tên theo [hướng dẫn gốc](../../../../README.md). Test và phản ví dụ nằm trong [báo cáo kiểm toán](../../../../docs/AUDIT_REPORT.md). Không chạy executable có sẵn.

[Trang chủ](../../../../README.md) · [Danh mục](../../../../INDEX.md) · [Kho bài nộp](../../README.md)

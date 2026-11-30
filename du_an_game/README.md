# Dự án thực hành console

[ASCII Battle Arena](ASCII_Battle_Arena.cpp) là game C++ theo lượt giữa người chơi và bot heuristic. Mã đặt trong một file, dùng iostream, `rand()`, HP/ATK, hành động tấn công, hồi máu có giới hạn và giảm sát thương qua lựa chọn “run”. Bot chọn hành động bằng điều kiện trong `bot_train`; đây không phải mô hình học máy.

Biên dịch riêng theo [hướng dẫn GNU C++17](../README.md), chạy executable mới trong thư mục tạm. Menu đầu: `1` chơi, giá trị khác thoát; trong lượt chọn `1` attack, `2` heal, `3` run; sau trận nhập `YES` để chơi lại. “run” giảm sát thương, không thoát trận. Chỉ đường thoát ở menu đã smoke test; chưa kiểm thử đầy đủ diễn tiến trò chơi.

Giới hạn đã đọc: không seed `rand()`; lệnh `s[0] == 9` so với mã tab, không phải ký tự `'9'`; nhập menu đầu không kiểm tra trạng thái `cin`. Trạng thái Experimental, không đưa vào số bài OJ.

[chill](chill.cpp) chỉ in số 0..n, là mã thử riêng. [File mang tên báo cáo debug](Battle_Arena_Bao_cao_debug_2026-10-30.md) thực chất có chữ ký `MZ`/`PE`, không phải Markdown đọc được. File được giữ nguyên theo yêu cầu bảo toàn snapshot và **không được chạy**; chủ repo cần kiểm tra nguồn gốc và quyết định cách xử lý trong thay đổi riêng.

[Danh mục và độ phức tạp](../INDEX.md#du-an) · [Báo cáo kiểm toán](../docs/AUDIT_REPORT.md) · [Trang chủ](../README.md)

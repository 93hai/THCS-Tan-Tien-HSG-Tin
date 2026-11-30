# Báo cáo kiểm toán repository

## Snapshot và phạm vi

- Snapshot cuối đã phân tích: `3546a2888c5d745ae0e5d52a8323237176cf6122` (main), ngày 30/11/2026.
- Bắt đầu tại `8a2f7ff4f7490c65adf5a626be68b723598bad31`; working tree ban đầu sạch. Remote origin là `https://github.com/93hai/THCS-Tan-Tien-HSG-Tin.git`; kiểm tra `git ls-remote` ban đầu trùng HEAD.
- Trong phiên, chủ repo tạo commit `3546a28` thêm [TONGDOAN.cpp](../VFORGE/MANGCONGDON/TONGDOAN.cpp). Đã đọc toàn bộ, build và thêm 3 test cho file này. Không ghi đè file đang soạn chưa được Git theo dõi trong cùng khu vực.
- Snapshot gốc có 196 file; snapshot cuối có **197 file tracked trước các bổ sung bảo trì của đợt này**. Thống kê hiện tại sau bổ sung được sinh trong [README](../README.md). Không trộn số liệu lịch sử với số liệu working tree.
- Không sửa logic nguồn cũ, không đổi tên/di chuyển/xóa file, không chạy EXE có sẵn, không sửa lịch sử, không thêm giấy phép, không tự commit/push/merge.
- Dùng `git status --short`, `git remote -v`, `git rev-parse HEAD`, `git log --oneline`, `git log --name-status`, `git ls-files -z` và đọc nội dung; không dùng README cũ làm bằng chứng thuật toán.

## Kết quả định lượng của snapshot cuối

| Hạng mục | Kết quả |
|---|---:|
| File đã kiểm kê theo Git | 197 |
| C++ đuôi .cpp | 135 |
| C++ đuôi .cpp.txt | 2 |
| Python học tập | 9 |
| Tổng file nguồn đã đọc trọn nội dung | 146 |
| File C++ đã thử biên dịch và liên kết độc lập | 137 |
| Liên kết thành công / thất bại | 133 / 4 |
| Python kiểm tra cú pháp đạt / lỗi | 8 / 1 |
| Chương trình chạy test hành vi | 43 |
| Ca test chạy / khớp / không khớp oracle | 255 / 241 / 14 |
| File nguồn chưa chạy test hành vi | 103 |
| Tài liệu PDF / DOCX / DOC | 3 / 7 / 1 |
| Tệp bài tập/đề Tin / đề cương nhiều môn | 5 / 6 |
| File .exe / file PE mang đuôi .md | 22 / 1 |
| File dữ liệu INP / OUT lưu trữ | 2 / 3 |
| Markdown theo đuôi / thực sự là văn bản UTF-8 | 7 / 6 |
| Cấu hình JSON / gitignore | 5 / 1 |
| Accepted có bằng chứng OJ | 0 |

**Số bài toán độc lập: chưa xác định đủ bằng chứng.** Một file có thể chứa nhiều bài; nhiều file có thể là cùng bài. Không dùng 146 làm số bài. Hai file rỗng vẫn được tính là file nguồn, không phải lời giải.

### Phân bố file ở snapshot (đệ quy theo khu vực cấp đầu)

| Khu vực | Số file |
|---|---:|
| (gốc) | 4 |
| .vscode | 1 |
| Bài_GV_Tin | 79 |
| PHUOCHUNGOJ | 7 |
| VFORGE | 31 |
| du_an_game | 3 |
| hoc_C++ | 47 |
| hoc_python | 10 |
| khảo sát | 9 |
| Đề cương | 6 |

Chi tiết **từng file**, gồm phân loại tài nguyên ngoài nguồn, nằm trong [INDEX](../INDEX.md). Phân loại mã nguồn theo nhóm bài giải/thực hành/dự án/thử nghiệm, còn trạng thái lỗi là chiều đánh giá riêng. Hash của từng file nguồn đã đọc/build được lưu trong [bằng chứng máy đọc được](../docs/audit_evidence.json).

## Quy trình và giới hạn kiểm chứng

1. Đọc đủ 146 file nguồn, kể cả hai file C++ mang đuôi TXT, nguồn trùng tên, thư mục mới và code thử. Đọc 6 tài liệu Markdown thật; kiểm tra chữ ký của file thứ 7 thay vì coi executable là văn bản.
2. Trích xuất XML trong cả 7 DOCX bằng `zipfile`/`xml.etree.ElementTree`; đọc DOC thực chất HTML UTF-16. Đối chiếu các bài số học, 4 bài trong DE HSG 9 và 3 bài Hưng Yên tháng 11 với nguồn tương ứng. Phần văn bản của đề cương được dùng phân loại môn học; không kiểm định đáp án của tất cả môn.
3. Dùng pypdf 7.2.0 (BSD-3-Clause) từ wheel PyPI chỉ trong thư mục tạm, không thêm dependency repo. PDF Hưng Yên đọc được 3 trang; PDF Toán có văn bản nhưng công thức/hình có thể mất khi trích xuất; PDF Hà Nội không có lớp text. Không thực hiện OCR hay xác nhận nội dung hình/công thức nhúng.
4. Thử truy cập URL comment của LQDOJ và VFORGE: HTTP 403; PHUOCHUNGOJ: timeout. Connector Tavily cần đăng nhập lại nên đã thử HTTP trực tiếp. Không có phiên OJ hoặc verdict Accepted. URL submission MUAQUA chỉ là nguồn tham chiếu, không coi là bằng chứng chấm.
5. GCC 16.2.0, GNU C++17, `-O0 -Wall -Wextra -x c++`; build từng chương trình ra thư mục tạm, timeout build 45 giây. Đây là build + link thật, không chỉ syntax-only. Không bật `-Werror`: cảnh báo được giữ riêng với lỗi.
6. Python 3.14.10: `ast.parse` cả 9 file, không import bài để tránh I/O lúc import và không tạo pycache trong repo. Alias Windows Store không chạy được; dùng executable Python của MSYS2.
7. Mỗi test ở một cwd tạm mới; INP được tạo theo tên trong mã, OUT đọc sau khi tiến trình kết thúc. Timeout 2 giây, Windows Job Object giới hạn private committed memory 256 MiB và kết thúc tiến trình khi đóng job. Đây là cô lập thư mục/thời gian/bộ nhớ, **không phải sandbox chặn truy cập filesystem hoặc mạng**.
8. So kết quả theo token khoảng trắng, kèm exit code 0. Không kiểm tra tuyệt đối định dạng whitespace. 25 mảng nhỏ seed 93, n=1..8 dùng oracle vét cạn cho 7 nhóm chương trình; bổ sung test mẫu, biên, các phản ví dụ và 20 trường hợp số thứ k không chia hết.

103 nguồn còn lại chưa chạy test hành vi vì thiếu đề/ràng buộc/expected đáng tin, nguồn chưa hoàn thiện, hoặc phạm vi test chưa bao phủ hết. Build thành công không thay thế test đúng sai. Độ phức tạp trong INDEX được đọc từ cài đặt, có chặn trên bảo thủ khi cần; không phải đo hiệu năng hay chứng minh toàn bộ lời giải.

## Lỗi build và cú pháp đã tái hiện

| File | Kết quả |
|---|---|
| [HUMBERGER.cpp](../B%C3%A0i_GV_Tin/N%E1%BB%99p/day22month8/HUMBERGER.cpp) | File rỗng, thiếu main; linker báo undefined reference WinMain |
| [BANSUNG.cpp](../B%C3%A0i_GV_Tin/N%E1%BB%99p/day23month9isad/BANSUNG.cpp) | max trộn int/long long; x chưa khai báo; gọi check sai đối số; hàm bool thiếu return |
| [DAYDEN.cpp](../hoc_C%2B%2B/DAYDEN.cpp) | File rỗng, thiếu main; linker báo undefined reference WinMain |
| [TUVIETTAT.cpp](../hoc_C%2B%2B/TUVIETTAT.cpp) | Biến i chưa khai báo; literal nhiều ký tự '32' |
| [DEMNET.py](../hoc_python/DEMNET.py) | SyntaxError dòng 32: điều kiện có phép gán = và & không hợp lệ |

## Test hành vi và phản ví dụ

Các kỳ vọng có nhãn DOC/DOCX/PDF lấy từ đề lưu trữ. Với OJ không truy cập được hoặc không có đề, oracle chỉ kiểm tra **cách hiểu được ghi ở cột loại test**: mismatch chưa đủ để khẳng định sai đề gốc. Trường hợp MANGGIONGNHAU và DOANCONCHIAHET/hellp đặc biệt phụ thuộc giả thiết được nêu. Giữ Needs Review thay vì khẳng định Wrong Answer trên OJ.

| Chương trình | Khớp / tổng ca | Loại kiểm tra |
|---|---:|---|
| [TAMGIAC.cpp](../B%C3%A0i_GV_Tin/N%E1%BB%99p/day17month11/TAMGIAC.cpp) | 4 / 4 | PDF sample |
| [TONGK.cpp](../B%C3%A0i_GV_Tin/N%E1%BB%99p/day17month11/TONGK.cpp) | 28 / 28 | PDF sample / constraint edge; brute force seed=93 |
| [DEMSO.cpp](../B%C3%A0i_GV_Tin/N%E1%BB%99p/day17month11/DEMSO.cpp) | 2 / 2 | PDF sample |
| [TONGUOC.cpp](../B%C3%A0i_GV_Tin/N%E1%BB%99p/day13month9/TONGUOC.cpp) | 2 / 2 | DOCX sample / edge |
| [MAYMAN.cpp](../B%C3%A0i_GV_Tin/N%E1%BB%99p/day13month9/MAYMAN.cpp) | 2 / 2 | DOCX sample / edge |
| [VITRI.cpp](../B%C3%A0i_GV_Tin/N%E1%BB%99p/day13month9/VITRI.cpp) | 2 / 2 | DOCX sample / edge |
| [NTLECH.cpp](../B%C3%A0i_GV_Tin/N%E1%BB%99p/day13month9/NTLECH.cpp) | 1 / 1 | DOCX sample |
| [NGUYENTO.cpp](../B%C3%A0i_GV_Tin/N%E1%BB%99p/day13month9/NGUYENTO.cpp) | 1 / 1 | DOCX sample |
| [SPP.cpp](../B%C3%A0i_GV_Tin/N%E1%BB%99p/day13month9/SPP.cpp) | 2 / 2 | DOCX sample |
| [MASO.cpp](../B%C3%A0i_GV_Tin/N%E1%BB%99p/day13month9/MASO.cpp) | 0 / 1 | DOCX counterexample: repeated prime power |
| [MASO.cpp](../B%C3%A0i_GV_Tin/N%E1%BB%99p/day28month8/Suggest/MASO.cpp) | 2 / 3 | DOC/ DOCX sample |
| [VUON.cpp](../B%C3%A0i_GV_Tin/N%E1%BB%99p/day28month8/VUON.cpp) | 3 / 3 | HTML DOC sample |
| [DEMCP.cpp](../B%C3%A0i_GV_Tin/N%E1%BB%99p/day28month8/DEMCP.cpp) | 4 / 4 | HTML DOC sample / edge |
| [BIA.cpp](../B%C3%A0i_GV_Tin/N%E1%BB%99p/day28month8/BIA.cpp) | 3 / 3 | HTML DOC sample |
| [PHILAO.cpp](../B%C3%A0i_GV_Tin/N%E1%BB%99p/day28month8/PHILAO.cpp) | 3 / 3 | HTML DOC sample / zero target |
| [DARR.cpp](../B%C3%A0i_GV_Tin/N%E1%BB%99p/day28month9/DARR.cpp) | 1 / 1 | DOCX sample |
| [ROBOT.cpp](../B%C3%A0i_GV_Tin/N%E1%BB%99p/day28month9/ROBOT.cpp) | 1 / 1 | DOCX sample |
| [TOWER.cpp](../B%C3%A0i_GV_Tin/N%E1%BB%99p/day28month9/TOWER.cpp) | 1 / 1 | DOCX sample |
| [VISIT.cpp](../B%C3%A0i_GV_Tin/N%E1%BB%99p/day28month9/VISIT.cpp) | 1 / 1 | DOCX sample |
| [MISTAKE.cpp](../B%C3%A0i_GV_Tin/N%E1%BB%99p/day22month8/MISTAKE.cpp) | 0 / 1 | counterexample to digit substitution |
| [T-prime.cpp](../hoc_C%2B%2B/T-prime.cpp) | 0 / 1 | counterexample to square of prime interpretation |
| [Song_nguyen_to.cpp](../hoc_C%2B%2B/Song_nguyen_to.cpp) | 0 / 1 | counterexample to prime divisor-count interpretation |
| [CHUANHOA.cpp](../B%C3%A0i_GV_Tin/N%E1%BB%99p/day28month8/Suggest/CHUANHOA.cpp) | 0 / 1 | counterexample to punctuation normalization |
| [MANGGIONGNHAU.cpp](../kh%E1%BA%A3o%20s%C3%A1t/MANGGIONGNHAU.cpp) | 0 / 1 | counterexample IF intended multiset equality |
| [DOANCONCHIAHET.cpp](../PHUOCHUNGOJ/DOANCONCHIAHET.cpp) | 0 / 1 | counterexample IF intended all divisible subarrays |
| [hellp.cpp](../PHUOCHUNGOJ/hellp.cpp) | 0 / 1 | counterexample IF intended all divisible subarrays |
| [ASCII_Battle_Arena.cpp](../du_an_game/ASCII_Battle_Arena.cpp) | 1 / 1 | smoke: quit at menu |
| [TONGDONGIAN.py](../hoc_python/TONGDONGIAN.py) | 1 / 1 | synthetic |
| [calexp.py](../hoc_python/calexp/calexp.py) | 1 / 1 | synthetic |
| [Khoảng cách đơn giản.py](../hoc_python/Kho%E1%BA%A3ng%20c%C3%A1ch%20%C4%91%C6%A1n%20gi%E1%BA%A3n.py) | 1 / 1 | synthetic |
| [Sắp xếp không giảm.py](../hoc_python/S%E1%BA%AFp%20x%E1%BA%BFp%20kh%C3%B4ng%20gi%E1%BA%A3m.py) | 1 / 1 | synthetic |
| [THOIGIANGAPNHAU.py](../hoc_python/THOIGIANGAPNHAU.py) | 1 / 1 | synthetic |
| [TRASUA.py](../hoc_python/TRASUA.py) | 2 / 2 | synthetic branch; synthetic equality edge |
| [python_day1.py](../hoc_python/python_day1.py) | 1 / 1 | synthetic |
| [python_day2.py](../hoc_python/python_day2.py) | 1 / 1 | synthetic |
| [TONGK.cpp](../hoc_C%2B%2B/TONGK.cpp) | 25 / 25 | brute force seed=93 |
| [TONGLONHONK.cpp](../hoc_C%2B%2B/TONGLONHONK.cpp) | 25 / 25 | brute force seed=93 |
| [TONGNHOHONK.cpp](../hoc_C%2B%2B/TONGNHOHONK.cpp) | 25 / 25 | brute force seed=93 |
| [CBAI2.cpp](../hoc_C%2B%2B/CBAI2.cpp) | 25 / 25 | brute force seed=93 |
| [GIFT.cpp](../B%C3%A0i_GV_Tin/N%E1%BB%99p/day22month8/GIFT.cpp) | 25 / 25 | brute force seed=93 |
| [CAPCHUDETOT.cpp](../VFORGE/CAPCHUDETOT.cpp) | 25 / 25 | brute force seed=93 |
| [KKOCHIAHET.cpp](../VFORGE/KKOCHIAHET.cpp) | 15 / 20 | enumerated oracle |
| [TONGDOAN.cpp](../VFORGE/MANGCONGDON/TONGDOAN.cpp) | 3 / 3 | synthetic: prefix sum boundary/negative/64-bit |

### Các kết quả không khớp (mỗi chương trình lấy một ví dụ)

| Mã | Input | Expected | Actual | Cơ sở |
|---|---|---|---|---|
| [MASO.cpp](../B%C3%A0i_GV_Tin/N%E1%BB%99p/day13month9/MASO.cpp) | `60 60` | `0` | `1 60` | DOCX counterexample: repeated prime power |
| [MASO.cpp](../B%C3%A0i_GV_Tin/N%E1%BB%99p/day28month8/Suggest/MASO.cpp) | `1 20` | `0` | `0 2000000000000000000` | DOC/ DOCX sample |
| [MISTAKE.cpp](../B%C3%A0i_GV_Tin/N%E1%BB%99p/day22month8/MISTAKE.cpp) | `123 1` | `124 124` | `34 34` | counterexample to digit substitution |
| [T-prime.cpp](../hoc_C%2B%2B/T-prime.cpp) | `1 / 5` | `4` | `4 5` | counterexample to square of prime interpretation |
| [Song_nguyen_to.cpp](../hoc_C%2B%2B/Song_nguyen_to.cpp) | `1 / 2 3` | `2` | `0` | counterexample to prime divisor-count interpretation |
| [CHUANHOA.cpp](../B%C3%A0i_GV_Tin/N%E1%BB%99p/day28month8/Suggest/CHUANHOA.cpp) | `a,b` | `a, b` | `a,` | counterexample to punctuation normalization |
| [MANGGIONGNHAU.cpp](../kh%E1%BA%A3o%20s%C3%A1t/MANGGIONGNHAU.cpp) | `2 / 1 1 / 2 2` | `NO` | `YES` | counterexample IF intended multiset equality |
| [DOANCONCHIAHET.cpp](../PHUOCHUNGOJ/DOANCONCHIAHET.cpp) | `3 / 1 2 3` | `3` | `2` | counterexample IF intended all divisible subarrays |
| [hellp.cpp](../PHUOCHUNGOJ/hellp.cpp) | `3 / 1 2 3` | `3` | `2` | counterexample IF intended all divisible subarrays |
| [KKOCHIAHET.cpp](../VFORGE/KKOCHIAHET.cpp) | `2 1` | `1` | `2` | enumerated oracle |

Toàn bộ 255 input/expected/actual, trạng thái và hash nguồn có trong [audit_evidence.json](../docs/audit_evidence.json). Các test chỉ chạy executable mới build; smoke test game chỉ chọn thoát tại menu. Không diễn giải 241 ca khớp là 241 bài đã đúng.

## Phát hiện khi đọc mã (chưa sửa nguồn)

| Mức độ / file | Bằng chứng và tác động |
|---|---|
| Cao: [DIVISIBLE SEQUENCE.cpp](../hoc_C%2B%2B/DIVISIBLE%20SEQUENCE.cpp) | Vector dài n nhưng đọc a[i],dp[i] với i=1..n, vượt giới hạn ở n; chưa xuất kết quả. |
| Cao: [SOCO3UOC.cpp.txt](../hoc_C%2B%2B/SOCO3UOC.cpp.txt) | Tại i=0 đọc dp[i-1]; kiểm tra nguyên tố của floor(sqrt(n)) mà không kiểm tra bình phương bằng n. |
| Cao: [KHOANHVUNGPHANLOAI.cpp](../VFORGE/MANG2CHIEUVABAITOANTRENLUOI/KHOANHVUNGPHANLOAI.cpp) | In a[i][j] trước khi nhập và đọc hàng/cột đệm chưa khởi tạo. Mở file DINH, cần kiểm tra lại tên I/O theo đề. |
| Cao: [test.cpp](../test.cpp) | So sánh a[0] và a[1] trước khi nhập; dùng giá trị ngày chưa khởi tạo. |
| Cao: [RCP.cpp](../hoc_C%2B%2B/RCP.cpp) | X,Y chưa khởi tạo nếu không tìm thấy cặp; bỏ i=1 và không kiểm tra gcd(x,y)==g. Thiếu đề gốc, chưa khẳng định toàn bộ tiêu chí. |
| Cao: [CHUANHOA1.cpp](../B%C3%A0i_GV_Tin/N%E1%BB%99p/day25month8/CHUANHOA1.cpp) | Vòng loại khoảng trắng không chặn biên khi dòng toàn dấu cách; nguy cơ truy cập sai. |
| Cần sửa: [MUAQUA.cpp](../hoc_C%2B%2B/MUAQUA.cpp) | Nhập 1..n nhưng sort a..a+n gồm a[0], bỏ a[n]; vòng lặp dùng a[m] cố định và ghi đè be_nhat. |
| Cần làm rõ: [BAI2.cpp](../B%C3%A0i_GV_Tin/N%E1%BB%99p/day13month9/BAI2.cpp) | Mã tính prefix[r]-prefix[l], tức (l,r]. Văn bản DOCX ghi l<x<r nhưng ví dụ tính cả r=30. Mâu thuẫn trong đề; không tự chọn một bản diễn giải để sửa code. |
| Cần xem lại: [BANGSO.cpp](../VFORGE/MANG2CHIEUVABAITOANTRENLUOI/BANGSO.cpp) | Trong hàng i>0 lại tăng he[a[0][i]] thay vì he[a[i][j]]. Cấu trúc đếm không phản ánh các ô đã đọc, OJ chưa truy cập được. |
| Giới hạn: [DARR.cpp](../B%C3%A0i_GV_Tin/N%E1%BB%99p/day28month9/DARR.cpp) | O(n²), n tối đa 200000 theo DOCX: tới 4*10^10 lượt cặp, không phù hợp full constraints; không chạy benchmark lớn. |
| Giới hạn: [DEMNT.cpp](../B%C3%A0i_GV_Tin/N%E1%BB%99p/day26month8/DEMNT.cpp) | Tích lũy số trong long long rồi dùng làm chỉ số sàng không kiểm tra biên; cần ràng buộc số tạo thành để kết luận an toàn. |
| Giới hạn: [XOASO.cpp](../hoc_C%2B%2B/XOASO.cpp) | s.size()-3 là unsigned, underflow khi độ dài<3; cần xác nhận đề có loại trường hợp này không. |
| Giới hạn: [DIEMTRONGDOAN.cpp](../VFORGE/DIEMTRONGDOAN.cpp) | ans dài 50000 nhưng dùng 1..q; q=50000 sẽ vượt giới hạn. Chưa lấy được ràng buộc q trên OJ. |
| Giới hạn: [TRUYENHINH.cpp](../VFORGE/TRUYENHINH.cpp) | Tổng số cặp giữ trong int; có thể vượt 32 bit khi n lớn. |
| Giới hạn: [CAPCHUDETOT.cpp](../VFORGE/CAPCHUDETOT.cpp) | Hiệu long long gán về vector<int>; test nhỏ đạt nhưng cần kiểm tra giới hạn dữ liệu gốc. |
| Giới hạn: [CHIADOIDONGTHOI.cpp](../PHUOCHUNGOJ/CHIADOIDONGTHOI.cpp) | Giá trị 0 khiến vòng while chia 2 không dừng; cần xác nhận miền số dương. |
| Chưa hoàn thiện | [Swap.cpp](../kh%E1%BA%A3o%20s%C3%A1t/Swap.cpp), [TONGDUONGCHEO.cpp](../kh%E1%BA%A3o%20s%C3%A1t/TONGDUONGCHEO.cpp), [Shipper.cpp.txt](../hoc_C%2B%2B/Shipper.cpp.txt) chưa có đầy đủ thuật toán/đầu ra hoặc có comment chưa xong. |
| Dự án console | [ASCII_Battle_Arena.cpp](../du_an_game/ASCII_Battle_Arena.cpp) dùng rand không seed; s[0]==9 là mã tab, không phải ký tự 9; menu đầu không xử lý nhập lỗi. Chưa test toàn bộ gameplay. |

Các miền sàng, kích thước mảng cố định, giả thiết số dương, dãy đã sắp trước binary search, số thực trong ceil/floor và các phép nhân long long đều cần đối chiếu ràng buộc từng đề. INDEX ghi giới hạn theo file; báo cáo không coi mọi nguy cơ ngoài miền đầu vào là lỗi hợp lệ trên OJ.

### Tệp bị đặt sai định dạng

[Battle_Arena_Bao_cao_debug_2026-10-30.md](../du_an_game/Battle_Arena_Bao_cao_debug_2026-10-30.md) có đầu MZ và PE header, thực chất executable Windows. Không có nội dung báo cáo Markdown để đọc. File được kiểm kê là executable, không chạy, không sửa/đổi tên/xóa. Chủ repo cần xác nhận nguồn gốc và xử lý bằng thay đổi riêng; không suy đoán đây là mã độc.

## Trùng tên, nhiều phiên bản và số bài

- [TONGK.cpp](../hoc_C%2B%2B/TONGK.cpp) đếm cặp tổng k bằng map; [TONGK.cpp](../B%C3%A0i_GV_Tin/N%E1%BB%99p/day17month11/TONGK.cpp) chọn nhiều phần tử nhất có tổng <=k bằng sort/prefix: hai bài khác nhau.
- Các bản CANBANG và KHOANGCACH ở thư mục học C++ và ngày 23/9 cùng ý tưởng nhưng kiểu khóa/I/O khác nhau; giữ mỗi phiên bản một dòng.
- [NGTOL.cpp](../hoc_C%2B%2B/NGTOL.cpp) và [NTLECH.cpp](../B%C3%A0i_GV_Tin/N%E1%BB%99p/day13month9/NTLECH.cpp) trỏ cùng mã đề LQDOJ; [Nguyên tố lệch.cpp](../hoc_C%2B%2B/Nguy%C3%AAn%20t%E1%BB%91%20l%E1%BB%87ch.cpp) có URL CLUE khác, không tự coi là bài độc lập mới.
- Hai MASO khác cách làm và tiêu chí: bản thử ước nhận số có 3 thừa số nguyên tố khác nhau kể cả số mũ lặp, bản sàng đoạn yêu cầu mỗi mũ 1. Không gộp mô tả thành một thuật toán.
- [DOANCONCHIAHET.cpp](../PHUOCHUNGOJ/DOANCONCHIAHET.cpp) và [hellp.cpp](../PHUOCHUNGOJ/hellp.cpp) cùng URL PS0000011, khác nhánh mở file.
- [python_day1.py](../hoc_python/python_day1.py) chứa 3 bài qua menu; [python_day2.py](../hoc_python/python_day2.py) là một bài thống kê xâu với 3 hàm. Số hàm không phải số bài.

## Sai lệch tài liệu cũ và thay đổi tài liệu

Lần sửa README/INDEX gần nhất trước audit: `949dd6b5b3a2c944058245238a8535a980a1a92a`, 27/11/2026 (README); INDEX cập nhật gần nhất ở `f0800d8`, 29/09/2026. `git diff 949dd6b HEAD` cho thấy nhiều bài VFORGE mới, cả thư mục mảng hai chiều và prefix sum. Ngay tài liệu cũ cũng đã bỏ sót mã có sẵn ở snapshot lúc đó, nên việc chỉ đọc commit mới là không đủ.

| Tài liệu cũ | Thực tế đã xác minh |
|---|---|
| 57 nguồn, 55 C++, 2 Python | Snapshot cuối: 146 nguồn, 137 C++ kể cả .cpp.txt, 9 Python |
| C++ nền tảng 16 file | Có 46 file nguồn C++ kể cả 2 .cpp.txt trong thư mục này |
| 4 tài liệu đề | 11 tài liệu dạng PDF/DOCX/DOC, gồm cả đề cương nhiều môn; không đều là đề thi Tin |
| 24 EXE, file OUT được gọi là mẫu | 22 EXE và một PE sai đuôi; OUT thiếu input/nguồn nên chỉ gọi là kết quả lưu trữ |
| Map được gọi bảng băm | std::map là cây tìm kiếm cân bằng, khác unordered_map |
| TOWER là DP 3 chiều | Mỗi hộp có 3 kích thước nhưng trạng thái cao[]/vitri[] là mảng 1 chiều |
| BANSUNG, HUMBERGER, DIVISIBLE SEQUENCE được mô tả như hoàn chỉnh | BANSUNG lỗi build, HUMBERGER rỗng, DIVISIBLE SEQUENCE dở dang và vượt vector |
| THODIXEMPHIM đếm nghịch thế | Chỉ đếm cặp kề giảm và cộng 1 |
| PHILAO chỉ tìm kiếm nhị phân vị trí | Binary Search on Answer số ngày, sau sort chọn k cây cao nhất |
| XOATT xóa ký tự lặp liên tiếp | Loại toàn bộ từ chứa chữ được truy vấn |
| INDEX chính xác 100%, thiếu trạng thái | Thay bằng trạng thái có bằng chứng, ghi rõ phần chưa xác minh |
| Header cá nhân, hai H1, URL repo cũ | Một H1 theo nhận diện THCS Tân Tiến; giữ nguồn gốc cá nhân và ghi công lâu dài |

Đã viết lại README gốc, INDEX và cả 4 README con cũ; bổ sung hướng dẫn game, AUTHORS, CONTRIBUTING, báo cáo, bằng chứng JSON, script và workflow. Không cần tạo README trùng lặp ở mọi thư mục vì INDEX đã có đầy đủ mô tả từng file.

## Đồng bộ lâu dài và kiểm tra cuối

Tái sử dụng Git inventory và Python Standard Library (`pathlib`, `subprocess`, `collections`, `re`, `urllib.parse`, `unicodedata`, `unittest`, `tempfile`). Repo chưa có công cụ tương đương. Không thêm dependency vào project; không gửi nội dung repo tới dịch vụ AI cho workflow bảo trì.

- [sync_docs.py](../scripts/sync_docs.py): `--check` chỉ kiểm tra; `--write` chỉ cập nhật thống kê và danh mục phụ trong khối đánh dấu. Bao phủ file tracked, file .cpp.txt, đường dẫn UTF-8/space/+, anchor, thiếu nguồn trong INDEX; file PE sai đuôi bị loại khỏi parser văn bản.
- [test_sync_docs.py](../scripts/test_sync_docs.py): integration test với repo Git tạm, file untracked, Unicode, PE sai đuôi, missing source/path/anchor, traversal ra ngoài root, số liệu stale và idempotence. Đã quan sát test thất bại khi script chưa có, rồi chạy đạt sau triển khai.
- [docs.yml](../.github/workflows/docs.yml): checkout cố định commit actions/checkout v4.2.2, `contents: read`, không giữ credential, chạy unit test và guard trên push/PR. Không tự sửa hay push. Chưa có lần chạy trên GitHub vì chưa push.

Cú pháp link được hỗ trợ là inline Markdown và anchor heading/id đang dùng trong repo. Chưa có parser đầy đủ cho reference link, HTML phức tạp hoặc mọi biến thể GFM. External URLs và visual rendering trên GitHub chưa được kiểm tra toàn bộ. Khi thêm định dạng mới, mở rộng test/parser tương ứng.

Kết quả xác minh cuối: guard báo 205 file tracked, 10 tài liệu Markdown UTF-8, 0 lỗi; cả 2 integration tests đạt; 146/146 hash nguồn trùng bằng chứng; nguồn cũ không có diff; chạy lại --write không đổi byte; git diff --check đạt. Review diff phát hiện và đã sửa việc chấp nhận link untracked, giữ BOM/CRLF ngoài khối sinh tự động và bổ sung chi phí nhập/map của TIMCAPSO. Remote main khi kiểm tra cuối trùng snapshot 3546a28. Tổng thay đổi: 14 file (6 sửa, 8 tạo mới). Các file mới chỉ được đánh dấu intent-to-add để xuất hiện trong Git diff và inventory local; chưa commit. Không stage file đang soạn của chủ repo.

## File thay đổi trong đợt kiểm toán

- Sửa: [README](../README.md), [INDEX](../INDEX.md), [C++ README](../hoc_C%2B%2B/README.md), [Python README](../hoc_python/README.md), [README kho bài nộp](../B%C3%A0i_GV_Tin/N%E1%BB%99p/README.md), [README Suggest](../B%C3%A0i_GV_Tin/N%E1%BB%99p/day28month8/Suggest/README.md).
- Tạo: [AUTHORS](../AUTHORS.md), [CONTRIBUTING](../CONTRIBUTING.md), [README game](../du_an_game/README.md), [báo cáo này](AUDIT_REPORT.md), [bằng chứng](audit_evidence.json), [công cụ đồng bộ](../scripts/sync_docs.py), [test công cụ](../scripts/test_sync_docs.py), [workflow](../.github/workflows/docs.yml).

## Việc chủ repository cần xem xét

1. Xác nhận và xử lý file PE sai đuôi trong thay đổi riêng.
2. Ưu tiên sửa lỗi build/cú pháp, truy cập mảng và các phản ví dụ đã có đề. Các lỗi chỉ dựa trên giả thiết cần lấy đề gốc trước khi sửa.
3. Làm rõ cận của BAI2, nguồn tài liệu chưa xác định, quyền chia sẻ và giấy phép mong muốn. Không tự cấp phép cho tài liệu bên thứ ba.
4. Bổ sung verdict OJ và test constraints đầy đủ nếu muốn nâng trạng thái. Xác nhận nội dung PDF scan bằng OCR/đọc trực quan khi có công cụ thích hợp.
5. Review diff trước khi commit; commit message đề xuất: `docs: rebrand THCS Tan Tien project and synchronize repository documentation`.

[Trang chủ](../README.md) · [Danh mục](../INDEX.md) · [Ghi công](../AUTHORS.md)

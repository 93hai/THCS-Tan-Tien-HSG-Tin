# Danh mục học tập và tài nguyên

Snapshot phân tích: `3546a2888c5d745ae0e5d52a8323237176cf6122`, ngày 30/11/2026. [Báo cáo kiểm toán](docs/AUDIT_REPORT.md) ghi bằng chứng, giới hạn và lỗi cần xem xét.

## Cách đọc

Tên bài dưới đây là **tên lưu trữ**; không có đề hoặc URL xác nhận thì tên chính thức, mã bài và Online Judge là **Chưa xác định**. URL được chép từ comment; mã bài là đoạn định danh trong URL. Có URL không đồng nghĩa đã truy cập được hoặc Accepted.

C++ dùng GNU C++17; Python dùng Python 3. `O(T)` và `O(S)` trong cột độ phức tạp lần lượt là thời gian và bộ nhớ của **cách cài đặt hiện tại**, không phải thuật toán tối ưu. n,m là kích thước dữ liệu; q truy vấn; s,L tổng độ dài xâu; u số giá trị khác nhau; v giá trị lớn nhất; d số chữ số; w độ rộng đoạn; M,B là miền sàng/sức chứa cố định được ghi ở ghi chú. Với nhiều test, cộng chi phí từng test. DSU chỉ nén đường đi nên dùng chặn trên bảo thủ, không tự gán alpha(n).

Compiled = đã biên dịch và liên kết; Reviewed = đã đọc, kiểm tra cú pháp Python, chưa test hành vi; Tested = vượt qua những test đã ghi trong báo cáo; Needs Review = có lỗi hoặc mâu thuẫn cần xử lý; Experimental = mã thử/chưa hoàn thiện. Trạng thái ưu tiên cảnh báo hơn kết quả build. **Không có file nào được xác nhận Accepted.**

I/O mặc định là stdin/stdout; các cặp tên khác lấy từ lệnh mở file đang hoạt động. “Có điều kiện” nghĩa là đổi luồng khi tìm thấy file kiểm tra. Chạy trong thư mục tạm riêng để tránh ghi đè OUT đã lưu.

[Về trang chủ](README.md)

<a id="cpp"></a>
## C++ học tập và thuật toán

### hoc_C++

| Bài toán / mã nguồn | Nguồn đề | Thuật toán / cấu trúc dữ liệu / ý tưởng | O(T); O(S) | Trạng thái | I/O; giới hạn |
|---|---|---|---|---|---|
| [BFSCOBAN.cpp](hoc_C%2B%2B/BFSCOBAN.cpp) | [URL comment](https://lqdoj.edu.vn/problem/bfs) | BFS bằng queue, danh sách kề; sắp kết quả theo khoảng cách/đỉnh | O(n+m+n log n); O(n+m) | Compiled | stdin/stdout; Chỉ in đỉnh tới được |
| [BOBASODEP.cpp](hoc_C%2B%2B/BOBASODEP.cpp) | Chưa xác định | Đếm nhóm chia hết 5; nhân lặp konam theo số nhóm nam | O(n+nam); O(n) | Compiled | stdin/stdout; Có thể tràn long long; cần đề gốc để xác định công thức |
| [BOISOTRONGDOAN.cpp](hoc_C%2B%2B/BOISOTRONGDOAN.cpp) | [URL comment](https://phuochungoj.duckdns.org/p/GL0000001?lang=vi) | Đếm bội bằng thương nguyên, điều chỉnh đầu trái | O(1); O(1) | Compiled | stdin/stdout; Giả thiết l,r dương và x>0 |
| [Balanced_Round.cpp](hoc_C%2B%2B/Balanced_Round.cpp) | [URL comment](https://codeforces.com/problemset/problem/1850/D) | Sắp xếp; tìm khối dài nhất có hiệu kề không quá k | O(n log n); O(n) | Compiled | stdin/stdout; Mỗi test |
| [Building Roads.cpp](hoc_C%2B%2B/Building%20Roads.cpp) | [URL comment](https://lqdoj.edu.vn/problem/cses1666) | DSU nén đường đi; nối các đại diện thành chuỗi | O((n+m)n (chặn trên)); O(n) | Compiled | stdin/stdout; Không union by rank; không gán độ phức tạp alpha(n) |
| [CANBANG.cpp](hoc_C%2B%2B/CANBANG.cpp) | [URL comment](https://lqdoj.edu.vn/problem/26hsg9hno2) | std::map<int,bool> kiểm tra tồn tại a[i]±k | O(n log n); O(n) | Compiled | stdin/stdout; Khóa int dù giá trị đọc long long |
| [CAYKHUNGNHONHAT.cpp](hoc_C%2B%2B/CAYKHUNGNHONHAT.cpp) | [URL comment](https://lqdoj.edu.vn/problem/mst) | Kruskal, sort cạnh và DSU nén đường đi | O(m log m+mn (chặn trên)); O(n+m) | Compiled | stdin/stdout; Mảng cạnh/đỉnh 20005; không báo đồ thị rời rạc |
| [CBAI1.cpp](hoc_C%2B%2B/CBAI1.cpp) | Chưa xác định | Duyệt số chia hết 5 và tổng chữ số chia hết 5 | O(n d); O(1) | Compiled | stdin/stdout; d là số chữ số |
| [CBAI2.cpp](hoc_C%2B%2B/CBAI2.cpp) | [URL comment](https://oj.clue.edu.vn/problem/hp_hsg9_26_b) | Kadane, quy hoạch động tổng đoạn lớn nhất | O(n); O(n) | Tested | stdin/stdout; Cần n>=1 |
| [CBAI3.cpp](hoc_C%2B%2B/CBAI3.cpp) | [URL comment](https://oj.clue.edu.vn/problem/hp_hsg9_26_c) | Đếm cặp tổng chia hết m bằng std::map phần dư | O(n log n); O(n) | Compiled | stdin/stdout; Chuẩn hóa phần dư âm; m>0 |
| [COINPILES.cpp](hoc_C%2B%2B/COINPILES.cpp) | Chưa xác định | Kiểm tra (a+b)%3 và max<=2min | O(1); O(1) | Compiled | stdin/stdout; Mỗi test; comment chưa có URL |
| [DAISO.cpp](hoc_C%2B%2B/DAISO.cpp) | [URL comment](https://lqdoj.edu.vn/problem/numstrip) | Prefix Sum, đếm điểm chia tổng trái bằng phải | O(n); O(n) | Compiled | stdin/stdout; Cần n>=1 |
| [DANDEN.cpp](hoc_C%2B%2B/DANDEN.cpp) | [URL comment](https://oj.clue.edu.vn/problem/na_hsg9_26_b) | Prefix Sum trọng số +1/-1; tối ưu cửa sổ độ dài k | O(n); O(n) | Compiled | stdin/stdout; Cần 1<=k<=n |
| [DAYDEN.cpp](hoc_C%2B%2B/DAYDEN.cpp) | Chưa xác định | File rỗng | Chưa áp dụng | Experimental | stdin/stdout; Chưa có chương trình |
| [DIEMDANHVANGMAT.cpp](hoc_C%2B%2B/DIEMDANHVANGMAT.cpp) | [URL comment](https://lqdoj.edu.vn/problem/swcabsence) | std::map tần suất; liệt kê số vắng mặt từ 1..m | O((n+m) log(n+m)); O(n+m) | Compiled | stdin/stdout; operator[] tạo cả khóa vắng |
| [DIVISIBLE SEQUENCE.cpp](hoc_C%2B%2B/DIVISIBLE%20SEQUENCE.cpp) | [URL comment](https://lqdoj.edu.vn/problem/seq11) | Khung Prefix Sum chưa hoàn tất | O(n); O(n) | Needs Review | stdin/stdout; Truy cập a[n],dp[n] ngoài vector; chưa xuất kết quả |
| [DOITIEN.cpp](hoc_C%2B%2B/DOITIEN.cpp) | [URL comment](https://lqdoj.edu.vn/problem/20ts10dla2) | Tham lam đổi tiền 5,2,1 bằng thương và phần dư | O(1); O(1) | Compiled | stdin/stdout; floor dùng số thực; cần kiểm tra giới hạn số lớn |
| [DSU_RETEST.cpp](hoc_C%2B%2B/DSU_RETEST.cpp) | Chưa xác định | DSU nén đường đi, union và truy vấn liên thông | O((n+q)n (chặn trên)); O(n) | Experimental | stdin/stdout; Comment ghi bài tạo bởi AI; không URL đề |
| [GIATRITAP.cpp](hoc_C%2B%2B/GIATRITAP.cpp) | [URL comment](https://oj.vnoi.info/problem/dsu_b) | DSU nén đường đi; giữ min,max,size theo gốc | O((n+q)n (chặn trên)); O(n) | Compiled | stdin/stdout; Không union by rank; mảng 300005 |
| [GTNL.cpp](hoc_C%2B%2B/GTNL.cpp) | [URL comment](https://lqdoj.edu.vn/problem/26hsg9hti3) | Suffix Maximum của z*a[i] và maximum bên trái của x*a[i] | O(n); O(n) | Compiled | stdin/stdout; Không chỉ Prefix Maximum; cần n>=3 |
| [KHOANGCACH.cpp](hoc_C%2B%2B/KHOANGCACH.cpp) | [URL comment](https://lqdoj.edu.vn/problem/26hsg9hno3) | Prefix Frequency 26 chữ; duyệt cặp chữ theo khoảng cách vòng | O(26n+26²q); O(26n) | Compiled | stdin/stdout; Cần truy vấn hợp lệ và chữ a..z; sức chứa 100005 |
| [MUAQUA.cpp](hoc_C%2B%2B/MUAQUA.cpp) | [URL comment](https://lqdoj.edu.vn/submission/9552914) | Nháp sort và trừ phần tử để chọn quà | O(n log n); O(n) | Needs Review | stdin/stdout; sort(a,a+n) lệch chỉ số; ghi đè kết quả và dùng a[m] cố định |
| [NGTOL.cpp](hoc_C%2B%2B/NGTOL.cpp) | [URL comment](https://lqdoj.edu.vn/problem/26hsg9dna2) | Sàng Eratosthenes, đếm chữ số chẵn/lẻ | O(M log log M+n d); O(M) | Compiled | stdin/stdout; M=10^6; không kiểm tra x vượt miền sàng |
| [Nguyên tố lệch.cpp](hoc_C%2B%2B/Nguy%C3%AAn%20t%E1%BB%91%20l%E1%BB%87ch.cpp) | [URL comment](https://oj.clue.edu.vn/problem/dn_hsg9_26_b) | Sàng Eratosthenes, đếm chữ số chẵn/lẻ | O(M log log M+n d); O(M) | Compiled | stdin/stdout; M=10^6; cùng ý tưởng NTLECH, URL khác |
| [POWER3.cpp](hoc_C%2B%2B/POWER3.cpp) | [URL comment](https://lqdoj.edu.vn/problem/ts10ct15b) | Thử ước; nhận nếu có ước với số mũ đúng 3; nhận 0,1 | O(sqrt(v) log v); O(1) | Compiled | stdin/stdout; Không phải phép kiểm tra căn bậc ba; thiếu đối chiếu đề |
| [RCP.cpp](hoc_C%2B%2B/RCP.cpp) | Chưa xác định | Duyệt cặp ước của l/g và tối thiểu tổng | O(sqrt(l/g)); O(1) | Needs Review | stdin/stdout; X,Y chưa khởi tạo nếu không có cặp; chưa kiểm tra gcd của cặp |
| [SOCAP.cpp](hoc_C%2B%2B/SOCAP.cpp) | [URL comment](https://lqdoj.edu.vn/problem/cntpair01) | std::map tần suất; cộng f(f-1)/2 | O(n log n); O(n) | Compiled | stdin/stdout; Đếm cặp bằng nhau |
| [SOCHINHPHUONG.cpp](hoc_C%2B%2B/SOCHINHPHUONG.cpp) | Chưa xác định | Vét cạn cặp; phân tích thừa số và gcd | O(w² sqrt(r)); O(1) | Compiled | stdin/stdout; w=r-l+1; cần đề gốc để xác nhận ý nghĩa |
| [SOCO3UOC.cpp.txt](hoc_C%2B%2B/SOCO3UOC.cpp.txt) | [URL comment](https://lqdoj.edu.vn/problem/hsg8so3uoc) | Sàng và Prefix Count theo floor(sqrt(i)) | O(M log log M); O(M) | Needs Review | stdin/stdout; Đọc dp[-1] tại i=0; thiếu điều kiện căn là số nguyên; M=10000 |
| [SODACBIET.cpp](hoc_C%2B%2B/SODACBIET.cpp) | [URL comment](https://lqdoj.edu.vn/problem/21ts10dna3) | Sàng; duyệt đoạn và lọc tổng chữ số chia hết 5 | O(M log log M+q w d); O(M) | Compiled | stdin/stdout; M=3*10^6; w là độ dài đoạn lớn nhất |
| [Shipper.cpp.txt](hoc_C%2B%2B/Shipper.cpp.txt) | [URL comment](https://lqdoj.edu.vn/problem/24hsg12b) | std::map đếm tần suất, loại nhóm vượt m | O(n log n); O(n) | Experimental | stdin/stdout; Comment chx lam xg; chưa có kết luận theo đề |
| [Song_nguyen_to.cpp](hoc_C%2B%2B/Song_nguyen_to.cpp) | [URL comment](https://oj.vforge.edu.vn/problem/21_hsg9_quangtri_songnguyento/) | Khung sàng đếm và Prefix Count | O(M+q) thực tế do khởi tạo vector; O(M) | Needs Review | stdin/stdout; M=10^6; không gọi sang(); dp luôn 0; không phải sàng số ước đầy đủ |
| [T-prime.cpp](hoc_C%2B%2B/T-prime.cpp) | Chưa xác định | Sàng; liệt kê j có floor(sqrt(j)) nguyên tố | O(M log log M+sum(x)); O(M) | Needs Review | stdin/stdout; Thiếu g*g==j; in cả số không chính phương |
| [THEATRESQUARE.cpp](hoc_C%2B%2B/THEATRESQUARE.cpp) | [URL comment](https://phuochungoj.duckdns.org/p/GL0000005?lang=vi) | Nhân hai thương làm tròn lên | O(1); O(1) | Compiled | stdin/stdout; ceil qua double; cạnh a>0 |
| [THODIXEMPHIM.cpp](hoc_C%2B%2B/THODIXEMPHIM.cpp) | [URL comment](https://lqdoj.edu.vn/problem/son001) | Đếm cặp kề giảm rồi cộng 1 | O(n); O(n) | Compiled | stdin/stdout; Không đếm tất cả nghịch thế |
| [TIMCAPSO.cpp](hoc_C%2B%2B/TIMCAPSO.cpp) | Chưa xác định | std::map tần suất, vét cạn cặp giá trị và thử nguyên tố | O(M log log M+n log(u+1)+u² sqrt(v)); O(M+n) | Compiled | stdin/stdout; u là số giá trị khác nhau; trường hợp trùng xử lý riêng giá trị 1 |
| [TONGK.cpp](hoc_C%2B%2B/TONGK.cpp) | [URL comment](https://lqdoj.edu.vn/problem/cppb2p123) | std::map tần suất; cộng số phần bù k-a[i] đã gặp | O(n log n); O(n) | Tested | stdin/stdout; Mỗi test |
| [TONGLONHONK.cpp](hoc_C%2B%2B/TONGLONHONK.cpp) | [URL comment](https://lqdoj.edu.vn/problem/cppb2p125) | Sort và Two Pointers đếm cặp tổng >k | O(n log n); O(n) | Tested | stdin/stdout; Mỗi test |
| [TONGNHOHONK.cpp](hoc_C%2B%2B/TONGNHOHONK.cpp) | [URL comment](https://lqdoj.edu.vn/problem/cppb2p124) | Sort và Two Pointers đếm cặp tổng <k | O(n log n); O(n) | Tested | stdin/stdout; Mỗi test |
| [TRAMCAMBIEN.cpp](hoc_C%2B%2B/TRAMCAMBIEN.cpp) | [URL comment](https://lqdoj.edu.vn/problem/26hsg9hcm1) | GCD và rút gọn hai thành phần | O(log(min(a,b))); O(1) | Compiled | stdin/stdout; Không dùng được a=b=0 |
| [TUVIETTAT.cpp](hoc_C%2B%2B/TUVIETTAT.cpp) | [URL comment](https://lqdoj.edu.vn/problem/26thtbhaichau1) | Nháp xử lý chữ hoa đầu xâu | Chưa áp dụng | Needs Review | stdin/stdout; Biến i chưa khai báo; literal nhiều ký tự '32'; chưa xuất |
| [Target _Practice.cpp](hoc_C%2B%2B/Target%20_Practice.cpp) | Chưa xác định | Duyệt lưới 10x10, cộng lớp khoảng cách tới biên | O(1); O(1) | Compiled | stdin/stdout; Mỗi test; chưa có URL gốc |
| [UOCCHUNGLONNHAT.cpp](hoc_C%2B%2B/UOCCHUNGLONNHAT.cpp) | Chưa xác định | Duyệt ước giảm dần; cộng tần suất các bội trong std::map | O(M log M log M+n log n); O(M+n) | Compiled | stdin/stdout; M là max giá trị; operator[] làm map tăng kích thước |
| [UOCNGUYENTO.cpp](hoc_C%2B%2B/UOCNGUYENTO.cpp) | Chưa xác định | Sàng đếm ước nguyên tố khác nhau; Prefix Count theo k | O(M log log M+8M+q); O(10M) | Compiled | stdin/stdout; M=10^6; k chỉ được xây 0..7 |
| [XOASO.cpp](hoc_C%2B%2B/XOASO.cpp) | [URL comment](https://lqdoj.edu.vn/problem/lqoj09) | In tiền tố bỏ 3 ký tự cuối | O(s); O(s) | Needs Review | stdin/stdout; s.size()-3 bị underflow khi s<3 |
| [xepsach.cpp](hoc_C%2B%2B/xepsach.cpp) | [URL comment](https://lqdoj.edu.vn/problem/arrbook) | std::map tần suất rồi in khóa tăng dần | O(n log n); O(n) | Compiled | stdin/stdout; Không dùng std::sort |

<a id="python"></a>
## Python học tập

### hoc_python

| Bài toán / mã nguồn | Nguồn đề | Thuật toán / cấu trúc dữ liệu / ý tưởng | O(T); O(S) | Trạng thái | I/O; giới hạn |
|---|---|---|---|---|---|
| [DEMNET.py](hoc_python/DEMNET.py) | Chưa xác định | Nháp đếm nét chữ bằng if/elif | Chưa áp dụng | Needs Review | stdin/stdout; SyntaxError ở điều kiện kết hợp = và & |
| [Khoảng cách đơn giản.py](hoc_python/Kho%E1%BA%A3ng%20c%C3%A1ch%20%C4%91%C6%A1n%20gi%E1%BA%A3n.py) | [URL comment](https://lqdoj.edu.vn/problem/ezdist) | So sánh abs(x-a),abs(x-b) | O(1); O(1) | Tested | stdin/stdout; Bằng nhau chọn A |
| [Sắp xếp không giảm.py](hoc_python/S%E1%BA%AFp%20x%E1%BA%BFp%20kh%C3%B4ng%20gi%E1%BA%A3m.py) | [URL comment](https://lqdoj.edu.vn/problem/sortcb00) | list.sort rồi in danh sách | O(n log n); O(n) | Tested | stdin/stdout; Không kiểm tra số phần tử nhập bằng n |
| [THOIGIANGAPNHAU.py](hoc_python/THOIGIANGAPNHAU.py) | [URL comment](https://lqdoj.edu.vn/problem/cdl4p16) | Công thức khoảng cách/(v1+v2), round 1 chữ số | O(1); O(1) | Tested | stdin/stdout; Cần tổng vận tốc khác 0 |
| [TONGDONGIAN.py](hoc_python/TONGDONGIAN.py) | Chưa xác định | Công thức n(n+1)//2 | O(1 phép toán số lớn); O(log n bit) | Tested | stdin/stdout; Python int tùy độ lớn |
| [TRASUA.py](hoc_python/TRASUA.py) | [URL comment](https://lqdoj.edu.vn/problem/25tt9trasua) | Rẽ nhánh số lượng > ngưỡng; tính giá toàn bộ | O(1 phép toán số lớn); O(log v bit) | Tested | TRASUA.INP, TRASUA.OUT; Bằng ngưỡng vẫn dùng giá gốc; I/O file |
| [python_day1.py](hoc_python/python_day1.py) | Chưa xác định | Menu 3 bài: phân loại dấu; tổng range(n); max danh sách cố định | O(1 / n / 1); O(1) | Tested | stdin/stdout; Một file chứa 3 bài; tổng là 0..n-1 |
| [python_day2.py](hoc_python/python_day2.py) | Chưa xác định | dict đếm ký tự; đảo xâu và thống kê; ba hàm dùng dict toàn cục | O(s); O(s) | Tested | stdin/stdout; Một bài thống kê với 3 hàm, không phải 3 bài; gọi lặp không reset diem |

### hoc_python/calexp

| Bài toán / mã nguồn | Nguồn đề | Thuật toán / cấu trúc dữ liệu / ý tưởng | O(T); O(S) | Trạng thái | I/O; giới hạn |
|---|---|---|---|---|---|
| [calexp.py](hoc_python/calexp/calexp.py) | [URL comment](https://lqdoj.edu.vn/problem/24thtskbc1) | Tính x²+y²+x+y bằng số nguyên Python | O(1 phép toán số lớn); O(log v bit) | Tested | stdin/stdout; Chưa lấy được đề OJ |

<a id="bai-nop"></a>
## Bài nộp theo đợt

### Bài_GV_Tin/Nộp/day13month9

| Bài toán / mã nguồn | Nguồn đề | Thuật toán / cấu trúc dữ liệu / ý tưởng | O(T); O(S) | Trạng thái | I/O; giới hạn |
|---|---|---|---|---|---|
| [BAI2.cpp](B%C3%A0i_GV_Tin/N%E1%BB%99p/day13month9/BAI2.cpp) | [Đề lưu trữ](B%C3%A0i_GV_Tin/N%E1%BB%99p/day13month9/B%C3%80I%20T%E1%BA%ACP%20V%E1%BB%80%20Ph%C3%A2n%20t%C3%ADch%20th%E1%BB%ABa%20s%E1%BB%91%20nguy%C3%AAn%20t%E1%BB%91.%20%E1%BB%A8ng%20d%E1%BB%A5ng%20t%C3%ACm%20s%E1%BB%91%20l%C6%B0%E1%BB%A3ng%20v%C3%A0%20t%E1%BB%95ng%20c%C3%A1c%20%C6%B0%E1%BB%9Bc%20c%E1%BB%A7a%20m%E1%BB%99t%20s%E1%BB%91..docx) | Sàng đếm ước nguyên tố khác nhau; Prefix Count theo k | O(M log log M+8M+q); O(8M) | Needs Review | BAI2.INP, BAI2.OUT; Trả (l,r]; đề ghi l<x<r nhưng ví dụ lại tính r; cần làm rõ |
| [MASO.cpp](B%C3%A0i_GV_Tin/N%E1%BB%99p/day13month9/MASO.cpp) | [Đề lưu trữ](B%C3%A0i_GV_Tin/N%E1%BB%99p/day13month9/B%C3%80I%20T%E1%BA%ACP%20V%E1%BB%80%20Ph%C3%A2n%20t%C3%ADch%20th%E1%BB%ABa%20s%E1%BB%91%20nguy%C3%AAn%20t%E1%BB%91.%20%E1%BB%A8ng%20d%E1%BB%A5ng%20t%C3%ACm%20s%E1%BB%91%20l%C6%B0%E1%BB%A3ng%20v%C3%A0%20t%E1%BB%95ng%20c%C3%A1c%20%C6%B0%E1%BB%9Bc%20c%E1%BB%A7a%20m%E1%BB%99t%20s%E1%BB%91..docx) | Thử ước từng số; đếm đúng 3 ước nguyên tố khác nhau | O(M+w sqrt(r)); O(M) | Needs Review | stdin/stdout; Nhận cả 60=2²*3*5; đề yêu cầu tích 3 nguyên tố khác nhau, mỗi mũ 1; vector M=10^6 không dùng |
| [MAYMAN.cpp](B%C3%A0i_GV_Tin/N%E1%BB%99p/day13month9/MAYMAN.cpp) | [Đề lưu trữ](B%C3%A0i_GV_Tin/N%E1%BB%99p/day13month9/B%C3%80I%20T%E1%BA%ACP%20V%E1%BB%80%20Ph%C3%A2n%20t%C3%ADch%20th%E1%BB%ABa%20s%E1%BB%91%20nguy%C3%AAn%20t%E1%BB%91.%20%E1%BB%A8ng%20d%E1%BB%A5ng%20t%C3%ACm%20s%E1%BB%91%20l%C6%B0%E1%BB%A3ng%20v%C3%A0%20t%E1%BB%95ng%20c%C3%A1c%20%C6%B0%E1%BB%9Bc%20c%E1%BB%A7a%20m%E1%BB%99t%20s%E1%BB%91..docx) | Công thức tổng bình phương các số chẵn <=sqrt(n) | O(1); O(1) | Tested | MAYMAN.INP, MAYMAN.OUT; Không duyệt từng số |
| [NGUYENTO.cpp](B%C3%A0i_GV_Tin/N%E1%BB%99p/day13month9/NGUYENTO.cpp) | [Đề lưu trữ](B%C3%A0i_GV_Tin/N%E1%BB%99p/day13month9/B%C3%80I%20T%E1%BA%ACP%20V%E1%BB%80%20Ph%C3%A2n%20t%C3%ADch%20th%E1%BB%ABa%20s%E1%BB%91%20nguy%C3%AAn%20t%E1%BB%91.%20%E1%BB%A8ng%20d%E1%BB%A5ng%20t%C3%ACm%20s%E1%BB%91%20l%C6%B0%E1%BB%A3ng%20v%C3%A0%20t%E1%BB%95ng%20c%C3%A1c%20%C6%B0%E1%BB%9Bc%20c%E1%BB%A7a%20m%E1%BB%99t%20s%E1%BB%91..docx) | Sàng; kiểm tra số đảo; Prefix Count truy vấn đoạn | O(M log log M+n d+q); O(M+n) | Tested | NGUYENTO.INP, NGUYENTO.OUT; M=10^7; loại x<2 trước khi tra sàng |
| [NTLECH.cpp](B%C3%A0i_GV_Tin/N%E1%BB%99p/day13month9/NTLECH.cpp) | [URL comment](https://lqdoj.edu.vn/problem/26hsg9dna2) | Sàng Eratosthenes; đếm chữ số chẵn/lẻ | O(M log log M+n d); O(M) | Tested | NTLECH.INP, NTLECH.OUT; M=10^6; khác phiên bản hoc_C++ ở I/O |
| [SPP.cpp](B%C3%A0i_GV_Tin/N%E1%BB%99p/day13month9/SPP.cpp) | [Đề lưu trữ](B%C3%A0i_GV_Tin/N%E1%BB%99p/day13month9/B%C3%80I%20T%E1%BA%ACP%20V%E1%BB%80%20Ph%C3%A2n%20t%C3%ADch%20th%E1%BB%ABa%20s%E1%BB%91%20nguy%C3%AAn%20t%E1%BB%91.%20%E1%BB%A8ng%20d%E1%BB%A5ng%20t%C3%ACm%20s%E1%BB%91%20l%C6%B0%E1%BB%A3ng%20v%C3%A0%20t%E1%BB%95ng%20c%C3%A1c%20%C6%B0%E1%BB%9Bc%20c%E1%BB%A7a%20m%E1%BB%99t%20s%E1%BB%91..docx) | Thử tổng ước cho tối đa 13 số từ n tới n+12 | O(sqrt(n)); O(1) | Tested | SPP.INP, SPP.OUT; Dải tìm cố định có cơ sở vì có bội 12; chưa chứng minh toàn bộ chương trình |
| [TONGUOC.cpp](B%C3%A0i_GV_Tin/N%E1%BB%99p/day13month9/TONGUOC.cpp) | [Đề lưu trữ](B%C3%A0i_GV_Tin/N%E1%BB%99p/day13month9/B%C3%80I%20T%E1%BA%ACP%20V%E1%BB%80%20Ph%C3%A2n%20t%C3%ADch%20th%E1%BB%ABa%20s%E1%BB%91%20nguy%C3%AAn%20t%E1%BB%91.%20%E1%BB%A8ng%20d%E1%BB%A5ng%20t%C3%ACm%20s%E1%BB%91%20l%C6%B0%E1%BB%A3ng%20v%C3%A0%20t%E1%BB%95ng%20c%C3%A1c%20%C6%B0%E1%BB%9Bc%20c%E1%BB%A7a%20m%E1%BB%99t%20s%E1%BB%91..docx) | Thử cặp ước tới căn cho 3 số; lấy tổng lớn nhất | O(sqrt(a)+sqrt(b)+sqrt(c)); O(1) | Tested | TONGUOC.INP, TONGUOC.OUT; Theo đề a,b,c<10^12 |
| [VITRI.cpp](B%C3%A0i_GV_Tin/N%E1%BB%99p/day13month9/VITRI.cpp) | [Đề lưu trữ](B%C3%A0i_GV_Tin/N%E1%BB%99p/day13month9/B%C3%80I%20T%E1%BA%ACP%20V%E1%BB%80%20Ph%C3%A2n%20t%C3%ADch%20th%E1%BB%ABa%20s%E1%BB%91%20nguy%C3%AAn%20t%E1%BB%91.%20%E1%BB%A8ng%20d%E1%BB%A5ng%20t%C3%ACm%20s%E1%BB%91%20l%C6%B0%E1%BB%A3ng%20v%C3%A0%20t%E1%BB%95ng%20c%C3%A1c%20%C6%B0%E1%BB%9Bc%20c%E1%BB%A7a%20m%E1%BB%99t%20s%E1%BB%91..docx) | Công thức hàng đầu tiên chứa n và vị trí trong dãy tam giác | O(1); O(1) | Tested | VITRI.INP, VITRI.OUT; Tên file I/O trong phần mô tả đề có chỗ ghi BAI02 khác ví dụ VITRI |

### Bài_GV_Tin/Nộp/day17month11

| Bài toán / mã nguồn | Nguồn đề | Thuật toán / cấu trúc dữ liệu / ý tưởng | O(T); O(S) | Trạng thái | I/O; giới hạn |
|---|---|---|---|---|---|
| [DEMSO.cpp](B%C3%A0i_GV_Tin/N%E1%BB%99p/day17month11/DEMSO.cpp) | [Đề lưu trữ](B%C3%A0i_GV_Tin/N%E1%BB%99p/day17month11/HSG%209%20HUNG%20YEN%202025.pdf) | Tách đoạn chữ số; std::map đếm số dương xuất hiện một lần | O(s log s); O(s) | Tested | stdin/stdout; Đề giới hạn số tạo được <=10000 |
| [TAMGIAC.cpp](B%C3%A0i_GV_Tin/N%E1%BB%99p/day17month11/TAMGIAC.cpp) | [Đề lưu trữ](B%C3%A0i_GV_Tin/N%E1%BB%99p/day17month11/HSG%209%20HUNG%20YEN%202025.pdf) | Kiểm tra tổng góc 180, phân loại nhọn/vuông/tù | O(1); O(1) | Tested | stdin/stdout; Đề đã bảo đảm góc dương <180 |
| [TONGK.cpp](B%C3%A0i_GV_Tin/N%E1%BB%99p/day17month11/TONGK.cpp) | [Đề lưu trữ](B%C3%A0i_GV_Tin/N%E1%BB%99p/day17month11/HSG%209%20HUNG%20YEN%202025.pdf) | Sort tăng; Prefix Sum chọn nhiều phần tử nhất với tổng <=k | O(n log n); O(n) | Tested | stdin/stdout; Khác bài đếm cặp TONGK ở hoc_C++ |

### Bài_GV_Tin/Nộp/day22month8

| Bài toán / mã nguồn | Nguồn đề | Thuật toán / cấu trúc dữ liệu / ý tưởng | O(T); O(S) | Trạng thái | I/O; giới hạn |
|---|---|---|---|---|---|
| [BHK.cpp](B%C3%A0i_GV_Tin/N%E1%BB%99p/day22month8/BHK.cpp) | Chưa xác định | Duyệt bội n đến 10^9; lọc chữ số 0,2,7 | O(10^9/n*d); O(1) | Compiled | BHK.INP, BHK.OUT; n=0 gây lỗi; chưa có đề để xác nhận miền |
| [GIFT.cpp](B%C3%A0i_GV_Tin/N%E1%BB%99p/day22month8/GIFT.cpp) | Chưa xác định | DP Subset Sum 1 chiều; cập nhật tổng giảm dần | O(n S); O(S+n) | Tested | GIFT.INP, GIFT.OUT; S=tổng quà; dp có 5000005 phần tử |
| [HUMBERGER.cpp](B%C3%A0i_GV_Tin/N%E1%BB%99p/day22month8/HUMBERGER.cpp) | Chưa xác định | File rỗng | Chưa áp dụng | Experimental | stdin/stdout; Không có thuật toán hamburger để mô tả |
| [MISTAKE.cpp](B%C3%A0i_GV_Tin/N%E1%BB%99p/day22month8/MISTAKE.cpp) | Chưa xác định | Thay chữ số 5/6 để tính tổng nhỏ/lớn | O(d); O(1) | Needs Review | MISTAKE.INP, MISTAKE.OUT; Sai trọng số hàng trăm trở lên: mọi chữ số sau cùng đều nhân 10 |
| [SOHOC.cpp](B%C3%A0i_GV_Tin/N%E1%BB%99p/day22month8/SOHOC.cpp) | Chưa xác định | Kiểm tra chính phương rồi thử chia n tới sqrt(sqrt(n)) | O(v^(1/4)); O(1) | Compiled | SOHOC.INP, SOHOC.OUT; Thử n%i thay vì căn%i; 36 bị nhận sai nếu yêu cầu bình phương nguyên tố |

### Bài_GV_Tin/Nộp/day23month9isad

| Bài toán / mã nguồn | Nguồn đề | Thuật toán / cấu trúc dữ liệu / ý tưởng | O(T); O(S) | Trạng thái | I/O; giới hạn |
|---|---|---|---|---|---|
| [BANSUNG.cpp](B%C3%A0i_GV_Tin/N%E1%BB%99p/day23month9isad/BANSUNG.cpp) | Chưa xác định | Nháp chặt nhị phân và mô phỏng chưa hoàn thành | Chưa xác định; O(B) | Needs Review | stdin/stdout; Không biên dịch: x chưa khai báo, gọi check sai; max trộn kiểu; thiếu return |
| [CANBANG.cpp](B%C3%A0i_GV_Tin/N%E1%BB%99p/day23month9isad/CANBANG.cpp) | Chưa xác định | std::map tần suất, kiểm tra a[i]±k tồn tại | O(n log n); O(n) | Compiled | CANBANG.INP, CANBANG.OUT; Khóa long long, khác bản hoc_C++ dùng int |
| [CHOXUAN.cpp](B%C3%A0i_GV_Tin/N%E1%BB%99p/day23month9isad/CHOXUAN.cpp) | Chưa xác định | Tính n-7k; âm thì trả -1 | O(1); O(1) | Compiled | CHOXUAN.INP, CHOXUAN.OUT; Chưa đọc được PDF đề để đối chiếu |
| [KHOANGCACH.cpp](B%C3%A0i_GV_Tin/N%E1%BB%99p/day23month9isad/KHOANGCACH.cpp) | Chưa xác định | Prefix Frequency 26 chữ; duyệt cặp chữ theo khoảng cách vòng | O(26n+26²q); O(26n) | Compiled | KHOANGCACH.INP, KHOANGCACH.OUT; Cùng ý tưởng bản hoc_C++, khác I/O |
| [XOADOAN.cpp](B%C3%A0i_GV_Tin/N%E1%BB%99p/day23month9isad/XOADOAN.cpp) | Chưa xác định | Sliding Window tìm đoạn tổng >=tổng toàn dãy-s | O(n); O(n) | Compiled | XOADOAN.INP, XOADOAN.OUT; Cần số không âm để cửa sổ đơn điệu; chưa xác minh ràng buộc PDF |

### Bài_GV_Tin/Nộp/day25month8

| Bài toán / mã nguồn | Nguồn đề | Thuật toán / cấu trúc dữ liệu / ý tưởng | O(T); O(S) | Trạng thái | I/O; giới hạn |
|---|---|---|---|---|---|
| [BAI03.cpp](B%C3%A0i_GV_Tin/N%E1%BB%99p/day25month8/BAI03.cpp) | Chưa xác định | std::map<char,int> đếm ký tự và in thứ tự khóa | O(s log u); O(s+u) | Compiled | BAI03.INP, BAI03.OUT; u=số ký tự khác nhau; không phải Hash Map |
| [CHUANHOA1.cpp](B%C3%A0i_GV_Tin/N%E1%BB%99p/day25month8/CHUANHOA1.cpp) | Chưa xác định | Bỏ khoảng trắng thừa; viết hoa đầu từ, thường phần còn lại | O(s); O(s) | Needs Review | CHUANHOA1.INP, CHUANHOA1.OUT; Chuỗi toàn khoảng trắng làm vòng cắt biên vượt chỉ số |
| [PAL1.cpp](B%C3%A0i_GV_Tin/N%E1%BB%99p/day25month8/PAL1.cpp) | Chưa xác định | Two Pointers kiểm tra palindrome | O(s); O(s) | Compiled | PAL1.INP, PAL1.OUT; Xuất Yes/No |
| [XAUDX.cpp](B%C3%A0i_GV_Tin/N%E1%BB%99p/day25month8/XAUDX.cpp) | Chưa xác định | Two Pointers kiểm tra palindrome | O(s); O(s) | Compiled | XAUDX.INP, XAUDX.OUT; Xuất YES/NO; giữ phiên bản riêng |
| [XAUGON.cpp](B%C3%A0i_GV_Tin/N%E1%BB%99p/day25month8/XAUGON.cpp) | Chưa xác định | Duyệt và bỏ ký tự lặp liền kề | O(s); O(s) | Compiled | XAUGON.INP, XAUGON.OUT; Sentinel # có thể làm mất # đầu nếu đề cho ký tự này |

### Bài_GV_Tin/Nộp/day26month8

| Bài toán / mã nguồn | Nguồn đề | Thuật toán / cấu trúc dữ liệu / ý tưởng | O(T); O(S) | Trạng thái | I/O; giới hạn |
|---|---|---|---|---|---|
| [DEMNT.cpp](B%C3%A0i_GV_Tin/N%E1%BB%99p/day26month8/DEMNT.cpp) | Chưa xác định | Sàng và tách đoạn chữ số để đếm số nguyên tố | O(M log log M+s); O(M+s) | Compiled | DEMNT.INP, DEMNT.OUT; M=1000005; so tạo từ chuỗi có thể tràn và vượt sàng |
| [DEMTU.cpp](B%C3%A0i_GV_Tin/N%E1%BB%99p/day26month8/DEMTU.cpp) | Chưa xác định | Đếm tần suất độ dài từ tách bởi dấu cách | O(s); O(B+s) | Compiled | DEMTU.INP, DEMTU.OUT; B=1000005; không tách tab |
| [MATMA.cpp](B%C3%A0i_GV_Tin/N%E1%BB%99p/day26month8/MATMA.cpp) | Chưa xác định | Tách số dạng string; bỏ 0 đầu và so độ dài/từ điển | O(s² (chặn trên do nối/copy)); O(s) | Compiled | MATMA.INP, MATMA.OUT; Không chuyển thành số nguyên máy |
| [NGUYENAM.cpp](B%C3%A0i_GV_Tin/N%E1%BB%99p/day26month8/NGUYENAM.cpp) | Chưa xác định | Đếm 5 nguyên âm và liệt kê vị trí 1-based | O(s); O(s) | Compiled | stdin/stdout; Đọc dòng, không dùng freopen đang comment |
| [PASSWORD.cpp](B%C3%A0i_GV_Tin/N%E1%BB%99p/day26month8/PASSWORD.cpp) | Chưa xác định | Kiểm tra 4 lớp ký tự và độ dài; đảo xâu nếu không đạt | O(s); O(s) | Compiled | stdin/stdout; Bài tập chuỗi, không phải công cụ bảo mật mật khẩu |
| [TIMKHOA.cpp](B%C3%A0i_GV_Tin/N%E1%BB%99p/day26month8/TIMKHOA.cpp) | Chưa xác định | Tách số string; so độ dài rồi từ điển | O(s² (chặn trên do nối/copy)); O(s) | Compiled | TIMKHOA.INP, TIMKHOA.OUT; Kiểm tra ký tự trước giới hạn; trường hợp không số xuất 0 |
| [XOATT.cpp](B%C3%A0i_GV_Tin/N%E1%BB%99p/day26month8/XOATT.cpp) | Chưa xác định | Danh sách từ chứa mỗi chữ; xóa từ theo truy vấn chữ | O(L+26n+q); O(L+n) | Compiled | XOATT.INP, XOATT.OUT; Không phải xóa ký tự trùng liền nhau; truy vấn phải a..z |

### Bài_GV_Tin/Nộp/day28month8

| Bài toán / mã nguồn | Nguồn đề | Thuật toán / cấu trúc dữ liệu / ý tưởng | O(T); O(S) | Trạng thái | I/O; giới hạn |
|---|---|---|---|---|---|
| [BIA.cpp](B%C3%A0i_GV_Tin/N%E1%BB%99p/day28month8/BIA.cpp) | [Đề lưu trữ](B%C3%A0i_GV_Tin/N%E1%BB%99p/day28month8/De_Thi_HSG_Tin_Hoc_Hung_Yen.doc) | Tách số, bỏ 0 đầu, Two Pointers palindrome và so chuỗi lớn | O(s² (chặn trên do copy chuỗi)); O(s) | Tested | BIA.INP, BIA.OUT; Đề yêu cầu số nguyên dương; không nhận 0 |
| [DEMCP.cpp](B%C3%A0i_GV_Tin/N%E1%BB%99p/day28month8/DEMCP.cpp) | [Đề lưu trữ](B%C3%A0i_GV_Tin/N%E1%BB%99p/day28month8/De_Thi_HSG_Tin_Hoc_Hung_Yen.doc) | Hiệu floor(sqrt(r)) và floor(sqrt(l-1)) | O(1); O(1) | Tested | DEMCP.INP, DEMCP.OUT; Cần kiểm tra sai số căn tại biên số lớn tới 10^18 |
| [PHILAO.cpp](B%C3%A0i_GV_Tin/N%E1%BB%99p/day28month8/PHILAO.cpp) | [Đề lưu trữ](B%C3%A0i_GV_Tin/N%E1%BB%99p/day28month8/De_Thi_HSG_Tin_Hoc_Hung_Yen.doc) | Sort chọn k cây cao nhất; Binary Search on Answer số ngày | O(n log n+k log H); O(B) | Tested | PHILAO.INP, PHILAO.OUT; H=2*10^18; B=100005; đã test cả m=0 |
| [VUON.cpp](B%C3%A0i_GV_Tin/N%E1%BB%99p/day28month8/VUON.cpp) | [Đề lưu trữ](B%C3%A0i_GV_Tin/N%E1%BB%99p/day28month8/De_Thi_HSG_Tin_Hoc_Hung_Yen.doc) | Nếu hai cạnh bằng nhau in 1, khác thì min(a,b)^2 | O(1); O(1) | Tested | VUON.INP, VUON.OUT; Theo đúng quy ước đặc biệt của đề lưu trữ |

### Bài_GV_Tin/Nộp/day28month8/Suggest

| Bài toán / mã nguồn | Nguồn đề | Thuật toán / cấu trúc dữ liệu / ý tưởng | O(T); O(S) | Trạng thái | I/O; giới hạn |
|---|---|---|---|---|---|
| [CHUANHOA.cpp](B%C3%A0i_GV_Tin/N%E1%BB%99p/day28month8/Suggest/CHUANHOA.cpp) | Chưa xác định | Duyệt xâu xử lý dấu câu, ngoặc và dấu cách | O(s); O(s) | Needs Review | stdin/stdout; Làm mất ký tự ngay sau dấu câu; có nhánh xóa ký tự trên chuỗi rỗng |
| [MASO.cpp](B%C3%A0i_GV_Tin/N%E1%BB%99p/day28month8/Suggest/MASO.cpp) | [Đề lưu trữ](B%C3%A0i_GV_Tin/N%E1%BB%99p/day28month8/De_Thi_HSG_Tin_Hoc_Hung_Yen.doc) | Sàng phân đoạn để phân tích thừa số; đúng 3 thừa số khác nhau mũ 1 | O(sqrt(r) log log r+w log r); O(sqrt(r)+w) | Needs Review | MASO.INP, MASO.OUT; w=r-l+1; không có kết quả vẫn in 2*10^18 thay vì chỉ 0 |

### Bài_GV_Tin/Nộp/day28month9

| Bài toán / mã nguồn | Nguồn đề | Thuật toán / cấu trúc dữ liệu / ý tưởng | O(T); O(S) | Trạng thái | I/O; giới hạn |
|---|---|---|---|---|---|
| [DARR.cpp](B%C3%A0i_GV_Tin/N%E1%BB%99p/day28month9/DARR.cpp) | [Đề lưu trữ](B%C3%A0i_GV_Tin/N%E1%BB%99p/day28month9/DE%20HSG%209.docx) | Vét cạn mọi cặp ai>=aj và lấy max ai%aj | O(n²); O(n) | Tested | DARR.INP, DARR.OUT; Đề n<=200000; khoảng 4*10^10 lượt ở giới hạn |
| [ROBOT.cpp](B%C3%A0i_GV_Tin/N%E1%BB%99p/day28month9/ROBOT.cpp) | [Đề lưu trữ](B%C3%A0i_GV_Tin/N%E1%BB%99p/day28month9/DE%20HSG%209.docx) | Công thức đường chéo 15, đường thẳng 10 về tâm | O(k); O(1) | Tested | ROBOT.INP, ROBOT.OUT; Đề n lẻ |
| [TOWER.cpp](B%C3%A0i_GV_Tin/N%E1%BB%99p/day28month9/TOWER.cpp) | [Đề lưu trữ](B%C3%A0i_GV_Tin/N%E1%BB%99p/day28month9/DE%20HSG%209.docx) | Chuẩn hóa chiều hộp; sort; DP 1 chiều theo hộp đã xếp | O(n²); O(B) | Tested | TOWER.INP, TOWER.OUT; B=5005; không phải DP 3 chiều |
| [VISIT.cpp](B%C3%A0i_GV_Tin/N%E1%BB%99p/day28month9/VISIT.cpp) | [Đề lưu trữ](B%C3%A0i_GV_Tin/N%E1%BB%99p/day28month9/DE%20HSG%209.docx) | Tham lam theo giá nhiên liệu tăng; lấy tối đa theo ngân sách | O(n log n); O(B) | Tested | VISIT.INP, VISIT.OUT; B=100005; mỗi sao chỉ được thăm một lần |

<a id="vforge"></a>
## VFORGE

### VFORGE

| Bài toán / mã nguồn | Nguồn đề | Thuật toán / cấu trúc dữ liệu / ý tưởng | O(T); O(S) | Trạng thái | I/O; giới hạn |
|---|---|---|---|---|---|
| [BXHGIAIDAU.cpp](VFORGE/BXHGIAIDAU.cpp) | [URL comment](https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3169/problem/basic_pair_ranking/) | So sánh pair theo thứ tự từ điển; đếm đội cùng cặp tốt nhất | O(n); O(B) | Compiled | stdin/stdout; B=1000 đội; giữ tên đội đầu tiên đạt cặp tốt nhất |
| [CAPCHUDETOT.cpp](VFORGE/CAPCHUDETOT.cpp) | [URL comment](https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3169/problem/good_pairs/) | Sort hai dãy hiệu; Two Pointers đếm cặp tổng hiệu dương | O(n log n); O(n) | Tested | stdin/stdout; Ép hiệu long long vào int có thể mất dữ liệu |
| [CATGO.cpp](VFORGE/CATGO.cpp) | [URL comment](https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3170/problem/wood_cutting/) | Sort; Binary Search on Answer cho chiều cao cắt | O(n log n+n log H); O(n) | Compiled | stdin/stdout; H=max chiều cao; chưa xử lý riêng nhu cầu bất khả thi |
| [CHIEUDAIPHU.cpp](VFORGE/CHIEUDAIPHU.cpp) | [URL comment](https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3169/problem/covered_length/) | Sort đoạn và hợp các đoạn giao nhau | O(n log n); O(B) | Compiled | stdin/stdout; B=1000005; cần n>=1 |
| [DEMSOTRONGDOAN.cpp](VFORGE/DEMSOTRONGDOAN.cpp) | [URL comment](https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3170/problem/count_in_range/) | lower_bound/upper_bound trên đoạn chỉ số l..r | O(n+q log n); O(B) | Compiled | stdin/stdout; B=1000005; yêu cầu dãy đã sắp; nhập a[0..n-1] |
| [DIEMTOTNGHIEP.cpp](VFORGE/DIEMTOTNGHIEP.cpp) | [URL comment](https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3169/problem/rank_score_int/) | Sort giảm và lấy a[k-1] | O(n log n); O(n) | Compiled | stdin/stdout; Cần 1<=k<=n |
| [DIEMTRONGDOAN.cpp](VFORGE/DIEMTRONGDOAN.cpp) | [URL comment](https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3169/problem/segments_over_points/) | Sweep Line sự kiện; std::map nhóm các điểm trùng | O(t (n+q) log(n+q)); O(n+q+B) | Compiled | stdin/stdout; ans có 50000 phần tử nhưng ghi chỉ số 1..q |
| [GHEPSOBIG.cpp](VFORGE/GHEPSOBIG.cpp) | [URL comment](https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3169/problem/max_concat/) | Sort theo a+b>b+a rồi nối chuỗi | O(n log n*d); O(n d) | Compiled | stdin/stdout; d=max chiều dài chuỗi; đầu ra toàn 0 chưa chuẩn hóa |
| [GIAIPHUONGTRINH.cpp](VFORGE/GIAIPHUONGTRINH.cpp) | [URL comment](https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3170/problem/solve_cubic/) | Tìm nhị phân n cho n³-2n+5=k; xử lý k=4 riêng | O(q log H); O(1) | Compiled | stdin/stdout; H=10^6+5; giới hạn miền tìm cần đề |
| [KKOCHIAHET.cpp](VFORGE/KKOCHIAHET.cpp) | [URL comment](https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3170/problem/kth_not_divisible/) | Binary Search on Answer theo mid-mid/n | O(log H); O(1) | Needs Review | stdin/stdout; H=10^10; trả ngay tại bằng k có thể trúng bội n |
| [NHAMAYSANXUAT.cpp](VFORGE/NHAMAYSANXUAT.cpp) | [URL comment](https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3170/problem/factory_machines/) | Binary Search on Answer; cộng sản lượng và dừng sớm | O(n log H); O(B) | Compiled | stdin/stdout; H=2*10^18; B=2*10^6; thời gian máy phải >0 |
| [SO1DAUTIEN.cpp](VFORGE/SO1DAUTIEN.cpp) | [URL comment](https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3170/problem/first_one/) | Tìm nhị phân vị trí 1 đầu tiên trên [l,r] | O(n+q log n); O(n) | Compiled | stdin/stdout; Cần tính đơn điệu 0 rồi 1; chỉ số 0-based |
| [SOBENHATLONHONX.cpp](VFORGE/SOBENHATLONHONX.cpp) | [URL comment](https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3170/problem/next_greater/) | upper_bound tìm phần tử nhỏ nhất >x | O(n+q log n); O(B) | Compiled | stdin/stdout; B=1000005; cần dãy đã sắp |
| [TANXUATX.cpp](VFORGE/TANXUATX.cpp) | [URL comment](https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3170/problem/count_occurrences/) | lower_bound/upper_bound đếm x | O(n+q log n); O(n) | Compiled | stdin/stdout; Cần dãy đã sắp; sentinel -2e18 tại a[0] |
| [THONGTINTHISINH.cpp](VFORGE/THONGTINTHISINH.cpp) | [URL comment](https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3169/problem/basic_struct_candidate/) | struct lưu tên,SBD,điểm và in trung bình 2 chữ số | O(s); O(s) | Compiled | stdin/stdout; Chỉ đọc một thí sinh; SBD là string trong snapshot |
| [TOCDOANCHUOI.cpp](VFORGE/TOCDOANCHUOI.cpp) | [URL comment](https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3170/problem/eating_speed/) | Sort; Binary Search on Answer theo sum ceil(a[i]/speed) | O(n log n+n log H); O(n) | Compiled | stdin/stdout; H=2*10^18; ceil qua double có rủi ro làm tròn |
| [TRUYENHINH.cpp](VFORGE/TRUYENHINH.cpp) | [URL comment](https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3169/problem/conflicting_shows/) | Sort thời điểm, lower_bound rồi cộng số chương trình giao | O(n log n); O(n) | Compiled | stdin/stdout; Biến đếm int có thể tràn khi nhiều cặp |
| [VITRICUOICUNG.cpp](VFORGE/VITRICUOICUNG.cpp) | [URL comment](https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3170/problem/last_occurrence/) | upper_bound và kiểm tra phần tử ngay trước | O(n+q log n); O(n) | Compiled | stdin/stdout; Cần dãy đã sắp và truy vấn trong miền sentinel |
| [VITRIX.cpp](VFORGE/VITRIX.cpp) | [URL comment](https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3170/problem/find_position/) | Binary Search tìm vị trí đầu >=x rồi kiểm tra bằng | O(n+q log n); O(n) | Compiled | stdin/stdout; Cần dãy đã sắp; vị trí trả 1-based |
| [buy.cpp](VFORGE/buy.cpp) | [URL comment](https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3169/problem/buy_drink/) | Sort giá và upper_bound đếm phần tử <=x | O(n log n+q log n); O(n) | Compiled | stdin/stdout; Sentinel 2e18 giả định lớn hơn truy vấn |
| [camera.cpp](VFORGE/camera.cpp) | Chưa xác định | Sort; liệt kê các trung vị nguyên | O(n log n+R); O(n) | Compiled | stdin/stdout; R=số kết quả; chưa có URL đề |

### VFORGE/MANG2CHIEUVABAITOANTRENLUOI

| Bài toán / mã nguồn | Nguồn đề | Thuật toán / cấu trúc dữ liệu / ý tưởng | O(T); O(S) | Trạng thái | I/O; giới hạn |
|---|---|---|---|---|---|
| [BACSI.cpp](VFORGE/MANG2CHIEUVABAITOANTRENLUOI/BACSI.cpp) | [URL comment](https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3190/problem/23_hsg12_hanoi_bs/) | Duyệt i=1..n; đếm cặp i*j=x trong bảng nhân | O(n); O(1) | Compiled | BS.INP, BS.OUT (có điều kiện); x/i dùng thương nguyên rồi kiểm tra tích |
| [BANGSO.cpp](VFORGE/MANG2CHIEUVABAITOANTRENLUOI/BANGSO.cpp) | [URL comment](https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3190/problem/23_olpmttn_khongchuyen_bangso/) | Tính tổng hàng,cột của lưới 3x3; std::map kiểm tra giá trị | O(1); O(1) | Needs Review | stdin/stdout; he[a[0][i]] trong hàng sau thay vì he[a[i][j]] |
| [DINH.cpp](VFORGE/MANG2CHIEUVABAITOANTRENLUOI/DINH.cpp) | [URL comment](https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3190/problem/basic_array2d_peak2d/) | Duyệt ô trong, so bốn láng giềng | O(nm); O(nm) | Compiled | DINH.INP, DINH.OUT (có điều kiện); Bỏ biên; dùng VLA mở rộng GNU |
| [KHOANHVUNGPHANLOAI.cpp](VFORGE/MANG2CHIEUVABAITOANTRENLUOI/KHOANHVUNGPHANLOAI.cpp) | [URL comment](https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3190/problem/23_hsg9_bdi_p4/) | Nháp so cạnh kề trên lưới | O(nm); O(nm) | Needs Review | DINH.INP, DINH.OUT (có điều kiện); In ô trước khi nhập; đọc vùng biên chưa khởi tạo; tên I/O DINH |
| [ROBOTGO.cpp](VFORGE/MANG2CHIEUVABAITOANTRENLUOI/ROBOTGO.cpp) | [URL comment](https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3190/problem/robotgo/) | Duyệt cặp ước n; tối thiểu i+j-2 | O(sqrt(n)); O(1) | Compiled | stdin/stdout; Cần n>0 |
| [XOAYBANG.cpp](VFORGE/MANG2CHIEUVABAITOANTRENLUOI/XOAYBANG.cpp) | [URL comment](https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3190/problem/xoaybang/) | In cột từ trái sang phải, hàng từ dưới lên | O(nm); O(nm) | Compiled | stdin/stdout; Xoay 90 độ theo chiều kim đồng hồ; GNU VLA |
| [XUNGQUANH.cpp](VFORGE/MANG2CHIEUVABAITOANTRENLUOI/XUNGQUANH.cpp) | [URL comment](https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3190/problem/basic_array2d_surrounds/) | Mảng đệm toàn cục; đếm o ở 8 láng giềng mỗi truy vấn | O(nm+8q); O(B²) | Compiled | DINH.INP, DINH.OUT (có điều kiện); B=505; cần tọa độ truy vấn hợp lệ, n,m<=503 để đệm an toàn |
| [minmax.cpp](VFORGE/MANG2CHIEUVABAITOANTRENLUOI/minmax.cpp) | [URL comment](https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3190/problem/nc1_terrain/) | Duyệt lưới tìm min/max | O(nm); O(nm) | Compiled | stdin/stdout; GNU VLA; vẫn lưu cả lưới |

### VFORGE/MANGCONGDON

| Bài toán / mã nguồn | Nguồn đề | Thuật toán / cấu trúc dữ liệu / ý tưởng | O(T); O(S) | Trạng thái | I/O; giới hạn |
|---|---|---|---|---|---|
| [TONGDOAN.cpp](VFORGE/MANGCONGDON/TONGDOAN.cpp) | [URL comment](https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3171/problem/range_sum_1d/) | Prefix Sum; truy vấn dp[r]-dp[l-1] | O(n+q); O(B) | Tested | stdin/stdout; B=100005; cần chỉ số 1<=l<=r<=n |

<a id="phuochungoj"></a>
## PHUOCHUNGOJ

### PHUOCHUNGOJ

| Bài toán / mã nguồn | Nguồn đề | Thuật toán / cấu trúc dữ liệu / ý tưởng | O(T); O(S) | Trạng thái | I/O; giới hạn |
|---|---|---|---|---|---|
| [CACSOKOCHIAHET.cpp](PHUOCHUNGOJ/CACSOKOCHIAHET.cpp) | [URL comment](https://phuochungoj.duckdns.org/p/GL0000003?lang=vi) | Bao hàm loại trừ số bội c,d và lcm | O(log(min(c,d))); O(1) | Compiled | stdin/stdout; c*d có thể tràn; floor qua double |
| [CHIADOIDONGTHOI.cpp](PHUOCHUNGOJ/CHIADOIDONGTHOI.cpp) | [URL comment](https://phuochungoj.duckdns.org/p/GL0000002?lang=vi) | Đếm số lần chia 2, lấy min trên các phần tử | O(n log v); O(n) | Compiled | stdin/stdout; Số 0 gây lặp vô hạn; cần miền số dương |
| [CHONBOISOCOTONGLONNHAT.cpp](PHUOCHUNGOJ/CHONBOISOCOTONGLONNHAT.cpp) | [URL comment](https://phuochungoj.duckdns.org/p/GL0000009?lang=vi) | Duyệt j và cộng bội j nhỏ hơn n | O(n log n); O(1) | Compiled | stdin/stdout; Cận trong là i<n; chưa đối chiếu được đề |
| [DOANCONCHIAHET.cpp](PHUOCHUNGOJ/DOANCONCHIAHET.cpp) | [URL comment](https://phuochungoj.duckdns.org/p/PS0000011) | Đếm prefix có tổng chia hết n | O(n); O(n) | Needs Review | stdin/stdout; Chỉ đếm prefix; không đếm toàn bộ đoạn con theo phần dư |
| [SOBITHIEU.cpp](PHUOCHUNGOJ/SOBITHIEU.cpp) | [URL comment](https://phuochungoj.duckdns.org/p/PH002) | Thêm sentinel 0, sort và tìm chỉ số thiếu | O(n log n); O(n) | Compiled | stdin/stdout; Giả thiết đầu vào là n-1 số khác nhau từ 1..n |
| [hellp.cpp](PHUOCHUNGOJ/hellp.cpp) | [URL comment](https://phuochungoj.duckdns.org/p/PS0000011) | Bản thử cùng đếm prefix chia hết n | O(n); O(n) | Needs Review | teshehet.INP, test.INP, test.OUT (có điều kiện); điều kiện teshehet.INP; Kiểm tra teshehet.INP nhưng mở test.INP; cùng mã đề PS0000011 |

<a id="khao-sat"></a>
## Bài khảo sát

### khảo sát

| Bài toán / mã nguồn | Nguồn đề | Thuật toán / cấu trúc dữ liệu / ý tưởng | O(T); O(S) | Trạng thái | I/O; giới hạn |
|---|---|---|---|---|---|
| [AREA.cpp](kh%E1%BA%A3o%20s%C3%A1t/AREA.cpp) | Chưa xác định | Tính cạnh còn lại từ nửa chu vi rồi nhân diện tích | O(1); O(1) | Compiled | stdin/stdout; Chưa có đề để xác nhận a,b |
| [Basic_3.cpp](kh%E1%BA%A3o%20s%C3%A1t/Basic_3.cpp) | Chưa xác định | Duyệt 1..n và in các ước | O(n); O(1) | Compiled | stdin/stdout; Không tối ưu căn |
| [Kami.cpp](kh%E1%BA%A3o%20s%C3%A1t/Kami.cpp) | Chưa xác định | Nhân đôi từ 1 tới >=n, đếm lượt | O(log n); O(1) | Compiled | stdin/stdout; Có thể tràn signed khi n>2^62 |
| [MANGGIONGNHAU.cpp](kh%E1%BA%A3o%20s%C3%A1t/MANGGIONGNHAU.cpp) | Chưa xác định | Gộp tần suất hai dãy trong std::map, bác khóa xuất hiện đúng 1 lần | O(n log n); O(n) | Needs Review | stdin/stdout; Không kiểm tra hai multiset bằng nhau |
| [NHUNGLACO.cpp](kh%E1%BA%A3o%20s%C3%A1t/NHUNGLACO.cpp) | Chưa xác định | Tính floor(n/3.0) và phần còn lại | O(1); O(1) | Compiled | stdin/stdout; Dùng số thực; chưa có đề gốc |
| [Swap.cpp](kh%E1%BA%A3o%20s%C3%A1t/Swap.cpp) | Chưa xác định | Khung nhập n,q và tạo hai vector | O(n do khởi tạo); O(n) | Experimental | stdin/stdout; Chưa xử lý truy vấn hoặc xuất |
| [TAMGIACSAO.cpp](kh%E1%BA%A3o%20s%C3%A1t/TAMGIACSAO.cpp) | Chưa xác định | In n,n-1,...,1 dấu sao mỗi dòng | O(n²); O(1) | Compiled | stdin/stdout; Tính cả chi phí đầu ra |
| [TIENDIEN.cpp](kh%E1%BA%A3o%20s%C3%A1t/TIENDIEN.cpp) | Chưa xác định | Tách 4 bậc 100,200,300 và trên 300 | O(1); O(1) | Compiled | stdin/stdout; Giá trong mã: 2000,3000,5000,10000; chưa có đề |
| [TONGDUONGCHEO.cpp](kh%E1%BA%A3o%20s%C3%A1t/TONGDUONGCHEO.cpp) | Chưa xác định | Khung nhập kích thước, tọa độ và ma trận | O(nm); O(B²) | Experimental | stdin/stdout; B=105; chưa tính hoặc xuất tổng |

<a id="du-an"></a>
## Dự án và mã thử

### du_an_game

| Bài toán / mã nguồn | Nguồn đề | Thuật toán / cấu trúc dữ liệu / ý tưởng | O(T); O(S) | Trạng thái | I/O; giới hạn |
|---|---|---|---|---|---|
| [ASCII_Battle_Arena.cpp](du_an_game/ASCII_Battle_Arena.cpp) | Chưa xác định | Console RPG theo lượt; bot heuristic, rand(), HP/ATK/heal | O(R+C); O(s) | Experimental | stdin/stdout; R=số lượt, C=tổng ký tự nhập; vòng chơi tương tác không có cận cố định |
| [chill.cpp](du_an_game/chill.cpp) | Chưa xác định | Thử in 0..n | O(n); O(1) | Experimental | stdin/stdout; Mã thử, không phải game hoàn chỉnh |

<a id="thu-nghiem"></a>
## Mã thử ở thư mục gốc

### .

| Bài toán / mã nguồn | Nguồn đề | Thuật toán / cấu trúc dữ liệu / ý tưởng | O(T); O(S) | Trạng thái | I/O; giới hạn |
|---|---|---|---|---|---|
| [test.cpp](test.cpp) | Chưa xác định | struct ngày/tháng/năm, comparator và std::sort | O(n log n); O(n) | Needs Review | stdin/stdout; So sánh a[0],a[1] trước khi nhập: đọc dữ liệu chưa khởi tạo |

## Tài liệu và đề bài

Có 11 file mang đuôi PDF/DOC/DOCX trong snapshot ban đầu: 5 tài liệu bài tập/đề Tin trong kho bài nộp và 6 đề cương nhiều môn. Đây là số **tệp tài liệu**, không phải số kỳ thi độc lập. Tên nơi tổ chức/năm thi chỉ dùng khi đọc được nội dung. Không có lời giải cho mọi bài trong các đề.

| Tài liệu | Nội dung và khả năng đọc |
|---|---|
| [BÀI TẬP VỀ Phân tích thừa số nguyên tố. Ứng dụng tìm số lượng và tổng các ước của một số..docx](B%C3%A0i_GV_Tin/N%E1%BB%99p/day13month9/B%C3%80I%20T%E1%BA%ACP%20V%E1%BB%80%20Ph%C3%A2n%20t%C3%ADch%20th%E1%BB%ABa%20s%E1%BB%91%20nguy%C3%AAn%20t%E1%BB%91.%20%E1%BB%A8ng%20d%E1%BB%A5ng%20t%C3%ACm%20s%E1%BB%91%20l%C6%B0%E1%BB%A3ng%20v%C3%A0%20t%E1%BB%95ng%20c%C3%A1c%20%C6%B0%E1%BB%9Bc%20c%E1%BB%A7a%20m%E1%BB%99t%20s%E1%BB%91..docx) | 8 bài số học; đã đọc văn bản, đối chiếu các chương trình cùng mã; đề BAI2 có mâu thuẫn cận |
| [HSG 9 HUNG YEN 2025.pdf](B%C3%A0i_GV_Tin/N%E1%BB%99p/day17month11/HSG%209%20HUNG%20YEN%202025.pdf) | PDF có văn bản: đề HSG THCS Hưng Yên 2024–2025, 5 bài; repo có 3 mã tương ứng |
| [HÀ NỘI.pdf](B%C3%A0i_GV_Tin/N%E1%BB%99p/day23month9isad/H%C3%80%20N%E1%BB%98I.pdf) | PDF không có lớp văn bản trích xuất được; chưa đọc/đối chiếu nội dung, không suy đoán từ tên |
| [De_Thi_HSG_Tin_Hoc_Hung_Yen.doc](B%C3%A0i_GV_Tin/N%E1%BB%99p/day28month8/De_Thi_HSG_Tin_Hoc_Hung_Yen.doc) | Thực chất HTML UTF-16; đọc được 5 bài VUON, DEMCP, BIA, PHILAO, MASO; không xác nhận xuất xứ chính thức |
| [DE HSG 9.docx](B%C3%A0i_GV_Tin/N%E1%BB%99p/day28month9/DE%20HSG%209.docx) | 4 bài DARR, ROBOT, TOWER, VISIT; đã đọc văn bản và ràng buộc |
| [De_cuong_on_tap_Anh_9_GK1.docx](%C4%90%E1%BB%81%20c%C6%B0%C6%A1ng/De_cuong_on_tap_Anh_9_GK1.docx) | Đã trích xuất văn bản DOCX; hình/công thức nhúng chưa đối chiếu trực quan |
| [ĐỀ CƯƠNG GIỮA HỌC KÌ 1 TOÁN 9 - HƯỜNG.pdf](%C4%90%E1%BB%81%20c%C6%B0%C6%A1ng/%C4%90%E1%BB%80%20C%C6%AF%C6%A0NG%20GI%E1%BB%AEA%20H%E1%BB%8CC%20K%C3%8C%201%20TO%C3%81N%209%20-%20H%C6%AF%E1%BB%9CNG.pdf) | Đề cương Toán; trích xuất văn bản, công thức/hình có thể mất; không phải đề lập trình |
| [ĐỀ CƯƠNG KHTN9 (1).docx](%C4%90%E1%BB%81%20c%C6%B0%C6%A1ng/%C4%90%E1%BB%80%20C%C6%AF%C6%A0NG%20KHTN9%20%281%29.docx) | Đã trích xuất văn bản DOCX; hình/công thức nhúng chưa đối chiếu trực quan |
| [ĐỀ CƯƠNG TIN HOC 9 GK1.docx](%C4%90%E1%BB%81%20c%C6%B0%C6%A1ng/%C4%90%E1%BB%80%20C%C6%AF%C6%A0NG%20TIN%20HOC%209%20GK1.docx) | Đã trích xuất văn bản DOCX; hình/công thức nhúng chưa đối chiếu trực quan |
| [ĐỀ CƯƠNG ÔN TẬP  GIỮA KÌ 1- VĂN 9 26-27.docx](%C4%90%E1%BB%81%20c%C6%B0%C6%A1ng/%C4%90%E1%BB%80%20C%C6%AF%C6%A0NG%20%C3%94N%20T%E1%BA%ACP%20%20GI%E1%BB%AEA%20K%C3%8C%201-%20V%C4%82N%209%2026-27.docx) | Đã trích xuất văn bản DOCX; hình/công thức nhúng chưa đối chiếu trực quan |
| [ĐỀ CƯƠNG ÔN TẬP GK 1- GDCD9.docx](%C4%90%E1%BB%81%20c%C6%B0%C6%A1ng/%C4%90%E1%BB%80%20C%C6%AF%C6%A0NG%20%C3%94N%20T%E1%BA%ACP%20GK%201-%20GDCD9.docx) | Đã trích xuất văn bản DOCX; hình/công thức nhúng chưa đối chiếu trực quan |

## Cấu hình, dữ liệu và tài nguyên khác

Khối dưới được tạo bằng Git inventory. File mang đuôi Markdown nhưng có chữ ký PE được phân loại là executable; không đọc như văn bản và không chạy.

<!-- inventory:start -->
| File ngoài danh mục mã học tập | Phân loại |
|---|---|
| [.github/workflows/docs.yml](.github/workflows/docs.yml) | Cấu hình |
| [.gitignore](.gitignore) | Cấu hình |
| [.vscode/tasks.json](.vscode/tasks.json) | Cấu hình |
| [AUTHORS.md](AUTHORS.md) | Tài liệu hướng dẫn |
| [Bài_GV_Tin/Nộp/README.md](B%C3%A0i_GV_Tin/N%E1%BB%99p/README.md) | Tài liệu hướng dẫn |
| [Bài_GV_Tin/Nộp/day13month9/BÀI TẬP VỀ Phân tích thừa số nguyên tố. Ứng dụng tìm số lượng và tổng các ước của một số..docx](B%C3%A0i_GV_Tin/N%E1%BB%99p/day13month9/B%C3%80I%20T%E1%BA%ACP%20V%E1%BB%80%20Ph%C3%A2n%20t%C3%ADch%20th%E1%BB%ABa%20s%E1%BB%91%20nguy%C3%AAn%20t%E1%BB%91.%20%E1%BB%A8ng%20d%E1%BB%A5ng%20t%C3%ACm%20s%E1%BB%91%20l%C6%B0%E1%BB%A3ng%20v%C3%A0%20t%E1%BB%95ng%20c%C3%A1c%20%C6%B0%E1%BB%9Bc%20c%E1%BB%A7a%20m%E1%BB%99t%20s%E1%BB%91..docx) | Đề bài / tài liệu lý thuyết |
| [Bài_GV_Tin/Nộp/day17month11/.vscode/extensions.json](B%C3%A0i_GV_Tin/N%E1%BB%99p/day17month11/.vscode/extensions.json) | Cấu hình |
| [Bài_GV_Tin/Nộp/day17month11/.vscode/launch.json](B%C3%A0i_GV_Tin/N%E1%BB%99p/day17month11/.vscode/launch.json) | Cấu hình |
| [Bài_GV_Tin/Nộp/day17month11/.vscode/settings.json](B%C3%A0i_GV_Tin/N%E1%BB%99p/day17month11/.vscode/settings.json) | Cấu hình |
| [Bài_GV_Tin/Nộp/day17month11/.vscode/tasks.json](B%C3%A0i_GV_Tin/N%E1%BB%99p/day17month11/.vscode/tasks.json) | Cấu hình |
| [Bài_GV_Tin/Nộp/day17month11/HSG 9 HUNG YEN 2025.pdf](B%C3%A0i_GV_Tin/N%E1%BB%99p/day17month11/HSG%209%20HUNG%20YEN%202025.pdf) | Đề bài / tài liệu lý thuyết |
| [Bài_GV_Tin/Nộp/day22month8/BHK.exe](B%C3%A0i_GV_Tin/N%E1%BB%99p/day22month8/BHK.exe) | File thực thi PE (không chạy) |
| [Bài_GV_Tin/Nộp/day22month8/GIFT.exe](B%C3%A0i_GV_Tin/N%E1%BB%99p/day22month8/GIFT.exe) | File thực thi PE (không chạy) |
| [Bài_GV_Tin/Nộp/day22month8/HUMBERGER.exe](B%C3%A0i_GV_Tin/N%E1%BB%99p/day22month8/HUMBERGER.exe) | File thực thi PE (không chạy) |
| [Bài_GV_Tin/Nộp/day22month8/MISTAKE.exe](B%C3%A0i_GV_Tin/N%E1%BB%99p/day22month8/MISTAKE.exe) | File thực thi PE (không chạy) |
| [Bài_GV_Tin/Nộp/day22month8/SOHOC.OUT](B%C3%A0i_GV_Tin/N%E1%BB%99p/day22month8/SOHOC.OUT) | Dữ liệu vào / kết quả lưu trữ (chưa xác nhận là mẫu) |
| [Bài_GV_Tin/Nộp/day22month8/SOHOC.exe](B%C3%A0i_GV_Tin/N%E1%BB%99p/day22month8/SOHOC.exe) | File thực thi PE (không chạy) |
| [Bài_GV_Tin/Nộp/day23month9isad/HÀ NỘI.pdf](B%C3%A0i_GV_Tin/N%E1%BB%99p/day23month9isad/H%C3%80%20N%E1%BB%98I.pdf) | Đề bài / tài liệu lý thuyết |
| [Bài_GV_Tin/Nộp/day25month8/BAI03.exe](B%C3%A0i_GV_Tin/N%E1%BB%99p/day25month8/BAI03.exe) | File thực thi PE (không chạy) |
| [Bài_GV_Tin/Nộp/day25month8/CHUANHOA1.exe](B%C3%A0i_GV_Tin/N%E1%BB%99p/day25month8/CHUANHOA1.exe) | File thực thi PE (không chạy) |
| [Bài_GV_Tin/Nộp/day25month8/PAL1.exe](B%C3%A0i_GV_Tin/N%E1%BB%99p/day25month8/PAL1.exe) | File thực thi PE (không chạy) |
| [Bài_GV_Tin/Nộp/day25month8/XAUGON.exe](B%C3%A0i_GV_Tin/N%E1%BB%99p/day25month8/XAUGON.exe) | File thực thi PE (không chạy) |
| [Bài_GV_Tin/Nộp/day26month8/DEMNT.exe](B%C3%A0i_GV_Tin/N%E1%BB%99p/day26month8/DEMNT.exe) | File thực thi PE (không chạy) |
| [Bài_GV_Tin/Nộp/day26month8/DEMTU.OUT](B%C3%A0i_GV_Tin/N%E1%BB%99p/day26month8/DEMTU.OUT) | Dữ liệu vào / kết quả lưu trữ (chưa xác nhận là mẫu) |
| [Bài_GV_Tin/Nộp/day26month8/DEMTU.exe](B%C3%A0i_GV_Tin/N%E1%BB%99p/day26month8/DEMTU.exe) | File thực thi PE (không chạy) |
| [Bài_GV_Tin/Nộp/day26month8/MATMA.exe](B%C3%A0i_GV_Tin/N%E1%BB%99p/day26month8/MATMA.exe) | File thực thi PE (không chạy) |
| [Bài_GV_Tin/Nộp/day26month8/NGUYENAM.exe](B%C3%A0i_GV_Tin/N%E1%BB%99p/day26month8/NGUYENAM.exe) | File thực thi PE (không chạy) |
| [Bài_GV_Tin/Nộp/day26month8/PASSWORD.exe](B%C3%A0i_GV_Tin/N%E1%BB%99p/day26month8/PASSWORD.exe) | File thực thi PE (không chạy) |
| [Bài_GV_Tin/Nộp/day26month8/TIMKHOA.exe](B%C3%A0i_GV_Tin/N%E1%BB%99p/day26month8/TIMKHOA.exe) | File thực thi PE (không chạy) |
| [Bài_GV_Tin/Nộp/day26month8/XOATT.exe](B%C3%A0i_GV_Tin/N%E1%BB%99p/day26month8/XOATT.exe) | File thực thi PE (không chạy) |
| [Bài_GV_Tin/Nộp/day28month8/BIA.exe](B%C3%A0i_GV_Tin/N%E1%BB%99p/day28month8/BIA.exe) | File thực thi PE (không chạy) |
| [Bài_GV_Tin/Nộp/day28month8/DEMCP.exe](B%C3%A0i_GV_Tin/N%E1%BB%99p/day28month8/DEMCP.exe) | File thực thi PE (không chạy) |
| [Bài_GV_Tin/Nộp/day28month8/De_Thi_HSG_Tin_Hoc_Hung_Yen.doc](B%C3%A0i_GV_Tin/N%E1%BB%99p/day28month8/De_Thi_HSG_Tin_Hoc_Hung_Yen.doc) | Đề bài / tài liệu lý thuyết |
| [Bài_GV_Tin/Nộp/day28month8/MASO.exe](B%C3%A0i_GV_Tin/N%E1%BB%99p/day28month8/MASO.exe) | File thực thi PE (không chạy) |
| [Bài_GV_Tin/Nộp/day28month8/PHILAO.exe](B%C3%A0i_GV_Tin/N%E1%BB%99p/day28month8/PHILAO.exe) | File thực thi PE (không chạy) |
| [Bài_GV_Tin/Nộp/day28month8/Suggest/CHUANHOA.OUT](B%C3%A0i_GV_Tin/N%E1%BB%99p/day28month8/Suggest/CHUANHOA.OUT) | Dữ liệu vào / kết quả lưu trữ (chưa xác nhận là mẫu) |
| [Bài_GV_Tin/Nộp/day28month8/Suggest/CHUANHOA.exe](B%C3%A0i_GV_Tin/N%E1%BB%99p/day28month8/Suggest/CHUANHOA.exe) | File thực thi PE (không chạy) |
| [Bài_GV_Tin/Nộp/day28month8/Suggest/README.md](B%C3%A0i_GV_Tin/N%E1%BB%99p/day28month8/Suggest/README.md) | Tài liệu hướng dẫn |
| [Bài_GV_Tin/Nộp/day28month8/VUON.exe](B%C3%A0i_GV_Tin/N%E1%BB%99p/day28month8/VUON.exe) | File thực thi PE (không chạy) |
| [Bài_GV_Tin/Nộp/day28month9/DE HSG 9.docx](B%C3%A0i_GV_Tin/N%E1%BB%99p/day28month9/DE%20HSG%209.docx) | Đề bài / tài liệu lý thuyết |
| [CONTRIBUTING.md](CONTRIBUTING.md) | Tài liệu hướng dẫn |
| [INDEX.md](INDEX.md) | Tài liệu hướng dẫn |
| [PHUOCHUNGOJ/test.INP](PHUOCHUNGOJ/test.INP) | Dữ liệu vào / kết quả lưu trữ (chưa xác nhận là mẫu) |
| [README.md](README.md) | Tài liệu hướng dẫn |
| [VFORGE/MANG2CHIEUVABAITOANTRENLUOI/DINH.INP](VFORGE/MANG2CHIEUVABAITOANTRENLUOI/DINH.INP) | Dữ liệu vào / kết quả lưu trữ (chưa xác nhận là mẫu) |
| [docs/AUDIT_REPORT.md](docs/AUDIT_REPORT.md) | Tài liệu hướng dẫn |
| [docs/audit_evidence.json](docs/audit_evidence.json) | Bằng chứng kiểm toán |
| [du_an_game/Battle_Arena_Bao_cao_debug_2026-10-30.md](du_an_game/Battle_Arena_Bao_cao_debug_2026-10-30.md) | File thực thi PE (không chạy) |
| [du_an_game/README.md](du_an_game/README.md) | Tài liệu hướng dẫn |
| [hoc_C++/README.md](hoc_C%2B%2B/README.md) | Tài liệu hướng dẫn |
| [hoc_python/README.md](hoc_python/README.md) | Tài liệu hướng dẫn |
| [scripts/sync_docs.py](scripts/sync_docs.py) | Công cụ bảo trì / kiểm thử |
| [scripts/test_sync_docs.py](scripts/test_sync_docs.py) | Công cụ bảo trì / kiểm thử |
| [Đề cương/De_cuong_on_tap_Anh_9_GK1.docx](%C4%90%E1%BB%81%20c%C6%B0%C6%A1ng/De_cuong_on_tap_Anh_9_GK1.docx) | Đề bài / tài liệu lý thuyết |
| [Đề cương/ĐỀ CƯƠNG GIỮA HỌC KÌ 1 TOÁN 9 - HƯỜNG.pdf](%C4%90%E1%BB%81%20c%C6%B0%C6%A1ng/%C4%90%E1%BB%80%20C%C6%AF%C6%A0NG%20GI%E1%BB%AEA%20H%E1%BB%8CC%20K%C3%8C%201%20TO%C3%81N%209%20-%20H%C6%AF%E1%BB%9CNG.pdf) | Đề bài / tài liệu lý thuyết |
| [Đề cương/ĐỀ CƯƠNG KHTN9 (1).docx](%C4%90%E1%BB%81%20c%C6%B0%C6%A1ng/%C4%90%E1%BB%80%20C%C6%AF%C6%A0NG%20KHTN9%20%281%29.docx) | Đề bài / tài liệu lý thuyết |
| [Đề cương/ĐỀ CƯƠNG TIN HOC 9 GK1.docx](%C4%90%E1%BB%81%20c%C6%B0%C6%A1ng/%C4%90%E1%BB%80%20C%C6%AF%C6%A0NG%20TIN%20HOC%209%20GK1.docx) | Đề bài / tài liệu lý thuyết |
| [Đề cương/ĐỀ CƯƠNG ÔN TẬP  GIỮA KÌ 1- VĂN 9 26-27.docx](%C4%90%E1%BB%81%20c%C6%B0%C6%A1ng/%C4%90%E1%BB%80%20C%C6%AF%C6%A0NG%20%C3%94N%20T%E1%BA%ACP%20%20GI%E1%BB%AEA%20K%C3%8C%201-%20V%C4%82N%209%2026-27.docx) | Đề bài / tài liệu lý thuyết |
| [Đề cương/ĐỀ CƯƠNG ÔN TẬP GK 1- GDCD9.docx](%C4%90%E1%BB%81%20c%C6%B0%C6%A1ng/%C4%90%E1%BB%80%20C%C6%AF%C6%A0NG%20%C3%94N%20T%E1%BA%ACP%20GK%201-%20GDCD9.docx) | Đề bài / tài liệu lý thuyết |
<!-- inventory:end -->

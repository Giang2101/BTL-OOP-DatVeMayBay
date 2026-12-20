
class HeThongDatVe{
	private:
		ChuyenBay cb[20];
		int soCB;
		Ve *ve[500];
		int soVe;
		VeFactory factory;

		void xuatDSCB(){
			for(int i=0; i<soCB; i++){
				cout << i+1 << ". ";
				cb[i].xuat();
			}
		}
		
		ChuyenBay* chonCB(){
			int k;
			xuatDSCB();
			k = nhapSo("Chon chuyen bay (0: quay lai): ",0,soCB);
			if(k == 0) return NULL;
			return &cb[k-1];
		}
	
		Ghe* chonGhe(ChuyenBay *c){
			int hang;
			char cot[10];
			c->xuatSoDoGhe();
			hang = nhapSo("Nhap hang ghe (1-20): ",1,20);
			do{
				nhapChuoi("Nhap cot ghe (A-F): ",cot,10);
				vietHoa(cot);
				if(strlen(cot) != 1 || cot[0] < 'A' || cot[0] > 'F') cout << "Loi: cot ghe tu A den F!\n";
			}while(strlen(cot) != 1 || cot[0] < 'A' || cot[0] > 'F');
			Ghe *g = c->layGhe(hang,cot[0]);
			g->xuat();
			if(g->getDaDat() == 1){
				cout << "Loi: ghe nay da co nguoi dat!\n";
				return NULL;
			}
			return g;
		}
	public:
		HeThongDatVe(){
			soVe = 0;
			soCB = 3;
			cb[0].gan("VN101","HA NOI","TP HCM",20,1,2027,8,0);
			cb[1].gan("VN102","TP HCM","HA NOI",27,1,2027,18,30);
			cb[2].gan("VJ201","HA NOI","DA NANG",15,1,2027,7,15);
		}
		~HeThongDatVe(){
			for(int i=0; i<soVe; i++) delete ve[i];
		}
		void themCB(){
			char ma[10];
			if(soCB >= 20){
				cout << "Danh sach chuyen bay da day!\n";
				return;
			}
			nhapChuoi("Nhap ma chuyen bay: ",ma,10);
			vietHoa(ma);
			for(int i=0; i<soCB; i++){
				if(cb[i].trungMa(ma)){
					cout << "Loi: ma chuyen bay da ton tai!\n";
					return;
				}
			}
			cb[soCB].nhap(ma);
			soCB++;
			cout << "Them chuyen bay thanh cong!\n";
		}
		void xemSoDo(){
			ChuyenBay *c = chonCB();
			if(c == NULL) return;
			c->xuatSoDoGhe();
		}
		void datVe(){
			int loai;
			ChuyenBay *cb1, *cb2 = NULL;
			Ghe *g1, *g2 = NULL;
			HanhKhach k;
			if(soVe >= 500){
				cout << "Danh sach ve da day!\n";
				return;
			}
			cb1 = chonCB();
			if(cb1 == NULL) return;
			g1 = chonGhe(cb1);
			if(g1 == NULL) return;
			loai = nhapSo("Loai ve (1: mot chieu, 2: khu hoi giam 10%): ",1,2);
			if(loai == 2){
				cout << "\nChon chuyen bay chieu ve:\n";
				cb2 = chonCB();
				if(cb2 == NULL) return;
				if(cb2->dungTuyen(cb1->getDiemDen(),cb1->getDiemDi()) == 0){
					cout << "Loi: chuyen ve phai bay tu " << cb1->getDiemDen() << " ve " << cb1->getDiemDi() << "!\n";
					return;
				}
				if(cb2->doiGioBayRaPhut() <= cb1->doiGioBayRaPhut()){
					cout << "Loi: chuyen ve phai bay sau chuyen di!\n";
					return;
				}
				g2 = chonGhe(cb2);
				if(g2 == NULL) return;
			}
			k.nhap();
			ve[soVe] = factory.taoVe(loai,soVe+1,k,cb1,g1,cb2,g2);
			cout << "\nDAT VE THANH CONG!\n";
			ve[soVe]->xuat();
			cout << "Tong hanh ly mien phi: " << ve[soVe]->hanhLyMienPhi() << "kg\n";
			cout << "Gia ve: " << ve[soVe]->giaVe() << "\n";
			soVe++;
		}
		void huyVe(){
			int ma, ngay, thang, nam, gio, phut, conLai;
			Ve *v;
			ChinhSachHoan *cs;
			if(soVe == 0){
				cout << "Chua co ve nao duoc dat!\n";
				return;
			}
			ma = nhapSo("Nhap ma ve can huy (0: quay lai): ",0,soVe);
			if(ma == 0) return;
			v = ve[ma-1];
			v->xuat();
			if(v->getDaHuy() == 1){
				cout << "Loi: ve nay da huy truoc do!\n";
				return;
			}
			cout << "Nhap thoi gian huy ve:\n";
			nhapThoiGian(ngay,thang,nam,gio,phut);
		
			conLai = v->getCbDi()->doiGioBayRaPhut() - doiRaPhut(ngay,thang,nam,gio,phut);
			if(conLai <= 0){
				cout << "Loi: may bay da cat canh, khong huy duoc!\n";
				return;
			}
			if(conLai >= 7*24*60) cs = new HoanToanBo();
			else if(conLai >= 48*60) cs = new HoanMotPhan();
			else cs = new KhongHoan();
			v->huy(cs);
			cout << "\nHUY VE THANH CONG!\n";
			cout << "Con " << conLai/60 << " gio nua la bay\n";
			cout << "Chinh sach: ";
			cs->xuat();
			v->ghiChuHuy();
			cout << "So tien hoan: " << v->getTienHoan() << "\n";
			delete cs;
		}
		void timTheoTuyen(){
			char di[30], den[30];
			int timThay = 0;
			nhapChuoi("Nhap diem di: ",di,30);
			nhapChuoi("Nhap diem den: ",den,30);
			vietHoa(di);
			vietHoa(den);
			for(int i=0; i<soCB; i++){
				if(cb[i].dungTuyen(di,den)){
					cb[i].xuat();
					timThay = 1;
				}
			}
			if(timThay == 0) cout << "Khong tim thay chuyen bay nao!\n";
		}
		
		void doanhThu(){
			for(int i=0; i<soCB; i++){
				long long tong = 0;
				for(int j=0; j<soVe; j++){
					if(ve[j]->getCbDi() == &cb[i]) tong = tong + ve[j]->giaVe() - ve[j]->getTienHoan();
				}
				cb[i].xuat();
				cout << "   Doanh thu: " << tong << "\n";
			}
		}
};

int main(){
	HeThongDatVe ht;
	int chon;
	do{
		cout << "\n================MENU================\n";
		cout << "1. Them chuyen bay.\n";
		cout << "2. Xem so do ghe.\n";
		cout << "3. Dat ve.\n";
		cout << "4. Huy ve va hoan tien.\n";
		cout << "5. Tim chuyen bay theo tuyen.\n";
		cout << "6. Doanh thu theo chuyen bay.\n";
		cout << "0. Thoat!\n";
		cout << "====================================\n";
		chon = nhapSo("Nhap lua chon: ",0,6);
		switch(chon){
			case 1:
				ht.themCB();
				break;
			case 2:
				ht.xemSoDo();
				break;
			case 3:
				ht.datVe();
				break;
			case 4:
				ht.huyVe();
				break;
			case 5:
				ht.timTheoTuyen();
				break;
			case 6:
				cout << "DOANH THU THEO CHUYEN BAY\n";
				ht.doanhThu();
				break;
			case 0:
				cout << "Chuong trinh ket thuc!\n";
				break;
		}
	}while(chon != 0);
}


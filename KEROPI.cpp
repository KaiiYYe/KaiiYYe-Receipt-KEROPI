// KEROPI by Kaisya ^_^

#include <iostream>
using namespace std;

int main() {
	int nmilk, ncoffee, nmatcha, ntea, nchocolatte, nstrawberry, namericano, nlatte, nramen, nonigirituna, ntamago, nyakitori, npancake,
		nrotimelon, nmisosoup, nssandwich, nmsandwich, nmacaronkeropi, pilihan;
	const int
		milk = 10000,
		coffee = 15000,
		matcha = 16000,
		tea = 10000,
		chocolatte = 16000,
		strawberry = 16000,
		americano = 16000,
		latte = 16000,
		ramen = 30000,
		onigirituna = 15000,
		tamago = 10000,
		yakitori = 25000,
		pancake = 20000,
		rotimelon = 15000,
		misosoup = 15000,
		strawberrysandwich = 12000,
		mangosandwich = 12000,
		macaronkeropi = 20000;


	cout << "===================================================<Cafe KEROPI>=======================================================" << endl
		<< "					=-^^Menghitung Total Pembelian^^-=" << endl
		<< endl
		<< "Silahkan pilih yang anda order ^~^" << endl
		<< endl
		<< "List Menu => " << endl
		<< "1. Makanan " << endl
		<< "2. Minuman " << endl
		<< "3. Selesai " << endl
		<< "Masukan Pilihanmu = ";
	cin >> pilihan;

	if (pilihan == 1) {
		cout << endl << "List menu makanan =>" << endl
			<< "Silahkan ketik berapa banyak makanan yang dibeli" << endl
			<< "Ketik 0, jika tidak membeli" << endl;
		cout << "Ramen        (30000)		 = ";
		cin >> nramen;
		cout << "Onigiri Tuna (15000)		 = ";
		cin >> nonigirituna;
		cout << "Tamago       (10000)		 = ";
		cin >> ntamago;
		cout << "Yakitori     (25000)		 = ";
		cin >> nyakitori;
		cout << "Pancake      (20000)		 = ";
		cin >> npancake;
		cout << "Roti Melon   (15000)		 = ";
		cin >> nrotimelon;
		cout << "Miso Soup    (15000)		 = ";
		cin >> nmisosoup;
		cout << "Strawberry Sandwich (12000)	 = ";
		cin >> nssandwich;
		cout << "Mango Sandwich      (12000)	 = ";
		cin >> nmsandwich;
		cout << "Macaron Keropi      (20000)	 = ";
		cin >> nmacaronkeropi;

		int Totalm = ((ramen * nramen) + (onigirituna * nonigirituna) +
			(tamago * ntamago) + (yakitori * nyakitori) + (pancake * npancake) + (rotimelon * nrotimelon) + (misosoup * nmisosoup) +
			(strawberrysandwich * nssandwich) + (mangosandwich * nmsandwich) + (macaronkeropi * nmacaronkeropi));
		cout << endl << "Total Pembelian anda adalah = Rp " << Totalm << endl;

		cout << "Mau pesen lagi tidak -v- " << endl
			<< "1. Mauu!" << endl
			<< "2. Tidak" << endl
			<< "ketik = ";
		cin >> pilihan;

		if (pilihan == 1) {
			cout << "===================================================<Cafe KEROPI>=======================================================" << endl
				<< "					=-^^Menghitung Total Pembelian^^-=" << endl
				<< endl
				<< "Silahkan pilih yang anda order lagi ^~^" << endl
				<< endl
				<< "List Menu => " << endl
				<< "1. Makanan " << endl
				<< "2. Minuman " << endl
				<< "3. Selesai " << endl
				<< "Masukan Pilihanmu = ";
			cin >> pilihan;

			if (pilihan == 1) {
				cout << endl << "List menu makanan =>" << endl
					<< "Silahkan ketik berapa banyak makanan yang dibeli" << endl
					<< "Ketik 0, jika tidak membeli" << endl;
				cout << "Ramen        (30000)		 = ";
				cin >> nramen;
				cout << "Onigiri Tuna (15000)		 = ";
				cin >> nonigirituna;
				cout << "Tamago       (10000)		 = ";
				cin >> ntamago;
				cout << "Yakitori     (25000)		 = ";
				cin >> nyakitori;
				cout << "Pancake      (20000)		 = ";
				cin >> npancake;
				cout << "Roti Melon   (15000)		 = ";
				cin >> nrotimelon;
				cout << "Miso Soup    (15000)		 = ";
				cin >> nmisosoup;
				cout << "Strawberry Sandwich (12000)	 = ";
				cin >> nssandwich;
				cout << "Mango Sandwich      (12000)	 = ";
				cin >> nmsandwich;
				cout << "Macaron Keropi      (20000)	 = ";
				cin >> nmacaronkeropi;

				int Total = ((ramen * nramen) + (onigirituna * nonigirituna) +
					(tamago * ntamago) + (yakitori * nyakitori) + (pancake * npancake) + (rotimelon * nrotimelon) + (misosoup * nmisosoup) +
					(strawberrysandwich * nssandwich) + (mangosandwich * nmsandwich) + (macaronkeropi * nmacaronkeropi) + Totalm);
				cout << endl << "Total Pembelian anda adalah = Rp " << Total << endl
					<< endl
					<< "				Terimakasih sudah memesan, Silahkan datang kembali (^v^)7 !" << endl
					<< "===================================================<Cafe KEROPI>=======================================================" << endl;
			}
			else if (pilihan == 2) {
				cout << endl << "List menu minuman =>" << endl
					<< "Silahkan ketik berapa banyak minuman yang dibeli" << endl
					<< "Ketik 0, jika tidak membeli" << endl;
				cout << "Milk		(10000)	  = ";
				cin >> nmilk;
				cout << "Coffee		(15000)	  = ";
				cin >> ncoffee;
				cout << "Matcha		(16000)	  = ";
				cin >> nmatcha;
				cout << "Tea		(10000)	  = ";
				cin >> ntea;
				cout << "Chocolatte	(16000)	  = ";
				cin >> nchocolatte;
				cout << "Strawberry	(16000)	  = ";
				cin >> nstrawberry;
				cout << "Americano	(16000)	  = ";
				cin >> namericano;
				cout << "Latte		(16000)	  = ";
				cin >> nlatte;

				int Totaln = ((milk * nmilk) + (coffee * ncoffee) + (matcha * nmatcha) + (tea * ntea) + (chocolatte * nchocolatte) +
					(strawberry * nstrawberry) + (americano * namericano) + (latte * nlatte) + Totalm);

				cout << endl << "Total Pembelian anda adalah = Rp " << Totaln << endl
					<< endl
					<< "				Terimakasih sudah memesan, Silahkan datang kembali (^v^)7 !" << endl
					<< "===================================================<Cafe KEROPI>=======================================================" << endl;


			}
			else if (pilihan == 3) {
				cout << endl << "Total Pembelian anda adalah = Rp " << Totalm << endl
					<< endl
					<< "				Terimakasih sudah memesan, Silahkan datang kembali (^v^)7 !" << endl
					<< "===================================================<Cafe KEROPI>=======================================================" << endl;
			}
			else {
				cout << endl << "Maaf input kamu tidak terdeteksi" << endl
					<< endl
					<< "===================================================<Cafe KEROPI>=======================================================" << endl;
			}
		}
		else if (pilihan == 2) {
			cout << endl << "Total Pembelian anda adalah = Rp " << Totalm << endl
				<< endl
				<< "				Terimakasih sudah memesan, Silahkan datang kembali (^v^)7 !" << endl
				<< "===================================================<Cafe KEROPI>=======================================================" << endl;
		}
		else {
			cout << endl << "Maaf input kamu tidak terdeteksi" << endl
				<< endl
				<< "===================================================<Cafe KEROPI>=======================================================" << endl;
		}
	}

	else if (pilihan == 2) {
		cout << endl << "List menu minuman =>" << endl
			<< "Silahkan ketik berapa banyak minuman yang dibeli" << endl
			<< "Ketik 0, jika tidak membeli" << endl;
		cout << "Milk		(10000)	  = ";
		cin >> nmilk;
		cout << "Coffee		(15000)	  = ";
		cin >> ncoffee;
		cout << "Matcha		(16000)	  = ";
		cin >> nmatcha;
		cout << "Tea		(10000)	  = ";
		cin >> ntea;
		cout << "Chocolatte	(16000)	  = ";
		cin >> nchocolatte;
		cout << "Strawberry	(16000)	  = ";
		cin >> nstrawberry;
		cout << "Americano	(16000)	  = ";
		cin >> namericano;
		cout << "Latte		(16000)	  = ";
		cin >> nlatte;

		int Totaln = ((milk * nmilk) + (coffee * ncoffee) + (matcha * nmatcha) + (tea * ntea) + (chocolatte * nchocolatte) +
			(strawberry * nstrawberry) + (americano * namericano) + (latte * nlatte));
		cout << endl << "Total Pembelian anda adalah = Rp " << Totaln << endl;

		cout << "Mau pesen lagi tidak -v- " << endl
			<< "1. Mauu!" << endl
			<< "2. Tidak" << endl
			<< "ketik = ";
		cin >> pilihan;

		if (pilihan == 1) {
			cout << "===================================================<Cafe KEROPI>=======================================================" << endl
				<< "					=-^^Menghitung Total Pembelian^^-=" << endl
				<< endl
				<< "Silahkan pilih yang anda order lagi ^~^" << endl
				<< endl
				<< "List Menu => " << endl
				<< "1. Makanan " << endl
				<< "2. Minuman " << endl
				<< "3. Selesai " << endl
				<< "Masukan Pilihanmu = ";
			cin >> pilihan;

			if (pilihan == 1) {
				cout << endl << "List menu makanan =>" << endl
					<< "Silahkan ketik berapa banyak makanan yang dibeli" << endl
					<< "Ketik 0, jika tidak membeli" << endl;
				cout << "Ramen        (30000)		 = ";
				cin >> nramen;
				cout << "Onigiri Tuna (15000)		 = ";
				cin >> nonigirituna;
				cout << "Tamago       (10000)		 = ";
				cin >> ntamago;
				cout << "Yakitori     (25000)		 = ";
				cin >> nyakitori;
				cout << "Pancake      (20000)		 = ";
				cin >> npancake;
				cout << "Roti Melon   (15000)		 = ";
				cin >> nrotimelon;
				cout << "Miso Soup    (15000)		 = ";
				cin >> nmisosoup;
				cout << "Strawberry Sandwich (12000)	 = ";
				cin >> nssandwich;
				cout << "Mango Sandwich      (12000)	 = ";
				cin >> nmsandwich;
				cout << "Macaron Keropi      (20000)	 = ";
				cin >> nmacaronkeropi;

				int Totalm = ((ramen * nramen) + (onigirituna * nonigirituna) +
					(tamago * ntamago) + (yakitori * nyakitori) + (pancake * npancake) + (rotimelon * nrotimelon) + (misosoup * nmisosoup) +
					(strawberrysandwich * nssandwich) + (mangosandwich * nmsandwich) + (macaronkeropi * nmacaronkeropi) + Totaln);
				cout << endl << "Total Pembelian anda adalah = Rp " << Totalm << endl
					<< endl
					<< "					Terimakasih sudah memesan, Silahkan datang kembali (^v^)7 !" << endl
					<< "===================================================<Cafe KEROPI>=======================================================" << endl;
			}
			else if (pilihan == 2) {
				cout << endl << "List menu minuman =>" << endl
					<< "Silahkan ketik berapa banyak minuman yang dibeli" << endl
					<< "Ketik 0, jika tidak membeli" << endl;
				cout << "Milk		(10000)	  = ";
				cin >> nmilk;
				cout << "Coffee		(15000)	  = ";
				cin >> ncoffee;
				cout << "Matcha		(16000)	  = ";
				cin >> nmatcha;
				cout << "Tea		(10000)	  = ";
				cin >> ntea;
				cout << "Chocolatte	(16000)	  = ";
				cin >> nchocolatte;
				cout << "Strawberry	(16000)	  = ";
				cin >> nstrawberry;
				cout << "Americano	(16000)	  = ";
				cin >> namericano;
				cout << "Latte		(16000)	  = ";
				cin >> nlatte;

				int Total = ((milk * nmilk) + (coffee * ncoffee) + (matcha * nmatcha) + (tea * ntea) + (chocolatte * nchocolatte) +
					(strawberry * nstrawberry) + (americano * namericano) + (latte * nlatte) + Totaln);

				cout << endl << "Total Pembelian anda adalah = Rp " << Total << endl
					<< endl
					<< "				Terimakasih sudah memesan, Silahkan datang kembali (^v^)7 !" << endl
					<< "===================================================<Cafe KEROPI>=======================================================" << endl;


			}
			else if (pilihan == 3) {
				cout << endl << "Total Pembelian anda adalah = Rp " << Totaln << endl
					<< endl
					<< "				Terimakasih sudah memesan, Silahkan datang kembali (^v^)7 !" << endl
					<< "===================================================<Cafe KEROPI>=======================================================" << endl;
			}

			else {
				cout << endl << "Maaf input kamu tidak terdeteksi" << endl
					<< endl
					<< "===================================================<Cafe KEROPI>=======================================================" << endl;
			}

		}
		else if (pilihan == 2) {
			cout << endl << "Total Pembelian anda adalah = Rp " << Totaln << endl
				<< endl
				<< "				Terimakasih sudah memesan, Silahkan datang kembali (^v^)7 !" << endl
				<< "===================================================<Cafe KEROPI>=======================================================" << endl;
		}

		else {
			cout << endl << "Maaf input kamu tidak terdeteksi" << endl
				<< endl
				<< "===================================================<Cafe KEROPI>=======================================================" << endl;
		}

	}

	else if (pilihan == 3) {
		cout << endl << "Total Pembelian anda adalah = Rp " << "0" << endl
			<< endl
			<< "			Terimakasih sudah memesan, Silahkan datang kembali (^v^)7 !" << endl
			<< "===================================================<Cafe KEROPI>=======================================================" << endl;
	}
	else {
		cout << endl << "Maaf input kamu tidak terdeteksi" << endl
			<< endl
			<< "===================================================<Cafe KEROPI>=======================================================" << endl;
	}
	return 0;
}
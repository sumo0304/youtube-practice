import java.util.Scanner;

public class AngiinDaalgawr2 {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        System.out.print("Дүн (₮): ");
        double amount = sc.nextDouble();
        sc.nextLine();

        System.out.print("Гишүүнчлэл: ");
        String type = sc.nextLine().trim().toUpperCase();

        int discount = switch (type) {
            case "GOLD"   -> 15;
            case "SILVER" -> 10;
            case "BRONZE" -> 5;
            default       -> 0;
        };

        boolean bonus = false;
        if (amount >= 100000) {
            discount += 2;
            bonus = true;
        }
        long saved = Math.round(amount * discount / 100);
        long pay = Math.round(amount) - saved;

        if (bonus) {
            System.out.println("Хөнгөлөлт : " + discount + "% (" + (discount - 2) + "% + 2%)");
        } else {
            System.out.println("Хөнгөлөлт : " + discount + "%");
        }
        System.out.printf("Хасагдах : %,d₮%n", saved);
        System.out.printf("Төлөх дүн : %,d₮%n", pay);

        sc.close();
    }
}
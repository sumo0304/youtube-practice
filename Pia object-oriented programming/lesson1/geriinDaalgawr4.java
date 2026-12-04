import java.util.Scanner;
public class geriinDaalgawr4{
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        System.out.print("P: ");
        double P = sc.nextDouble();
        System.out.print("Жилийн хүү (%): ");
        double yearly = sc.nextDouble();
        System.out.print("Сар: ");
        int n = sc.nextInt();

        double r = yearly / 100 / 12;
        double k = Math.pow(1 + r, n);          // (1+r)^n

        long M = Math.round(P * r * k / (k - 1));
        long total = M * n;
        long interest = total - Math.round(P);

        System.out.printf("Сарын төлбөр: %,d₮%n", M);
        System.out.printf("Нийт: %,d₮%n", total);
        System.out.printf("Нийт хүү: %,d₮%n", interest);
    }
}
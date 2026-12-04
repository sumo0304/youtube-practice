import java.util.Scanner;

public class GeriinDaalgawr2 {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        System.out.print("a: ");
        double a = Double.parseDouble(sc.nextLine().trim());
        System.out.print("b: ");
        double b = Double.parseDouble(sc.nextLine().trim());
        System.out.print("c: ");
        double c = Double.parseDouble(sc.nextLine().trim());

        if (a + b > c && a + c > b && b + c > a) {
            String type;
            if (a == b && b == c) {
                type = "Тэгш талт";
            } else if (a == b || b == c || a == c) {
                type = "Адил хажуут";
            } else {
                type = "Элдэв талт";
            }

            double max = Math.max(a, Math.max(b, c));
            if (Math.abs(a * a + b * b + c * c - 2 * max * max) < 1e-9) {
                type = type + ", тэгш өнцөгт";
            }

            System.out.println(type + " гурвалжин");
        } else {
            System.out.println("Гурвалжин үүсэхгүй");
        }

        sc.close();
    }
}
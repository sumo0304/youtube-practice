import java.util.Scanner;

class Rectangle {
    double width;
    double height;

    double area() {
        return width * height;
    }

    double perimeter() {
        return 2 * (width + height);
    }
}

public class geriinDaalgawr5 {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        Rectangle r1 = new Rectangle();
        Rectangle r2 = new Rectangle();

        System.out.print("1-р (өргөн өндөр): ");
        r1.width = sc.nextDouble();
        r1.height = sc.nextDouble();

        System.out.print("2-р (өргөн өндөр): ");
        r2.width = sc.nextDouble();
        r2.height = sc.nextDouble();

        System.out.println("Талбай: " + r1.area() + ", " + r2.area());
        System.out.println("Периметр: " + r1.perimeter() + ", " + r2.perimeter());
        System.out.println("Их талбай: " + Math.max(r1.area(), r2.area()));

        sc.close();
    }
}
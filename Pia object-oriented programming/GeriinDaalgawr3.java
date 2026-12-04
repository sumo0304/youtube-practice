import java.util.Scanner;

public class GeriinDaalgawr3 {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        System.out.print("Илэрхийлэл: ");
        String line = sc.nextLine().trim();

        // 1. Эхний ба сүүлийн хоосон зайн байрлал
        int first = line.indexOf(' ');
        int last = line.lastIndexOf(' ');

        // 2. Хэсэгт хуваах
        String leftStr = line.substring(0, first);
        String op = line.substring(first + 1, last);
        String rightStr = line.substring(last + 1);

        // 3. Тоо болгох
        double a = Double.parseDouble(leftStr);
        double b = Double.parseDouble(rightStr);

        // 4. Оператороор бодох
        if ((op.equals("/") || op.equals("%")) && b == 0) {
            System.out.println("Тэгд хуваах боломжгүй!");
        } else {
            double result = 0;
            boolean known = true;

            switch (op) {
                case "+" -> result = a + b;
                case "-" -> result = a - b;
                case "*" -> result = a * b;
                case "/" -> result = a / b;
                case "%" -> result = a % b;
                default  -> known = false;
            }

            if (known) {
                System.out.println("= " + result);
            } else {
                System.out.println("Танихгүй оператор!");
            }
        }

        sc.close();
    }
}
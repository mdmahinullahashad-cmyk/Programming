public class IfElseLedder {
    public static void main(String[] args){
        /*
         * if-else-if ladder
         * if (condition){
         * //body
         * }
         * else if (condition){
         * //body
         * }
         * else {
         * //body
         * }
        */
        //mark, mark >= 90 -> A+
        //mark < 90 and mark > 80 -> A
        //mark < 80 and mark > 70 -> B
        //Otherwise Fail
        int mark = 75;
        if (mark >= 90 ){
            System.out.println("A+");
        }
        else if(mark > 80 ){
            System.out.println("A");
        }
        else if(mark > 70 ){
            System.out.println("B");
        }
        else {
            System.out.println("Fail");
        }
        int n = 8;
        if(n >= 0){
            if(n % 2 == 0){
                System.out.println("Positive Even Number");
            }
            else{
                System.out.println("Positive Odd Number");                                         
            }
        }
        else{
            System.out.println("Negative Number");
        }
    }
}
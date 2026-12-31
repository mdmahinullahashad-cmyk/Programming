/*
 * Your boss Tony Stark has asked you to meet him to discuss about
 * his new Armor "Mark 2025", but you are to confuse to face him without
 * any preparation, so you asked help from "friday" to give you a hint
 * what Mr. Tony might need to know from you.
 * 
 * Friday has agreed to help you only if you can solve some questions
 * Given by her.
 * Friday has given you two numbers:
 * The power capacity of the armor battery batteryPower = 10000 and 
 * the power required to fly flightpower = 300. Can you calculate:
 * 1.The remaining power after flying?
 * 2.How many flights are possible if each flight requires flightPower?
 */
public class Operator {
    public static void main(String[] args){
        int batteryPower = 10000;
        int flightPower;
        flightPower = 300;
        //int remainingPower = batteryPower - flightPower;
        batteryPower -= flightPower;
        int possibleFlight = batteryPower / flightPower;
        System.out.println("Power Remaining:" + batteryPower);
        System.out.println("Possible Flight:" + possibleFlight);
        System.out.println("Power Remaining with pre increment:" + ++batteryPower);
        System.out.println("Power Remaining with post increment:" + batteryPower++);
        System.out.println("Power Remaining:" + batteryPower);
    }
}
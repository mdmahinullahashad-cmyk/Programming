/*
 * The legend Tony Strak has asked you to make a program to 
 *stor e the info of his new Armor in a java program as 
 *it will be needed by him for upgrading his armor software
 *
 * Armor name is "Mark 2025"
 * Armor version is "0.01"
 * Armor weight is "100.8978 kg"
 * Armor power catagory is "A"
 * Armor has nano.tech.
 * Number of missile can store is 200.
 */
public class Variable {
    public static void main(String[] args){
        String armorName = "Mark 2025";
        float armorVersion = 0.01f;
        double armorWeight = 100.8978d;
        char armorPowerCatagory = 'A';
        boolean isNanoTech = true;
        int maxMissileCap = 200;
        System.out.println("Armor Name:" + armorName);
        System.out.println("Armor Version:" + armorVersion);
        System.out.println("Armor Weight:" + armorWeight);
        System.out.println("Armor Power Catagory:" + armorPowerCatagory);
        System.out.println("Armor is nanoTech:" + isNanoTech);
        System.out.println("Max Missile:" + maxMissileCap);
    }
}
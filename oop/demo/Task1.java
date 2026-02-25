public class Task1 {

public int x;

public int y;

public static int z =1;


public Task1(int x, int y) {

this.x =x;

this.y =y;

}
public static void print(){

System.out.println("Static Variable" + z);


}



public int sum(){
return x + y + z;


}



public static void main(String[] args) {
    
Task1.print();


Task1 t = new Task1(1,2);

System.err.println("Sum of three variables is" + t.sum());



}








}

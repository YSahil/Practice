abstract class Shape
{	abstract void calculateArea();
}

class Circle extends Shape
{	double radius = 5;	
	@Override
	void calculateArea()
	{	double area = 3.14*radius*radius;
		System.out.println("Area of Circle: " + area);
	}
}

class Rectangle extends Shape
{	int length = 5, breadth = 8;
	@Override
	void calculateArea()
	{	int area = length * breadth;
		System.out.println("Area of Rectangle : " + area);
	}
}

public class code7
{	public static void main(String[] args){
		Circle c = new Circle();
		Rectangle r = new Rectangle();
		
		c.calculateArea();
		r.calculateArea();
	}
}
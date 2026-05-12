#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct Product{

    int id;
    char name[50];
    int quantity;
    float price;
};

int main()
{
    //add number of products
    int n;
    printf("Enter the  products: ");
    scanf("%d", &n);

    struct Product *p;
    p=(struct Product*)malloc(n*sizeof(struct Product));
    
    //add product

    for(int i=0;i<n;i++)
    {
        printf("Enter product id: ");
        scanf("%d", &p[i].id);

        printf("Enter product name: ");
        scanf("%s", p[i].name);
        
        printf("Enter product quantity: ");
        scanf("%d", &p[i].quantity);
        
        printf("Enter product price: ");
        scanf("%f", &p[i].price);

    }
//display

printf("Product details");
    for(int i=0;i<n;i++)
    {
        printf("Product id: %d\n", p[i].id);
        printf("Product name: %s\n", p[i].name);
        printf("Product quantity: %d\n", p[i].quantity);
        printf("Product price: %.f\n", p[i].price);
    

//low stock
    if(p[i].quantity <5)
     {
        printf("Low on Stock, refill");
     }   
     printf("\n");
}

//search products
int searchid;
int found=0;
printf("Enter product id to search");
scanf("%d",&searchid);

for(int i=0;i<n;i++)
{
    if(p[i].id=searchid)
    {
        printf("Product found\n");
        printf("Product id: %d\n", p[i].id);
        printf("Product name: %s\n", p[i].name);
        printf("Product quantity: %d\n", p[i].quantity);
        printf("Product price: %.f\n", p[i].price);
      break;
    }
}
if(found=0)
{
    printf("\n Product not found\n");
}

//stock update
int updateid;
int newstock;
printf("Product id to updated stock\n");
scanf("%d",&updateid);

for(int i=0;i<n;i++)
{
    if(p[i].id=updateid)
    {
        printf("Enter new stock");
        scanf("%d",&newstock);
    p[i].quantity=newstock;
    printf("Stock updated successfully\n");
    printf("Updated quantity:%d\n",p[i].quantity);
      break;
    }
}
free(p);

}
#include<stdio.h>
#include<string.h>
#include<stdbool.h>
struct Books{
   char bookName[100];
   char autherName[100];
   int publishYear;
   int status;
};
void addBooks(struct Books *books,int *bookCount){
  int n;
  printf("How many books do you want to store: ");
  scanf("%d",&n);
  if(n<=0)
    printf("Please enter a valid number!\n");
  else if(n>100){
    printf("Cannot add anymore books as storage limt is 100!\n");
  }
  else{
    for(int i=0;i<n;i++){
      printf("\nBook %d:\n",*bookCount+1);
      printf("Enter The Book Name: ");
      scanf(" %[^\n]",books[*bookCount].bookName);
      printf("Enter Auther Name: ");
      scanf(" %[^\n]",books[*bookCount].autherName);
      printf("Enter publish year: ");
      scanf("%d",&books[*bookCount].publishYear);
      books[*bookCount].status=1;
      (*bookCount)++;
    }
    printf("Books added Succesfully!\n\n");
  }
}
void searchBooks(struct Books *books,int *bookCount){
   bool isFound = false;
   char bookName[100];
   printf("Enter the book name to search: ");
   scanf(" %99[^\n]",bookName):
      for(int i=0;i<bookCount;i++){
        if(strcmp(bookName,book[i].bookName) == 0){
           isFound = true;
           printf("Book Found!\n");
           printf("Author: %s, Year: %d\n",book[i].authorName,books[i].publishYear);
           break;
        }
   }
   if (!isFound){
      printf("Book Not Found.\n");
   }
}
void changeStatus();
void checkAvailibility();
void deleteBooks();
int main(){
  int bookCount=0;
  printf("How many books do to add: ");
  scanf("%d",&bookCount);
  struct Books books[100];
  while(1){
    printf("1. Add new books\n"):
    printf("2. Search for abook by name\n");
    printf("3. Changebbooks status\n");
    printf("4. See all the listed books\n");
    printf("5. Delete a listed book\n");
    printf("6. Exit\n");
    printf("------------------------------");
    int choice;
    printf("Enter your choice from (1-5):");
    scanf("%d",&choice);
    if(choice <1 || choice >6)
      printf("Invalid choice!\n");
    else{
    if(choice==1){
      addBooks(books,&bookCount);
    }
    else if(choice==2){
      searchBooks(books,&bookCount);
    }
    else if(choice==3){
      changeStatus();
    }
    else if(choice==4){
      cheackAvailability();
    }
      else if(choice==5){
        deleteBooks();
      }
    else if(choice==6){
      printf("Thank you for usimg our system\n");
      break;
    }
  }
}
return 0;
}

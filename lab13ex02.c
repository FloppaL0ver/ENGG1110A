
/**
 * ENGG1110 Problem Solving by Programming 
 *
 * I declare that the assignment here submitted is original
 * except for source material explicitly acknowledged,
 * and that the same or closely related material has not been
 * previously submitted for another course.
 * I also acknowledge that I am aware of University policy and
 * regulations on honesty in academic work, and of the disciplinary
 * guidelines and procedures applicable to breaches of such
 * policy and regulations, as contained in the website.
 *
 * University Guideline on Academic Honesty:
 *   http://www.cuhk.edu.hk/policy/academichonesty/
 *
 * Student Name : Paisal, Pavat Zhang
 * Student ID   : 1155280121
 * Class/Section: A
 * Date         : 1/12/2026
 */

#include <stdio.h>

int nCk(int n, int k)
{
    if (n==0 || k==0 || n==k)
        return 1;
    return nCk(n-1,k-1) + nCk(n-1,k);
    //could use memoization / tabulation to lessen recursive steps

}

int main()
{  
    int n,k;
    scanf("%d%d",&n,&k);
    printf("%d", nCk(n,k));
}

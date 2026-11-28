char* toLowerCase(char* s) {
    int len =  strlen(s);

   for(int i = 0; i < len; i++)
   {
     if(isupper((unsigned char)s[i]))
       s[i] =  tolower((unsigned char)s[i]);
   }
   return s;
}
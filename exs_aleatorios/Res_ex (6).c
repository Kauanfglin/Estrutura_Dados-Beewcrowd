int T;
scanf("%d", &T);

for (int i = 0; i < T; i++) {      
    char senha[20];
    scanf("%s", senha);          

    int tem_maiuscula = 0, tem_minuscula = 0, tem_digito = 0, tem_outro = 0;

    int len = strlen(senha);

    for (int j = 0; j < len; j++) {
        if (isupper(senha[j])) tem_maiuscula = 1;
        else if (islower(senha[j])) tem_minuscula = 1;
        else if (isdigit(senha[j])) tem_digito = 1;
        else tem_outro = 1;
    }

    int total_chars = 0;
    if (tem_maiuscula) total_chars += 26;
    if (tem_minuscula) total_chars += 26;
    if (tem_digito) total_chars += 10;
    if (tem_outro) total_chars += 32;

    long long combinacoes = pow(total_chars, len);

    printf("%lld\n", combinacoes);
}

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028cb50 */
#define XI_TYPED
#include "sqmdIOWriteMaterial_1028cb50.h"

/* not converted yet: fn_10314d95 */
#ifdef XI_JUDGE32
#include "fn_10314d95_10314d95.h"
#ifdef XI_STACK
#define fn_10314d95(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(fn_10314d95)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define fn_10314d95(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(fn_10314d95)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t fn_10314d95(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10314d95(sp, ...) (fn_10314d95)(__VA_ARGS__)
#endif
void sqmdIOWriteMaterial(void *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_edi, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    double d1;
    double d11;
    double d15;
    double d19;
    double d2;
    double d23;
    double d3;
    double d7;
    uintptr_t t10;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t8;
    uint32_t t9;
    d1 = (double)((struct o_1028cb50_2 *)arg2)->f_1c;
    d2 = (double)((struct o_1028cb50_2 *)arg2)->f_18;
    d3 = (double)((struct o_1028cb50_2 *)arg2)->f_14;
    *out_ecx = (uintptr_t)self;
    t4 = ((uint32_t)fn_10314d95(-24, (*out_ecx), arg1, (uintptr_t)(&g_103ba128), 0u, in_edi, in_edx, 0u, out_eax, out_ecx, out_edx, arg1, (uintptr_t)(&g_103ba128)));
    t5 = (uint32_t)(*out_ecx);
    t6 = (*out_edx);
    d7 = (double)((struct o_1028cb50_2 *)arg2)->f_20;
    *out_ecx = t5;
    t8 = ((uint32_t)fn_10314d95(-44, (*out_ecx), arg1, (uintptr_t)(&g_103ba110), 0u, in_edi, t6, 0u, out_eax, out_ecx, out_edx, arg1, (uintptr_t)(&g_103ba110)));
    t9 = (uint32_t)(*out_ecx);
    t10 = (*out_edx);
    d11 = (double)((struct o_1028cb50_2 *)arg2)->f_24;
    *out_ecx = t9;
    t12 = ((uint32_t)fn_10314d95(-44, (*out_ecx), arg1, (uintptr_t)(&g_103ba0f8), 0u, in_edi, t10, 0u, out_eax, out_ecx, out_edx, arg1, (uintptr_t)(&g_103ba0f8)));
    t13 = (uint32_t)(*out_ecx);
    t14 = (*out_edx);
    d15 = (double)((struct o_1028cb50_2 *)arg2)->f_28;
    *out_ecx = t13;
    t16 = ((uint32_t)fn_10314d95(-44, (*out_ecx), arg1, (uintptr_t)(&g_103ba0e0), 0u, in_edi, t14, 0u, out_eax, out_ecx, out_edx, arg1, (uintptr_t)(&g_103ba0e0)));
    t17 = (uint32_t)(*out_ecx);
    t18 = (*out_edx);
    d19 = (double)((struct o_1028cb50_2 *)arg2)->f_2c;
    *out_ecx = t17;
    t20 = ((uint32_t)fn_10314d95(-44, (*out_ecx), arg1, (uintptr_t)(&g_103ba0c8), 0u, in_edi, t18, 0u, out_eax, out_ecx, out_edx, arg1, (uintptr_t)(&g_103ba0c8)));
    t21 = (uint32_t)(*out_ecx);
    t22 = (*out_edx);
    d23 = (double)((struct o_1028cb50_2 *)arg2)->f_30;
    *out_ecx = t21;
    *out_eax = ((uint32_t)fn_10314d95(-44, (*out_ecx), arg1, (uintptr_t)(&g_103ba0b0), 0u, in_edi, t22, 0u, out_eax, out_ecx, out_edx, arg1, (uintptr_t)(&g_103ba0b0)));
    t24 = (*out_ecx);
    t25 = (*out_edx);
    t26 = ((struct o_1028cb50_2 *)arg2)->f_34 != 0u;
    *out_eax = ((uint32_t)fn_10314d95(-28, (*out_ecx), arg1, (uintptr_t)(&g_103ba098), 0u, in_edi, t25, 0u, out_eax, out_ecx, out_edx, arg1, (uintptr_t)(&g_103ba098)));
    return;
}

#undef fn_10314d95

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdIOWriteMaterial(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) sqmdIOWriteMaterial((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))

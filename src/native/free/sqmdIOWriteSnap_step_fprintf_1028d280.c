/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028d280 */
#define XI_TYPED
#include "sqmdIOWriteSnap_step_fprintf_1028d280.h"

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
void sqmdIOWriteSnap_step_fprintf(void *self, uintptr_t arg1, uintptr_t arg2, uint32_t *arg3, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    if (((int32_t)arg2) <= 0)
    {
        eax = in_eax;
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        esi = 0u;
    L_1028d296:;
        t1 = xi_divs((uint32_t)esi, 0xau);
        t2 = xi_mods((uint32_t)esi, 0xau);
        if (t2 != 0u)
        {
            eax = t1;
            ecx = 0xau;
        }
        else
        {
            eax = t1;
            edx = t2;
            *out_ebx = arg2;
            *out_eax = (uint32_t)eax;
            *out_ecx = 0xau;
            t3 = ((uint32_t)fn_10314d95(-24, (*out_ecx), arg1, (uintptr_t)(&g_103ba45c), 0u, in_edi, edx, esi, out_eax, out_ecx, out_edx, arg1, (uintptr_t)(&g_103ba45c), in_ebp, in_edi, in_esi));
            t4 = (uint32_t)(*out_ecx);
            eax = t3;
            ecx = t4;
        }
        t5 = arg3[(uint32_t)esi];
        *out_ebx = arg2;
        *out_eax = (uint32_t)eax;
        *out_ecx = (uint32_t)ecx;
        t6 = ((uint32_t)fn_10314d95(-28, (*out_ecx), arg1, (uintptr_t)(&g_103ba458), 0u, in_edi, t5, esi, out_eax, out_ecx, out_edx, arg1, (uintptr_t)(&g_103ba458), t5, in_ebp, in_edi));
        t7 = (*out_ecx);
        t8 = (uint32_t)(*out_edx);
        if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)arg2))
        {
            esi = (uint32_t)esi + 1u;
            goto L_1028d296;
        }
        eax = t6;
        ecx = t7;
        edx = t8;
    }
    *out_ebx = arg2;
    ((uint32_t)fn_10314d95(-32, (*out_ecx), arg1, (uintptr_t)(&g_10350e4c), 0u, in_edi, edx, esi, out_eax, out_ecx, out_edx, arg1, (uintptr_t)(&g_10350e4c), in_edi, in_esi, in_ebx));
    *out_ebx = in_ebx;
    return;
}

#undef fn_10314d95

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdIOWriteSnap_step_fprintf(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a10) sqmdIOWriteSnap_step_fprintf((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))

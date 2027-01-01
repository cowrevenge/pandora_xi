/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031a0b4 */
#define XI_TYPED
#include "free_freeptd_1031a0b4_1031a0b4.h"

/* not converted yet: fn_10312eed */
#ifdef XI_JUDGE32
#include "fn_10312eed_10312eed.h"
#ifdef XI_STACK
#define fn_10312eed(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11) ((uintptr_t)(uint32_t)(fn_10312eed)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define fn_10312eed(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11) ((uintptr_t)(uint32_t)(fn_10312eed)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t fn_10312eed(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define fn_10312eed(sp, ...) (fn_10312eed)(__VA_ARGS__)
#endif
void free_freeptd_1031a0b4(void *self, struct o_10035250_v10 *arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    struct o_10035250_v10 *t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (g_103d0900 != 0xffffffffu)
    {
        eax = g_103d0900;
        if (arg1 != 0)
        {
            ecx = (uintptr_t)self;
            edx = in_edx;
            esi = (uintptr_t)arg1;
            goto L_1031a0d8;
        }
        *out_eax = eax;
        *out_edx = in_edx;
        t1 = (struct o_10035250_v10 *)((struct o_10035250_v10 *)(XI_CALL_AT(0, (uintptr_t)g_10329278, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)eax)));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        if (t1 == 0)
        {
            eax = (uintptr_t)t1;
            ecx = t2;
            edx = t3;
            goto L_1031a144;
        }
        ecx = t2;
        edx = t3;
        esi = (uintptr_t)t1;
    L_1031a0d8:;
        if (((struct o_1031a0b4_v13 *)esi)->f_24 != 0u)
        {
            eax = ((struct o_1031a0b4_v13 *)esi)->f_24;
            *out_eax = ((uint32_t)fn_10312eed(-12, ecx, eax, 0u, 0u, 0u, edx, (uintptr_t)((struct o_1031a0b4_v13 *)esi), 0u, out_eax, out_ecx, out_edx));
            t4 = (uint32_t)(*out_edx);
            ecx = eax;
            edx = t4;
        }
        if (((struct o_1031a0b4_v13 *)esi)->f_28 != 0u)
        {
            eax = ((struct o_1031a0b4_v13 *)esi)->f_28;
            *out_eax = ((uint32_t)fn_10312eed(-12, ecx, eax, 0u, 0u, 0u, edx, (uintptr_t)((struct o_1031a0b4_v13 *)esi), 0u, out_eax, out_ecx, out_edx));
            t5 = (uint32_t)(*out_edx);
            ecx = eax;
            edx = t5;
        }
        if (((struct o_1031a0b4_v13 *)esi)->f_30 != 0u)
        {
            eax = ((struct o_1031a0b4_v13 *)esi)->f_30;
            *out_eax = ((uint32_t)fn_10312eed(-12, ecx, eax, 0u, 0u, 0u, edx, (uintptr_t)((struct o_1031a0b4_v13 *)esi), 0u, out_eax, out_ecx, out_edx));
            t6 = (uint32_t)(*out_edx);
            ecx = eax;
            edx = t6;
        }
        if (((struct o_1031a0b4_v13 *)esi)->f_38 != 0u)
        {
            eax = ((struct o_1031a0b4_v13 *)esi)->f_38;
            *out_eax = ((uint32_t)fn_10312eed(-12, ecx, eax, 0u, 0u, 0u, edx, (uintptr_t)((struct o_1031a0b4_v13 *)esi), 0u, out_eax, out_ecx, out_edx));
            t7 = (uint32_t)(*out_edx);
            ecx = eax;
            edx = t7;
        }
        if (((struct o_1031a0b4_v13 *)esi)->f_40 != 0u)
        {
            eax = ((struct o_1031a0b4_v13 *)esi)->f_40;
            *out_eax = ((uint32_t)fn_10312eed(-12, ecx, eax, 0u, 0u, 0u, edx, (uintptr_t)((struct o_1031a0b4_v13 *)esi), 0u, out_eax, out_ecx, out_edx));
            t8 = (uint32_t)(*out_edx);
            ecx = eax;
            edx = t8;
        }
        if (((struct o_1031a0b4_v13 *)esi)->f_44 != 0u)
        {
            eax = ((struct o_1031a0b4_v13 *)esi)->f_44;
            *out_eax = ((uint32_t)fn_10312eed(-12, ecx, eax, 0u, 0u, 0u, edx, (uintptr_t)((struct o_1031a0b4_v13 *)esi), 0u, out_eax, out_ecx, out_edx));
            t9 = (uint32_t)(*out_edx);
            ecx = eax;
            edx = t9;
        }
        if (((struct o_1031a0b4_v13 *)esi)->f_50 == (uintptr_t)(&g_103d2e08))
        {
            eax = ((struct o_1031a0b4_v13 *)esi)->f_50;
        }
        else
        {
            eax = ((struct o_1031a0b4_v13 *)esi)->f_50;
            *out_eax = eax;
            t10 = ((uint32_t)fn_10312eed(-12, ecx, eax, 0u, 0u, 0u, edx, (uintptr_t)((struct o_1031a0b4_v13 *)esi), 0u, out_eax, out_ecx, out_edx));
            t11 = (uint32_t)(*out_edx);
            ecx = eax;
            eax = t10;
            edx = t11;
        }
        *out_eax = (uint32_t)eax;
        t12 = ((uint32_t)fn_10312eed(-12, ecx, (uintptr_t)((struct o_1031a0b4_v13 *)esi), 0u, 0u, 0u, edx, (uintptr_t)((struct o_1031a0b4_v13 *)esi), 0u, out_eax, out_ecx, out_edx));
        t13 = (uint32_t)(*out_edx);
        eax = t12;
        ecx = (uintptr_t)((struct o_1031a0b4_v13 *)esi);
        edx = t13;
    L_1031a144:;
        *out_eax = XI_CALL_AT(-4, (uintptr_t)g_1032927c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)ecx, (uintptr_t)g_103d0900, (uintptr_t)0u);
    }
    return;
}

#undef fn_10312eed

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_freeptd_1031a0b4(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) free_freeptd_1031a0b4((void *)(uintptr_t)(a0), (struct o_10035250_v10 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))

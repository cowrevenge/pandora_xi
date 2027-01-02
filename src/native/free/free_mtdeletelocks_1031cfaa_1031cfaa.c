/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031cfaa */
#define XI_TYPED
#include "free_mtdeletelocks_1031cfaa_1031cfaa.h"
#include "fn_10312eed_10312eed.h"

void free_mtdeletelocks_1031cfaa(void *self, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t in_fs_base)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    ecx = (uintptr_t)self;
    edx = in_edx;
    esi = (uintptr_t)(g_103d29e0);
    edi = g_103292f4;
L_1031cfb7:;
    if ((*((uint32_t *)esi)) == 0u)
    {
        eax = *((uint32_t *)esi);
    }
    else
    {
        eax = *((uint32_t *)esi);
        if ((uintptr_t)((uint32_t *)esi) != (uintptr_t)(&g_103d2a24))
        {
            if ((uintptr_t)((uint32_t *)esi) != (uintptr_t)(&g_103d2a14))
            {
                if ((uintptr_t)((uint32_t *)esi) != (uintptr_t)(&g_103d2a04))
                {
                    if ((uintptr_t)((uint32_t *)esi) != (uintptr_t)(&g_103d29e4))
                    {
                        *out_eax = eax;
                        *out_edx = edx;
                        t1 = XI_CALL_AT(-8, (uintptr_t)edi, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)eax);
                        t2 = (*out_ecx);
                        t3 = (*out_edx);
                        t4 = *((uint32_t *)esi);
                        {
                            l_8.f_0 = in_edi;
                            l_4.f_0 = in_esi;
                            t5 = (uint32_t)(XI_AT(-16) fn_10312eed((void *)t2, t4, reg_ebp, reg_ebx, reg_edi, t3, reg_esi, (struct o_10005a40_v6732 *)in_fs_base, &pnx_callee_eax, out_ecx, out_edx));
                        }
                        t6 = (uint32_t)(*out_edx);
                        eax = t5;
                        ecx = t4;
                        edx = t6;
                    }
                }
            }
        }
    }
    if ((uintptr_t)(((uint32_t *)esi) + (1)) < (uintptr_t)(&g_103d2aa0))
    {
        esi = (uintptr_t)(((uint32_t *)esi) + (1));
        goto L_1031cfb7;
    }
    *out_eax = eax;
    *out_edx = edx;
    t7 = XI_CALL_AT(-8, (uintptr_t)edi, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)g_103d2a04);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    *out_edx = t9;
    t10 = XI_CALL_AT(-8, (uintptr_t)edi, 0x12u, (uintptr_t)0u, (uintptr_t)t8, (uintptr_t)0u, 1u, (uintptr_t)g_103d2a14);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    *out_edx = t12;
    t13 = XI_CALL_AT(-8, (uintptr_t)edi, 0x12u, (uintptr_t)0u, (uintptr_t)t11, (uintptr_t)0u, 1u, (uintptr_t)g_103d2a24);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    XI_CALL_AT(-8, (uintptr_t)edi, 0x12u, (uintptr_t)0u, (uintptr_t)t14, (uintptr_t)0u, 1u, (uintptr_t)g_103d29e4);
    return;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_mtdeletelocks_1031cfaa(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) free_mtdeletelocks_1031cfaa((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8)))

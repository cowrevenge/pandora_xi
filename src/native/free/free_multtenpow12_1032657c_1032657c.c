/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1032657c */
#define XI_TYPED
#include "free_multtenpow12_1032657c_1032657c.h"
#include "free_ld12mul_1032635c_1032635c.h"

void free_multtenpow12_1032657c(uint16_t *arg1, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0x8, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uint32_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10001e70_v187 *)(uintptr_t)(xi_my + (-16)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_24;
    uintptr_t l_20;
    uint32_t l_1c;
    uint32_t l_18;
    uint32_t l_14;
    struct o_10001e70_v187 l_10;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t eax;
    uintptr_t ebx;
    uintptr_t edi = in_edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    l_4 = in_ebp;
    l_14 = in_ebx;
    if (arg_0x8 != 0u)
    {
        sf = ((int32_t)arg_0x8) < 0;
        if (!sf)
        {
            ebx = (uintptr_t)(((struct o_103d38b0 *)&g_103d3818.p_98));
        }
        else
        {
            t1 = -arg_0x8;
            arg_0x8 = t1;
            ebx = (uintptr_t)(&g_103d3a10);
        }
        if (arg3 == 0u)
        {
            *arg1 = (uint16_t)0u;
        }
        if (arg_0x8 != 0u)
        {
            l_18 = in_esi;
            l_1c = in_edi;
            edx = in_edx;
        L_103265b6:;
            t2 = arg_0x8;
            arg_0x8 = (uint32_t)((uint32_t)(((int32_t)t2) >> 3u));
            if ((t2 & 7u) == 0u)
            {
                ebx = (uint32_t)ebx + 0x54u;
            }
            else
            {
                eax = t2 & 7u;
                ebx = (uint32_t)ebx + 0x54u;
                if (((struct o_1032657c_v21 *)ebx)->a_0[(int32_t)eax].f_0_2 < 0x8000u)
                {
                    esi = (uintptr_t)(&((struct o_1032657c_v21 *)ebx)->a_0[(int32_t)eax]);
                    eax = eax * 3u;
                }
                else
                {
                    esi = (uintptr_t)(&((struct o_1032657c_v21 *)ebx)->a_0[(int32_t)eax]);
                    eax = eax * 3u;
                    edi = (uintptr_t)(&l_10);
                    *((uint32_t *)edi) = ((struct o_1032657c_v29 *)esi)->f_0_4;
                    esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                    *((uint32_t *)edi) = ((struct o_1032657c_v29 *)esi)->f_0_4;
                    esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                    *((uint32_t *)edi) = ((struct o_1032657c_v29 *)esi)->f_0_4;
                    esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                    *((uint32_t *)((unsigned char *)&l_10.f_0 + 2)) = (uint32_t)((*((uint32_t *)((unsigned char *)&l_10.f_0 + 2))) - 1u);
                    esi = (uintptr_t)(&l_10);
                }
                l_20 = esi;
                l_24 = (uintptr_t)arg1;
                *out_edx = edx;
                ((XI_AT(-40) free_ld12mul_1032635c(0u, 0u, (uintptr_t)arg1, esi, edi, esi, ebx, edi, (struct o_10003640_1 *)esi, (uintptr_t)arg1, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                t3 = (uint32_t)(*out_edx);
                edx = t3;
            }
            if (arg_0x8 != 0u)
            {
                goto L_103265b6;
            }
        }
    }
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_multtenpow12_1032657c(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a8) free_multtenpow12_1032657c((uint16_t *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a9), (uintptr_t *)(uintptr_t)(a10)))

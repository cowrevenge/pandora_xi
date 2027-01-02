/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1032657c */
#define XI_TYPED
#include "free_multtenpow12_1032657c_1032657c.h"
#include "free_ld12mul_1032635c_1032635c.h"

void free_multtenpow12_1032657c(uint16_t *arg1, uint32_t arg3, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t arg_0x8, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t eax;
    uintptr_t ebx;
    struct o_100013c0_t3 *edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    l_4.f_0 = in_ebp;
    l_14.f_0 = in_ebx;
    if (arg_0x8 != 0)
    {
        sf = ((int32_t)arg_0x8) < 0;
        if (!sf)
        {
            ebx = (uintptr_t)(((struct o_103d38b0 *)&g_103d3818.p_98));
        }
        else
        {
            t1 = -(uint32_t)arg_0x8;
            arg_0x8 = t1;
            ebx = (uintptr_t)(&g_103d3a10);
        }
        if (arg3 == 0u)
        {
            *arg1 = (uint16_t)0u;
        }
        if (arg_0x8 != 0)
        {
            l_18.f_0 = in_esi;
            l_1c.f_0 = in_edi;
            edx = in_edx;
        L_103265b6:;
            t2 = arg_0x8;
            arg_0x8 = (uint32_t)(((int32_t)t2) >> 3u);
            if (((uint32_t)t2 & 7u) == 0u)
            {
                ebx = (uint32_t)ebx + 0x54u;
            }
            else
            {
                eax = (uint32_t)t2 & 7u;
                ebx = (uint32_t)ebx + 0x54u;
                if (((struct o_1032657c_v24 *)ebx)->a_0[(int32_t)eax].f_0_2 < 0x8000u)
                {
                    esi = (uintptr_t)(&((struct o_1032657c_v24 *)ebx)->a_0[(int32_t)eax]);
                    eax = eax * 3u;
                }
                else
                {
                    esi = (uintptr_t)(&((struct o_1032657c_v24 *)ebx)->a_0[(int32_t)eax]);
                    eax = eax * 3u;
                    edi = &l_10;
                    edi->f_0 = ((struct o_1032657c_v32 *)esi)->f_0_4;
                    edi->f_0 = ((struct o_1032657c_v32 *)esi)->f_0_4;
                    edi->f_0 = ((struct o_1032657c_v32 *)esi)->f_0_4;
                    *((uint32_t *)((unsigned char *)&l_10.f_0 + 2)) = (uint32_t)((*((uint32_t *)((unsigned char *)&l_10.f_0 + 2))) - 1u);
                    esi = (uintptr_t)(&l_10);
                }
                l_20.f_0 = esi;
                l_24.f_0 = (uintptr_t)arg1;
                *out_edx = edx;
                {
                    l_1c.f_0 = in_edi;
                    l_18.f_0 = in_esi;
                    pnx_callee_eax = reg_eax;
                    ((XI_AT(-40) free_ld12mul_1032635c(0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebx, reg_edi, (struct o_10003640_1 *)reg_esi, (uintptr_t)arg1, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                }
                t3 = (*out_edx);
                edx = t3;
            }
            if (((uint32_t)arg_0x8) != 0u)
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
#define free_multtenpow12_1032657c(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a8) free_multtenpow12_1032657c((uint16_t *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))

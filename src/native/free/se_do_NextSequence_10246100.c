/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10246100 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "se_do_NextSequence_10246100.h"
#include "LobbyThread_NextSequence_10245f50.h"
#include "SqsIopCommandEntry_1024c080.h"

uintptr_t se_do_NextSequence(uintptr_t self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uintptr_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    struct o_10038330_v30 *t5;
    uintptr_t t6;
    if (((int32_t)(arg1 & 0x80000003u)) >= 0)
    {
        edx = arg1 & 0x80000003u;
    }
    else
    {
        edx = (((arg1 & 0x80000003u) - 1u) | 0xfffffffcu) + 1u;
    }
    if ((uintptr_t)(*(struct o_10164b80_v7 **)((unsigned char *)(*((struct o_1024b9b0_v135 **)&g_10668c78.a_0[0].p_48c)) + ((int32_t)((uint32_t)edx)) * XI_BY(4, 8))) < 0)
    {
        eax = 0u;
    }
    else
    {
        *out_eax = 0u;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t1 = (LobbyThread_NextSequence((struct o_10021680_v65 *)self, &pnx_callee_eax), pnx_callee_eax);
        }
        t2 = (*out_edx);
        t3 = xi_divs(arg2, 0x3e8u);
        t4 = xi_mods(arg2, 0x3e8u);
        t5 = (struct o_10038330_v30 *)XI_NARROW(t4 + ((uint32_t)(((uintptr_t)(*(struct o_10164b80_v7 **)((unsigned char *)(*((struct o_1024b9b0_v135 **)&g_10668c78.a_0[0].p_48c)) + ((int32_t)((uint32_t)t2)) * XI_BY(4, 8)))) * 0x3e8u)));
        *out_edx = (uintptr_t)t5;
        SqsIopCommandEntry(0u, arg3 & 0x7fu, arg4 & 0x7fu, 0u, 0u, 0u, 2u, t5, t1, in_df, (*out_eax), reg_ebx, reg_ecx, reg_edi, reg_esi, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t6 = (*out_edx);
        eax = t1;
        edx = t6;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define se_do_NextSequence(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)se_do_NextSequence((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))

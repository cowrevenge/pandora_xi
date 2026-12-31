/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10107780 */
#define XI_TYPED
#include "FFWCaClrQueryRank_wrapper_inner_step_shared_step_10107780.h"

uint32_t FFWCaClrQueryRank_wrapper_inner_step_shared_step(struct o_10105fa0_0 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_edx)
{
    uint32_t ebp;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    t1 = (in_ebp & 0xffff0000u) | arg1->f_20;
    if (((int32_t)((uint16_t)t1)) <= 0)
    {
        edx = in_edx;
        ebp = t1;
        edi = (uint16_t)t1;
        goto L_101077ab;
    }
    edx = in_edx;
    ebp = t1;
    esi = 0u;
    edi = (uint16_t)t1;
L_1010779b:;
    if (((uint8_t)arg2) == (arg1->a_4[(int32_t)esi] & 0x1fu))
    {
        goto L_101077d5;
    }
    edx = (edx & 0xffffff00u) | (arg1->a_4[(int32_t)esi] & 0x1fu);
    if (((int32_t)(esi + 1u)) < ((int32_t)edi))
    {
        esi = esi + 1u;
        goto L_1010779b;
    }
L_101077ab:;
    if (((uint16_t)ebp) >= 8u)
    {
        goto L_101077d5;
    }
    arg1->a_4[(int32_t)edi] = (uint8_t)((uint8_t)((((((int32_t)arg3) >= 0) - 1u) & 0x80u) | arg2));
    arg1->f_20 = (uint16_t)((uint16_t)(arg1->f_20 + 1u));
    return 1u;
L_101077d5:;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaClrQueryRank_wrapper_inner_step_shared_step(a0, a1, a2, a3, a4) FFWCaClrQueryRank_wrapper_inner_step_shared_step((struct o_10105fa0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100222b0 */
#define XI_TYPED
#include "XiSkeletonActor_update_turn_with_pitch_inner_step_100222b0.h"
#include "XiSkeletonActor_update_turn_with_pitch_inner_step_inner_step_10022290.h"

uint32_t XiSkeletonActor_update_turn_with_pitch_inner_step(void *self, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx)
{
    uint32_t reg_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    t1 = arg_0x4;
    *out_ecx = (uintptr_t)self;
    t2 = XiSkeletonActor_update_turn_with_pitch_inner_step_inner_step(t1);
    t3 = (*out_ecx);
    if (((int32_t)t2) >= 0)
    {
        eax = t2;
        ecx = t3;
        goto L_100222ca;
    }
    xi_fpush(pnx_st, pnx_top, (double)g_103295d8);
    return reg_eax;
L_100222ca:;
    t4 = *(uint8_t *)(eax + ecx + 20);
    arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)t4))) << 0);
    if (((uint8_t)t4) != 0xffu)
    {
        goto L_100222df;
    }
    xi_fpush(pnx_st, pnx_top, (double)g_103295d8);
    return reg_eax;
L_100222df:;
    t5 = (uint8_t)((uint32_t)arg_0x4);
    arg_0x4 = t5;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)g_1032a428)));
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_update_turn_with_pitch_inner_step(a0, a1, a2, a3, a4, a5, a6) XiSkeletonActor_update_turn_with_pitch_inner_step((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6))

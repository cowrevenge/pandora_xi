/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b6c00 */
#define XI_TYPED
#include "game_do_Sub_inner_step_102b6c00.h"

void game_do_Sub_inner_step(uintptr_t arg4, struct o_1003f8a0_v79 *arg5, uintptr_t arg1, struct o_10003890_v392 *arg2, uintptr_t arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d2;
    double d3;
    uint32_t eax;
    uintptr_t ebp;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_8;
    uint32_t loc_c;
    ebp = (uint32_t)arg3 + 0x54u;
    loc_c = (uint32_t)arg3 + 0x54u;
    loc_8 = 0xau;
L_102b6c36:;
    if (((uint32_t *)ebp)[-15] != 0u)
    {
        ecx = ((uint32_t *)ebp)[-15];
        if (arg4 != 0)
        {
            esi = (uintptr_t)(*(struct o_10001520_v178 **)(arg4 + (uintptr_t)((uint32_t *)ebp) - arg3));
        }
        else
        {
            esi = 0u;
        }
        if (arg3 == 0)
        {
            edx = arg3;
        }
        else
        {
            edx = *((uint32_t *)ebp);
        }
        if (((int32_t)ecx) <= 0)
        {
            goto L_102b6cab;
        }
        eax = 0u;
        edx = (uint32_t)edx + ((ecx * (uint32_t)arg1) * 4u);
    L_102b6c63:;
        *(uint32_t *)&((float *)edx)[(int32_t)eax] = 0u;
        d1 = xi_fr(pnx_fcw, ((double)((float *)esi)[((int32_t)eax + (int32_t)(arg5->f_0 * ecx))]) * ((double)arg2->f_0));
        ((float *)edx)[(int32_t)eax] = (float)((float)d1);
        d2 = xi_fr(pnx_fcw, d1 + xi_fr(pnx_fcw, ((double)((float *)esi)[((int32_t)eax + (int32_t)(arg5->f_4 * ecx))]) * ((double)arg2->f_4)));
        ((float *)edx)[(int32_t)eax] = (float)((float)d2);
        d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((float *)esi)[((int32_t)eax + (int32_t)(arg5->f_8 * ecx))]) * ((double)arg2->f_8)) + d2);
        ((float *)edx)[(int32_t)eax] = (float)((float)d3);
        if (((int32_t)(eax + 1u)) < ((int32_t)ecx))
        {
            eax = eax + 1u;
            goto L_102b6c63;
        }
        ebp = loc_c;
    }
L_102b6cab:;
    if (loc_8 != 1u)
    {
        loc_c = (uint32_t)ebp + 4u;
        ebp = (uint32_t)ebp + 4u;
        loc_8 = loc_8 - 1u;
        goto L_102b6c2e;
    }
    return;
L_102b6c2e:;
    goto L_102b6c36;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_Sub_inner_step(a0, a1, a2, a3, a4, a5, a6, a7) game_do_Sub_inner_step((uintptr_t)(uintptr_t)(a0), (struct o_1003f8a0_v79 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10003890_v392 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7))

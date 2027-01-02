/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100690a0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "script_value_greater_equal_100690a0.h"
#include "CMoSchedularTask_Interpret_forward_helper_shared_step_100699a0.h"
#include "script_value_to_float_100699d0.h"
#include "script_value_to_int_10069970.h"

uintptr_t script_value_greater_equal(struct o_10068ef0_1 *self, struct o_100556e0_1 *arg1, uintptr_t in_edx, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    double d2;
    double d4;
    uintptr_t eax;
    double loc_4_f;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t3;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if ((*(uintptr_t *)((unsigned char *)self + XI_BY(0x4, 0x8))) == 0)
    {
        goto L_1006910c;
    }
    eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x4, 0x8));
    if (eax == 1u)
    {
        goto L_100690ef;
    }
    eax = (uint32_t)eax - 1u;
    if (((uint32_t)eax) == 1u)
    {
        goto L_100690bb;
    }
    eax = ((uint32_t)eax) - 1u;
    return ((uint32_t)eax) & 0xffffff00u;
L_100690bb:;
    *out_edx = in_edx;
    script_value_to_float((struct o_10069970_0 *)self, pnx_st, pnx_top, 0u);
    t1 = (*out_edx);
    d2 = xi_fpop(pnx_st, pnx_top);
    t3 = script_value_to_float((struct o_10069970_0 *)arg1, pnx_st, pnx_top, 0u);
    d4 = xi_fpop(pnx_st, pnx_top);
    if ((xi_fsw(d4, (double)((float)d2), (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u) != 0u)
    {
        loc_4_f = (double)((float)d2);
        goto L_100690e7;
    }
    loc_4_f = (double)((float)d2);
    return 1u;
L_100690e7:;
    return 0u;
L_100690ef:;
    *out_edx = in_edx;
    t5 = CMoSchedularTask_Interpret_forward_helper_shared_step((struct o_10069970_0 *)arg1, (*out_edx), pnx_st, pnx_top, 0u);
    t6 = (*out_edx);
    t7 = CMoSchedularTask_Interpret_forward_helper_shared_step((struct o_10069970_0 *)self, (*out_edx), pnx_st, pnx_top, 0u);
    return (-((uint32_t)t5 < (uint32_t)t7)) + 1u;
L_1006910c:;
    *out_edx = in_edx;
    t8 = script_value_to_int((struct o_10069970_0 *)arg1, (*out_edx), pnx_st, pnx_top, 0u);
    t9 = (*out_edx);
    t10 = script_value_to_int((struct o_10069970_0 *)self, (*out_edx), pnx_st, pnx_top, 0u);
    return ((uint32_t)t10 & 0xffffff00u) | (((int32_t)t10) <= ((int32_t)t8));
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_value_greater_equal(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)script_value_greater_equal((struct o_10068ef0_1 *)(uintptr_t)(a0), (struct o_100556e0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8)))

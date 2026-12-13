/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100690a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_value_greater_equal_100690a0.h"
#include "CMoSchedularTask_Interpret_forward_helper_shared_step_100699a0.h"
#include "script_value_to_float_100699d0.h"
#include "script_value_to_int_10069970.h"

uint32_t script_value_greater_equal(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t in_fswx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d2;
    double d4;
    uint32_t eax;
    double loc_4_f;
    uint32_t t1;
    uint32_t t10;
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(self + (4)) == 0u) goto L_1006910c;
    eax = xi_ld32(self + (4));
    if (eax == 1u) goto L_100690ef;
    eax = eax - 1u;
    if (eax == 1u) goto L_100690bb;
    eax = eax - 1u;
    return eax & 0xffffff00u;
L_100690bb: ;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    script_value_to_float((unsigned char *)(uintptr_t)(uintptr_t)(self), &pnx_callee_st, &pnx_callee_top, 0u);
    t1 = machine_edx;
    d2 = xi_fpop(pnx_st, pnx_top);
    t3 = script_value_to_float(XI_CAST(unsigned char *, arg1), &pnx_callee_st, &pnx_callee_top, 0u);
    d4 = xi_fpop(pnx_st, pnx_top);
    if ((xi_fsw(d4, (double)(float)d2, (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        loc_4_f = (double)(float)d2;
        goto L_100690e7;
    }
    loc_4_f = (double)(float)d2;
    return 1u;
L_100690e7: ;
    return 0u;
L_100690ef: ;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t5 = CMoSchedularTask_Interpret_forward_helper_shared_step(XI_CAST(unsigned char *, arg1), 0u, &pnx_callee_st, &pnx_callee_top, 0u);
    t6 = machine_edx;
    t7 = (uint32_t)(uintptr_t)(CMoSchedularTask_Interpret_forward_helper_shared_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, &pnx_callee_st, &pnx_callee_top, 0u));
    return -(t5 < t7) + 1u;
L_1006910c: ;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t8 = script_value_to_int(XI_CAST(unsigned char *, arg1), 0u, &pnx_callee_st, &pnx_callee_top, 0u);
    t9 = machine_edx;
    t10 = (uint32_t)(uintptr_t)(script_value_to_int((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, &pnx_callee_st, &pnx_callee_top, 0u));
    return (t10 & 0xffffff00u) | (int32_t)t10 <= (int32_t)t8;
    return eax;
}

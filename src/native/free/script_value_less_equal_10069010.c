/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10069010 */
#define XI_TYPED
#include "script_value_less_equal_10069010.h"

/* not converted yet: script_value_to_int */
#ifdef XI_JUDGE32
#include "script_value_to_int_10069970.h"
#define script_value_to_int(a0, a1, a3, a4, a5) ((uintptr_t)(uint32_t)(script_value_to_int)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a3), (a4), (a5)))
#else
extern uintptr_t script_value_to_int(uintptr_t, uintptr_t, double *, unsigned *, uint32_t);
#endif
/* not converted yet: CMoSchedularTask_Interpret_forward_helper_shared_step */
#ifdef XI_JUDGE32
#include "CMoSchedularTask_Interpret_forward_helper_shared_step_100699a0.h"
#define CMoSchedularTask_Interpret_forward_helper_shared_step(a0, a1, a3, a4, a5) ((uintptr_t)(uint32_t)(CMoSchedularTask_Interpret_forward_helper_shared_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a3), (a4), (a5)))
#else
extern uintptr_t CMoSchedularTask_Interpret_forward_helper_shared_step(uintptr_t, uintptr_t, double *, unsigned *, uint32_t);
#endif
/* not converted yet: script_value_to_float */
#ifdef XI_JUDGE32
#include "script_value_to_float_100699d0.h"
#define script_value_to_float(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(script_value_to_float)((unsigned char *)(uintptr_t)(a0), (a1), (a2), (a3)))
#else
extern uintptr_t script_value_to_float(uintptr_t, double *, unsigned *, uint32_t);
#endif
uint32_t script_value_less_equal(struct o_1003c740_0 *self, struct o_100141c0_0 *arg1, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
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
    if (self->f_4 == 0u)
    {
        goto L_1006907a;
    }
    eax = self->f_4;
    if (eax == 1u)
    {
        goto L_1006905d;
    }
    eax = eax - 1u;
    if (eax == 1u)
    {
        goto L_1006902b;
    }
    eax = eax - 1u;
    return eax & 0xffffff00u;
L_1006902b:;
    *out_edx = in_edx;
    ((uint32_t)script_value_to_float((uintptr_t)self, pnx_st, pnx_top, 0u));
    t1 = (uint32_t)(*out_edx);
    d2 = xi_fpop(pnx_st, pnx_top);
    t3 = ((uint32_t)script_value_to_float((uintptr_t)arg1, pnx_st, pnx_top, 0u));
    d4 = xi_fpop(pnx_st, pnx_top);
    if (!(d4 <= ((double)((float)d2))))
    {
        loc_4_f = (double)((float)d2);
        goto L_10069055;
    }
    loc_4_f = (double)((float)d2);
    return 1u;
L_10069055:;
    return 0u;
L_1006905d:;
    *out_edx = in_edx;
    t5 = ((uint32_t)CMoSchedularTask_Interpret_forward_helper_shared_step((uintptr_t)arg1, (uint32_t)(*out_edx), pnx_st, pnx_top, 0u));
    t6 = (uint32_t)(*out_edx);
    t7 = ((uint32_t)CMoSchedularTask_Interpret_forward_helper_shared_step((uintptr_t)self, (uint32_t)(*out_edx), pnx_st, pnx_top, 0u));
    return (-(t7 < t5)) + 1u;
L_1006907a:;
    *out_edx = in_edx;
    t8 = ((uint32_t)script_value_to_int((uintptr_t)arg1, (uint32_t)(*out_edx), pnx_st, pnx_top, 0u));
    t9 = (uint32_t)(*out_edx);
    t10 = ((uint32_t)script_value_to_int((uintptr_t)self, (uint32_t)(*out_edx), pnx_st, pnx_top, 0u));
    return (t10 & 0xffffff00u) | (((int32_t)t10) >= ((int32_t)t8));
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_value_less_equal(a0, a1, a2, a3, a4, a5, a6, a7) script_value_less_equal((struct o_1003c740_0 *)(uintptr_t)(a0), (struct o_100141c0_0 *)(uintptr_t)(a1), (a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7))

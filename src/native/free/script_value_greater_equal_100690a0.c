/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100690a0 */
#define XI_TYPED
#include "script_value_greater_equal_100690a0.h"

/* not converted yet: script_value_to_int */
#ifdef XI_JUDGE32
#include "script_value_to_int_10069970.h"
#ifdef XI_STACK
#define script_value_to_int(sp, a0, a1, a3, a4, a5) ((uintptr_t)(uint32_t)(script_value_to_int)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (a3), (a4), (a5)))
#else
#define script_value_to_int(sp, a0, a1, a3, a4, a5) ((uintptr_t)(uint32_t)(script_value_to_int)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a3), (a4), (a5)))
#endif
#else
extern uintptr_t script_value_to_int(uintptr_t, uintptr_t, double *, unsigned *, uint32_t);
#define script_value_to_int(sp, ...) (script_value_to_int)(__VA_ARGS__)
#endif
/* not converted yet: CMoSchedularTask_Interpret_forward_helper_shared_step */
#ifdef XI_JUDGE32
#include "CMoSchedularTask_Interpret_forward_helper_shared_step_100699a0.h"
#ifdef XI_STACK
#define CMoSchedularTask_Interpret_forward_helper_shared_step(sp, a0, a1, a3, a4, a5) ((uintptr_t)(uint32_t)(CMoSchedularTask_Interpret_forward_helper_shared_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (a3), (a4), (a5)))
#else
#define CMoSchedularTask_Interpret_forward_helper_shared_step(sp, a0, a1, a3, a4, a5) ((uintptr_t)(uint32_t)(CMoSchedularTask_Interpret_forward_helper_shared_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a3), (a4), (a5)))
#endif
#else
extern uintptr_t CMoSchedularTask_Interpret_forward_helper_shared_step(uintptr_t, uintptr_t, double *, unsigned *, uint32_t);
#define CMoSchedularTask_Interpret_forward_helper_shared_step(sp, ...) (CMoSchedularTask_Interpret_forward_helper_shared_step)(__VA_ARGS__)
#endif
/* not converted yet: script_value_to_float */
#ifdef XI_JUDGE32
#include "script_value_to_float_100699d0.h"
#define script_value_to_float(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(script_value_to_float)((unsigned char *)(uintptr_t)(a0), (a1), (a2), (a3)))
#else
extern uintptr_t script_value_to_float(uintptr_t, double *, unsigned *, uint32_t);
#endif
uint32_t script_value_greater_equal(struct o_10068f80_0 *self, struct o_10068380_v23 *arg1, uint32_t in_edx, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    XI_ENTER
    double d2;
    double d4;
    uintptr_t eax;
    double loc_4_f;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t3;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (self->a_0[0].f_4 == 0)
    {
        goto L_1006910c;
    }
    eax = self->a_0[0].f_4;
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
    script_value_to_float((uintptr_t)self, pnx_st, pnx_top, pnx_fcw);
    t1 = (uint32_t)(*out_edx);
    d2 = xi_fpop(pnx_st, pnx_top);
    t3 = script_value_to_float((uintptr_t)arg1, pnx_st, pnx_top, pnx_fcw);
    d4 = xi_fpop(pnx_st, pnx_top);
    if ((xi_fsw(d4, (double)((float)d2), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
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
    t5 = CMoSchedularTask_Interpret_forward_helper_shared_step(-16, (uintptr_t)arg1, (*out_edx), pnx_st, pnx_top, pnx_fcw);
    t6 = (uint32_t)(*out_edx);
    t7 = CMoSchedularTask_Interpret_forward_helper_shared_step(-16, (uintptr_t)self, (*out_edx), pnx_st, pnx_top, pnx_fcw);
    return (-((uint32_t)t5 < (uint32_t)t7)) + 1u;
L_1006910c:;
    *out_edx = in_edx;
    t8 = script_value_to_int(-16, (uintptr_t)arg1, (*out_edx), pnx_st, pnx_top, pnx_fcw);
    t9 = (uint32_t)(*out_edx);
    t10 = script_value_to_int(-16, (uintptr_t)self, (*out_edx), pnx_st, pnx_top, pnx_fcw);
    return ((uint32_t)t10 & 0xffffff00u) | (((int32_t)t10) <= ((int32_t)t8));
    return (uint32_t)eax;
}

#undef script_value_to_int
#undef CMoSchedularTask_Interpret_forward_helper_shared_step
#undef script_value_to_float

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_value_greater_equal(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) script_value_greater_equal((struct o_10068f80_0 *)(uintptr_t)(a0), (struct o_10068380_v23 *)(uintptr_t)(a1), (a2), (a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8)))

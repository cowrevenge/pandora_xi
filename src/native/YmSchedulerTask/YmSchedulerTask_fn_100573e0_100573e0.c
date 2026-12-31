/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100573e0 */
#define XI_TYPED
#include "YmSchedulerTask_fn_100573e0_100573e0.h"

/* not converted yet: YmSchedulerTask_fn_10057cc0 */
#ifdef XI_JUDGE32
#include "YmSchedulerTask_fn_10057cc0_10057cc0.h"
#ifdef XI_STACK
#define YmSchedulerTask_fn_10057cc0(sp, a0, a1, a3) (YmSchedulerTask_fn_10057cc0)((struct YmSchedulerTask *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a3))
#else
#define YmSchedulerTask_fn_10057cc0(sp, a0, a1, a3) (YmSchedulerTask_fn_10057cc0)((struct YmSchedulerTask *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a3))
#endif
#else
extern void YmSchedulerTask_fn_10057cc0(uintptr_t, uintptr_t, uintptr_t);
#define YmSchedulerTask_fn_10057cc0(sp, ...) (YmSchedulerTask_fn_10057cc0)(__VA_ARGS__)
#endif
uintptr_t YmSchedulerTask_fn_100573e0(struct o_100573e0_0 *self, struct o_100573e0_1 *arg1, uint32_t arg2, struct o_10004f10_18 *arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax = 0u;
    struct o_10044970_v272 *t1;
    uint32_t t2;
    struct o_10044970_v272 *t3;
    struct o_100573e0_v9 *t4;
    self->f_90 = 0u;
    self->f_140 = (uint8_t)0u;
    self->f_ac = 0u;
    (YmSchedulerTask_fn_10057cc0(-24, (uintptr_t)self, (uintptr_t)arg3, (uintptr_t)arg3), 0u);
    t1 = arg1->f_14;
    self->f_80 = (struct o_10053a00_v13 *)t1;
    if (arg2 == 0u)
    {
        goto L_10057425;
    }
    if (arg2 != 1u)
    {
        goto L_10057461;
    }
    self->f_141 = (uint8_t)((uint8_t)arg2);
L_10057425:;
    self->f_9c = 0x3f800000u;
L_1005742f:;
    self->f_a0 = 0u;
    self->f_84 = 0;
    t3 = arg1->f_14;
    self->f_80 = (struct o_10053a00_v13 *)t3;
    self->f_94 = 0u;
    self->f_98 = 0u;
    t4 = arg1->f_74;
    self->f_88 = (struct o_n17472 *)t4;
    *out_edx = (uintptr_t)t4;
    return eax;
L_10057461:;
    if (self->f_80 == 0)
    {
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)self->f_80;
        eax = ((struct o_10053a00_v13 *)eax)->a_0[0].f_0;
    }
    t2 = ((struct o_100573e0_v13 *)eax)->f_7c;
    self->f_9c = (float)((float)xi_fr(pnx_fcw, ((double)((int64_t)cow_i64(arg2, 0u))) / ((double)((int32_t)t2))));
    goto L_1005742f;
}

#undef YmSchedulerTask_fn_10057cc0

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSchedulerTask_fn_100573e0(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a4) YmSchedulerTask_fn_100573e0((struct o_100573e0_0 *)(uintptr_t)(a0), (struct o_100573e0_1 *)(uintptr_t)(a1), (a2), (struct o_10004f10_18 *)(uintptr_t)(a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8))))

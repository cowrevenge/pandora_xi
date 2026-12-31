/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10074ed0 */
#define XI_TYPED
#include "CMoDX_do_CreateElemMcb_10074ed0.h"

/* not converted yet: YmTask_fn_100748f0 */
#ifdef XI_JUDGE32
#include "YmTask_fn_100748f0_100748f0.h"
#define YmTask_fn_100748f0(a0, a1, a2) ((uintptr_t)(uint32_t)(YmTask_fn_100748f0)((struct YmTask *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t YmTask_fn_100748f0(uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t CMoDX_do_CreateElemMcb(struct o_10074db0_0 *self, struct o_10074ed0_1 *arg1, uint32_t arg2, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t ecx;
    uintptr_t edx;
    struct o_10074db0_v0 *t1;
    uintptr_t t2;
    struct o_10074ed0_5 *t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_10028850_v109 *t6;
    uint32_t t7;
    t1 = self->f_d58->f_c;
    t2 = (uintptr_t)self->f_d58;
    self->f_d58 = (struct o_10074f60_v0 *)t1;
    ((uint32_t)YmTask_fn_100748f0(t2, in_edx, out_edx));
    t3 = ((struct o_10074ed0_5 *)(*out_ecx));
    t3->f_c = (uintptr_t)arg1;
    t4 = (uintptr_t)arg1->f_8;
    t5 = (uintptr_t)arg1->f_8;
    t3->f_8 = t4;
    if (t5 != 0)
    {
        ecx = (uintptr_t)t3;
        t6 = arg1->f_8;
        t6->f_c = ecx;
        edx = (uintptr_t)t6;
    }
    else
    {
        ecx = (uintptr_t)t3;
        edx = t4;
        self->f_d50 = ecx;
    }
    arg1->f_8 = (struct o_10028850_v109 *)((struct o_10074ed0_v17 *)ecx);
    ((struct o_10074ed0_v17 *)ecx)->f_4 = arg2;
    t7 = self->f_d44 + 1u;
    self->f_d44 = t7;
    *out_edx = edx;
    return (uintptr_t)((struct o_10074ed0_v17 *)ecx);
    return 0u;
}

#undef YmTask_fn_100748f0

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoDX_do_CreateElemMcb(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)CMoDX_do_CreateElemMcb((struct o_10074db0_0 *)(uintptr_t)(a0), (struct o_10074ed0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10074db0 */
#define XI_TYPED
#include "YmMcb_CreateElemMcb_wrapper_10074db0.h"

/* not converted yet: YmTask_fn_100748f0 */
#ifdef XI_JUDGE32
#include "YmTask_fn_100748f0_100748f0.h"
#define YmTask_fn_100748f0(a0, a1, a2) ((uintptr_t)(uint32_t)(YmTask_fn_100748f0)((struct YmTask *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t YmTask_fn_100748f0(uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t YmMcb_CreateElemMcb_wrapper(struct o_10074db0_0 *self, uint32_t arg1, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    struct o_10074db0_v0 *t1;
    uintptr_t t2;
    struct o_10074db0_5 *t3;
    uintptr_t t4;
    uint32_t t5;
    t1 = self->f_d58->f_c;
    t2 = (uintptr_t)self->f_d58;
    self->f_d58 = (struct o_10074f60_v0 *)t1;
    ((uint32_t)YmTask_fn_100748f0(t2, in_edx, out_edx));
    t3 = ((struct o_10074db0_5 *)(*out_ecx));
    t4 = self->f_d50;
    t3->f_c = t4;
    self->f_d50 = (uintptr_t)t3;
    t3->f_4 = arg1;
    t5 = self->f_d44 + 1u;
    self->f_d44 = t5;
    *out_esi = in_esi;
    *out_edx = t4;
    return (uintptr_t)t3;
    return 0u;
}

#undef YmTask_fn_100748f0

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmMcb_CreateElemMcb_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)YmMcb_CreateElemMcb_wrapper((struct o_10074db0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))

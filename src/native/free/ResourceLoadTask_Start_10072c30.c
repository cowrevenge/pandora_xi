/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10072c30 */
#define XI_TYPED
#include "ResourceLoadTask_Start_10072c30.h"
#include "YmResourceFile_fn_10074110_10074110.h"
#include "glow_tasks_walk_100749b0.h"

void ResourceLoadTask_Start(struct o_10072c30_0 *self, uintptr_t *arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#define a_8 (*(struct o_10062e80_v12 **)(uintptr_t)(xi_my + (8)))
#else
    uintptr_t l_8;
    uintptr_t l_4;
    struct o_10062e80_v12 *a_8;
    a_8 = (struct o_10062e80_v12 *)arg2;
#endif
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t t1;
    uint32_t *t2;
    uintptr_t t3;
    uintptr_t t4;
    l_4 = in_esi;
    l_8 = 0u;
    self->f_3c = (uint8_t)0u;
    self->f_41 = 0u;
    self->f_34 = arg2;
    self->f_18 = arg2;
    self->f_1c = 0x4d727400u;
    *out_edx = in_edx;
    ((XI_AT(4) glow_tasks_walk((uintptr_t)self, 0u, 0u, in_esi, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    t1 = (*out_edx);
    l_8 = (uintptr_t)(&a_8);
    *out_eax = (uintptr_t)(&a_8);
    *out_edx = t1;
    t2 = (YmResourceFile_fn_10074110((struct o_10074110_0 *)g_1047d128, (uintptr_t *)(&a_8)), (uint32_t *)0);
    t3 = (*out_edx);
    t4 = *t2;
    self->f_3d = (uint32_t)t4;
    *arg1 = t4;
    *out_edx = t3;
    return;
}

#undef a_8
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define ResourceLoadTask_Start(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) ResourceLoadTask_Start((struct o_10072c30_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))

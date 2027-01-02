/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10072c30 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "ResourceLoadTask_Start_10072c30.h"
#include "YmResourceFile_fn_10074110_10074110.h"
#include "glow_tasks_walk_100749b0.h"

uintptr_t ResourceLoadTask_Start(struct o_10072c30_0 *self, struct o_10004ed0_0 *arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_8 (*(uintptr_t *)(uintptr_t)(xi_my + (8)))
#else
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
    uintptr_t arg_at_8;
    arg_at_8 = arg2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t t1;
    uintptr_t *t2;
    uintptr_t t3;
    uintptr_t t4;
    l_4.f_0 = in_esi;
    l_8.f_0 = 0u;
    self->f_3c_1 = (uint8_t)0u;
    *(uint32_t *)((unsigned char *)self + XI_BY(0x41, 0x81)) = 0u;
    self->f_34 = arg2;
    self->f_18 = arg2;
    self->f_1c = 0x4d727400u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        ((XI_AT(-12) glow_tasks_walk((uintptr_t)self, 0u, reg_edi, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t1 = (*out_edx);
    l_8.f_0 = (uintptr_t)(&arg_at_8);
    *out_eax = (uintptr_t)(&arg_at_8);
    *out_edx = t1;
    t2 = ((uintptr_t *)YmResourceFile_fn_10074110((struct o_10074110_0 *)g_1047d128, (struct o_10004ed0_0 *)(&arg_at_8)));
    t3 = (*out_edx);
    t4 = *t2;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x3d, 0x79)) = t4;
    arg1->f_0 = t4;
    *out_edx = t3;
    return (uintptr_t)arg1;
}

#undef arg_at_8
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define ResourceLoadTask_Start(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) ResourceLoadTask_Start((struct o_10072c30_0 *)(uintptr_t)(a0), (struct o_10004ed0_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))

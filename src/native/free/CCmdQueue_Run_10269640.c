/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10269640 */
#define XI_TYPED
#include "CCmdQueue_Run_10269640.h"
#include "CCmdQueue_SetTimeAdvise_10269570.h"

uint32_t CCmdQueue_Run(struct o_10269640_0 *self, uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10005a40_v6732 *in_fs_base, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    l_4.f_0 = 0xffffffffu;
    l_8.f_0 = (uintptr_t)c_10328058;
    l_c.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_c);
    l_10.f_0 = (uintptr_t)self;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    l_1c.f_0 = (uintptr_t)(&self->a_0[2]);
    l_10.f_0 = (uintptr_t)(&self->a_0[2]);
    *out_edx = in_edx;
    XI_CALL_AT(-24, (uintptr_t)g_1032918c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&self->a_0[2]));
    t2 = (*out_edx);
    self->f_6c = arg2;
    self->f_68 = arg1;
    l_4.f_0 = 0u;
    self->f_64 = 1u;
    *out_eax = arg1;
    t3 = (XI_AT(-28) CCmdQueue_SetTimeAdvise((struct o_10269570_0 *)self, t2, out_ecx, out_edx));
    t4 = (uint32_t)(*out_ecx);
    t5 = (*out_edx);
    l_1c.f_0 = (uintptr_t)(&self->a_0[2]);
    *out_edx = t5;
    XI_CALL_AT(-24, (uintptr_t)g_10329188, 0x12u, (uintptr_t)0u, (uintptr_t)t4, (uintptr_t)0u, 1u, (uintptr_t)(&self->a_0[2]));
    t6 = (*out_edx);
    t7 = l_c.f_0;
    in_fs_base->f_0 = t7;
    *out_edx = t6;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CCmdQueue_Run(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) CCmdQueue_Run((struct o_10269640_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (struct o_10005a40_v6732 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025f310 */
#define XI_TYPED
#include "CBaseRenderer_ClearPendingSample_1025f310.h"

uint32_t CBaseRenderer_ClearPendingSample(struct o_1025f310_0 *self, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, struct o_10005a40_v6732 *in_fs_base, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    struct o_100030c0_v5 *t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    l_4.f_0 = 0xffffffffu;
    l_8.f_0 = (uintptr_t)c_103276f8;
    l_c.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_c);
    l_10.f_0 = (uintptr_t)self;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    l_1c.f_0 = (uintptr_t)(&self->p_94);
    l_10.f_0 = (uintptr_t)(&self->p_94);
    *out_edx = in_edx;
    XI_CALL_AT(-24, (uintptr_t)g_1032918c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&self->p_94));
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    l_4.f_0 = 0u;
    if (self->f_6c == 0)
    {
        eax = (uintptr_t)self->f_6c;
        ecx = t2;
        edx = t3;
    }
    else
    {
        eax = (uintptr_t)self->f_6c;
        edx = t3;
        l_1c.f_0 = (uintptr_t)((struct o_100030c0_v5 **)eax);
        *out_eax = (uintptr_t)((struct o_100030c0_v5 **)eax);
        *out_edx = edx;
        t4 = *((struct o_100030c0_v5 **)eax);
        t5 = XI_CALL_AT(-24, (uintptr_t)t4->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t4, (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
        t6 = (uint32_t)(*out_ecx);
        t7 = (uint32_t)(*out_edx);
        self->f_6c = 0;
        eax = t5;
        ecx = t6;
        edx = t7;
    }
    l_1c.f_0 = (uintptr_t)(&self->p_94);
    XI_CALL_AT(-24, (uintptr_t)g_10329188, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)(&self->p_94));
    t8 = l_c.f_0;
    in_fs_base->f_0 = t8;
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
#define CBaseRenderer_ClearPendingSample(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) CBaseRenderer_ClearPendingSample((struct o_1025f310_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (struct o_10005a40_v6732 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))

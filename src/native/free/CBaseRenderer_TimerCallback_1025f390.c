/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025f390 */
#define XI_TYPED
#include "CBaseRenderer_TimerCallback_1025f390.h"

void CBaseRenderer_TimerCallback(struct o_1025f390_0 *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10005a40_v6732 *in_fs_base, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    struct o_1005f820_v110 *t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    l_4.f_0 = 0xffffffffu;
    l_8.f_0 = (uintptr_t)c_10327718;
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
    t2 = (uint32_t)(*out_edx);
    l_4.f_0 = 0u;
    if (self->f_c0 == 0u)
    {
        eax = 0u;
        ecx = self->f_c0;
        edx = t2;
    }
    else
    {
        edx = t2;
        self->f_c0 = 0u;
        *out_eax = (uintptr_t)self->f_0;
        *out_edx = edx;
        t3 = self->f_0;
        t4 = XI_CALL_AT(-24, (uintptr_t)t3->f_60, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t5 = (uint32_t)(*out_ecx);
        t6 = (uint32_t)(*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
    }
    l_1c.f_0 = (uintptr_t)(&self->p_94);
    XI_CALL_AT(-24, (uintptr_t)g_10329188, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)(&self->p_94));
    t7 = l_c.f_0;
    in_fs_base->f_0 = t7;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseRenderer_TimerCallback(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) CBaseRenderer_TimerCallback((struct o_1025f390_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (struct o_10005a40_v6732 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025f660 */
#define XI_TYPED
#include "CBaseRenderer_StopStreaming_1025f660.h"

uint32_t CBaseRenderer_StopStreaming(struct o_1025f660_0 *self, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, struct o_10005a40_v6732 *in_fs_base, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t2;
    uintptr_t t3;
    struct o_100224d0_v1167 *t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    l_4.f_0 = 0xffffffffu;
    l_8.f_0 = (uintptr_t)c_10327778;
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
    t3 = self->f_64;
    self->f_74 = 0u;
    if (t3 != 1u)
    {
        eax = 0u;
        ecx = t3;
        edx = t2;
    }
    else
    {
        edx = t2;
        self->f_64 = 0u;
        *out_eax = (uintptr_t)self->f_0;
        *out_edx = edx;
        t4 = self->f_0;
        t5 = XI_CALL_AT(-24, (uintptr_t)t4->f_44, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t6 = (uint32_t)(*out_ecx);
        t7 = (uint32_t)(*out_edx);
        l_1c.f_0 = 1u;
        *out_edx = t7;
        t8 = XI_CALL_AT(-24, (uintptr_t)g_103293fc, 0x12u, (uintptr_t)0u, (uintptr_t)t6, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t9 = (uint32_t)(*out_ecx);
        t10 = (uint32_t)(*out_edx);
        eax = t8;
        ecx = t9;
        edx = t10;
    }
    l_1c.f_0 = (uintptr_t)(&self->p_94);
    XI_CALL_AT(-24, (uintptr_t)g_10329188, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)(&self->p_94));
    t11 = l_c.f_0;
    in_fs_base->f_0 = t11;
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
#define CBaseRenderer_StopStreaming(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) CBaseRenderer_StopStreaming((struct o_1025f660_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (struct o_10005a40_v6732 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))

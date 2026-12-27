/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025efc0 */
#define XI_TYPED
#include "CBaseRenderer_GetCurrentSample_1025efc0.h"

uintptr_t CBaseRenderer_GetCurrentSample(struct o_1025efc0_0 *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *in_fs_base, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_1c;
    uint32_t l_18;
    uint32_t l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    uintptr_t l_8;
    uint32_t l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uint32_t t3;
    struct o_1000f790_v127 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    l_4 = 0xffffffffu;
    l_8 = (uintptr_t)c_10327688;
    l_c = *in_fs_base;
    t1 = *in_fs_base;
    *in_fs_base = (uintptr_t)(&l_c);
    l_10 = (uintptr_t)self;
    l_14 = in_esi;
    l_18 = in_edi;
    l_1c = (uintptr_t)(&self->p_94);
    l_10 = (uintptr_t)(&self->p_94);
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    XI_CALL_AT(32, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&self->p_94));
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    l_4 = 0u;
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
        l_1c = (uintptr_t)((struct o_1000f790_v127 **)eax);
        *out_eax = (uintptr_t)((struct o_1000f790_v127 **)eax);
        *out_edx = edx;
        t4 = *((struct o_1000f790_v127 **)eax);
        t5 = XI_CALL_AT(-24, (uintptr_t)t4->f_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t4, (uintptr_t)((struct o_1000f790_v127 **)eax));
        t6 = (*out_ecx);
        t7 = (uint32_t)(*out_edx);
        eax = t5;
        ecx = t6;
        edx = t7;
    }
    l_1c = (uintptr_t)(&self->p_94);
    *out_edx = edx;
    t8 = (uintptr_t)self->f_6c;
    XI_CALL_AT(-24, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&self->p_94));
    t9 = (uint32_t)(*out_edx);
    t10 = l_c;
    *in_fs_base = t10;
    *out_edx = t9;
    return t8;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseRenderer_GetCurrentSample(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) CBaseRenderer_GetCurrentSample((struct o_1025efc0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))

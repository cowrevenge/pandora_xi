/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10264c60 */
#define XI_TYPED
#include "CBaseAllocator_dtor_10264c60.h"
#include "CBaseObject_dtor_10265980.h"

void CBaseAllocator_dtor(struct o_10264c60_0 *self, uint32_t in_edx, uintptr_t in_esi, struct o_10005a40_v6732 *in_fs_base, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    struct o_100030c0_v5 *t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4.f_0 = 0xffffffffu;
    l_8.f_0 = (uintptr_t)c_10327d1f;
    l_c.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_c);
    l_10.f_0 = (uintptr_t)self;
    l_14.f_0 = in_esi;
    l_10.f_0 = (uintptr_t)self;
    l_4.f_0 = 1u;
    if (self->f_30 == 0u)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        loc_c = t1;
    }
    else
    {
        eax = self->f_30;
        loc_c = t1;
        l_18.f_0 = eax;
        *out_edx = in_edx;
        XI_CALL_AT(-20, (uintptr_t)g_10329104, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)eax);
        t2 = (*out_ecx);
        t3 = (uint32_t)(*out_edx);
        ecx = t2;
        edx = t3;
    }
    if (self->f_58 != 0)
    {
        eax = (uintptr_t)self->f_58;
        l_18.f_0 = (uintptr_t)((struct o_100030c0_v5 **)eax);
        *out_edx = edx;
        t4 = *((struct o_100030c0_v5 **)eax);
        XI_CALL_AT(-20, (uintptr_t)t4->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t4, (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
        t5 = (*out_ecx);
        t6 = (uint32_t)(*out_edx);
        ecx = t5;
        edx = t6;
    }
    l_18.f_0 = (uintptr_t)(&self->p_10);
    *out_eax = (uintptr_t)(&self->p_10);
    *out_edx = edx;
    t7 = XI_CALL_AT(-20, (uintptr_t)g_103292f4, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)(&self->p_10));
    t8 = (*out_edx);
    l_4.f_0 = 0xffffffffu;
    (XI_AT(-24) CBaseObject_dtor((void *)(&self->p_4), t8, out_ecx, out_edx));
    t9 = l_c.f_0;
    in_fs_base->f_0 = t9;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseAllocator_dtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) CBaseAllocator_dtor((struct o_10264c60_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (struct o_10005a40_v6732 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))

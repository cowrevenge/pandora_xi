/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10261a50 */
#define XI_TYPED
#include "CBaseFilter_ReconnectPin_10261a50.h"

uintptr_t CBaseFilter_ReconnectPin(struct o_10261a50_0 *self, uintptr_t arg1, uintptr_t arg2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_n22620 ***)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_n22620 **l_4;
#endif
    struct o_10261a50_v28 **eax;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    struct o_n22620 **t5;
    uint32_t t6;
    struct o_10261a50_v28 **t7;
    struct o_10261a50_v28 *t8;
    uintptr_t t9;
    l_4 = (struct o_n22620 **)self;
    l_8.f_0 = in_esi;
    if (self->f_40 == 0)
    {
        goto L_10261aa8;
    }
    eax = self->f_40;
    l_c.f_0 = (uintptr_t)(&l_4);
    l_10.f_0 = (uintptr_t)(&g_1033e768);
    l_14.f_0 = (uintptr_t)eax;
    *out_eax = (uintptr_t)eax;
    t1 = XI_CALL_AT(-8, (uintptr_t)(*eax)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)(*eax), (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)(&g_1033e768), (uintptr_t)(&l_4));
    if (((int32_t)t1) < 0)
    {
        goto L_10261a95;
    }
    l_c.f_0 = arg2;
    l_10.f_0 = arg1;
    t2 = (uintptr_t)l_4;
    l_14.f_0 = t2;
    *out_eax = t2;
    *out_edx = arg1;
    t3 = XI_CALL_AT(-8, (uintptr_t)(*l_4)->f_4c, 0x12u, (uintptr_t)0u, (uintptr_t)(*l_4), (uintptr_t)0u, 3u, (uintptr_t)t2, (uintptr_t)arg1, (uintptr_t)arg2);
    t4 = (uint32_t)(*out_edx);
    t5 = l_4;
    l_c.f_0 = (uintptr_t)t5;
    *out_edx = t4;
    XI_CALL_AT(-8, (uintptr_t)(*t5)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(*t5), (uintptr_t)0u, 1u, (uintptr_t)t5);
    t6 = (uint32_t)(*out_edx);
    *out_esi = l_8.f_0;
    *out_edx = t6;
    return t3;
L_10261a95:;
    l_c.f_0 = arg1;
    t7 = self->f_40;
    l_10.f_0 = (uintptr_t)t7;
    *out_eax = (uintptr_t)t7;
    *out_edx = (uintptr_t)(*t7);
    t8 = *t7;
    t9 = XI_CALL_AT(-8, (uintptr_t)t8->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 2u, (uintptr_t)t7, (uintptr_t)arg1);
    t10 = (*out_edx);
    *out_esi = l_8.f_0;
    *out_edx = t10;
    return t9;
L_10261aa8:;
    return 0x80004002u;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseFilter_ReconnectPin(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) CBaseFilter_ReconnectPin((struct o_10261a50_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))

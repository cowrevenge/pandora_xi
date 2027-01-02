/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10260f80 */
#define XI_TYPED
#include "CBaseMediaFilter_GetSyncSource_10260f80.h"

uint32_t CBaseMediaFilter_GetSyncSource(void *self, struct o_10260f80_1 *arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10005a40_v6732 *in_fs_base, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    struct o_10005a40_v6732 *ebx;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    struct o_1000d400_0 *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4.f_0 = 0xffffffffu;
    l_8.f_0 = 0x103278d8u;
    l_c.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_c);
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    if (((struct o_10005a40_v6732 *)arg_0x8) != 0)
    {
        eax = t1;
        ebx = ((struct o_10005a40_v6732 *)arg_0x8);
        loc_c = t1;
        goto L_10260fb9;
    }
    loc_c = t1;
    in_fs_base->f_0 = loc_c;
    return 0x80004003u;
L_10260fb9:;
    t2 = arg1->f_24;
    l_1c.f_0 = t2;
    arg_0x8 = t2;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    XI_CALL_AT(-24, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t2);
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    l_4.f_0 = 0u;
    if (arg1->f_8 == 0)
    {
        eax = (uintptr_t)arg1->f_8;
        ecx = t3;
        esi = t2;
    }
    else
    {
        eax = (uintptr_t)arg1->f_8;
        edx = t4;
        esi = t2;
        l_1c.f_0 = (uintptr_t)((struct o_1000d400_0 **)eax);
        *out_eax = (uintptr_t)((struct o_1000d400_0 **)eax);
        t5 = *((struct o_1000d400_0 **)eax);
        t6 = XI_CALL_AT(-24, (uintptr_t)t5->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)t5, (uintptr_t)0u, 1u, (uintptr_t)((struct o_1000d400_0 **)eax));
        t7 = (*out_ecx);
        eax = t6;
        ecx = t7;
    }
    l_1c.f_0 = esi;
    t8 = (uintptr_t)arg1->f_8;
    ebx->f_0 = t8;
    *out_edx = t8;
    XI_CALL_AT(-24, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)esi);
    t9 = (*out_edx);
    t10 = l_c.f_0;
    t11 = l_14.f_0;
    t12 = l_18.f_0;
    in_fs_base->f_0 = t10;
    *out_ebx = l_10.f_0;
    *out_esi = t11;
    *out_edi = t12;
    *out_edx = t9;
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
#define CBaseMediaFilter_GetSyncSource(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a7) CBaseMediaFilter_GetSyncSource((void *)(uintptr_t)(a0), (struct o_10260f80_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (struct o_10005a40_v6732 *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))

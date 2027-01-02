/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10260f10 */
#define XI_TYPED
#include "CBaseMediaFilter_SetSyncSource_10260f10.h"

uint32_t CBaseMediaFilter_SetSyncSource(uint32_t pnx_entry, void *self, struct o_1000d400_0 **arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10005a40_v6732 *in_fs_base, struct o_10260f10_8 *machine_edi, uint32_t machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t2;
    struct o_10260f10_11 *t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    struct o_100030c0_v5 *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_100030c0_v5 **)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10260f4a;
        case 2:
            eax = (uintptr_t)((struct o_100030c0_v5 **)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10260f50;
        case 3:
            eax = (uintptr_t)((struct o_100030c0_v5 **)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10260f57;
        case 4:
            eax = (uintptr_t)((struct o_100030c0_v5 **)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10260f5d;
        default:
            break;
    }
    l_4.f_0 = 0xffffffffu;
    l_8.f_0 = 0x103278b8u;
    l_c.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_c);
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    t2 = ((struct o_10260f10_11 *)arg_0x4)->f_24;
    l_1c.f_0 = t2;
    t3 = ((struct o_10260f10_11 *)arg_0x4);
    arg_0x4 = t2;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    XI_CALL_AT(-24, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t2);
    t4 = (*out_ecx);
    t5 = (uint32_t)(*out_edx);
    l_4.f_0 = 0u;
    if (arg2 == 0)
    {
        ecx = t4;
        edx = t5;
        esi = t2;
        edi = (uintptr_t)t3;
    }
    else
    {
        ecx = t4;
        edx = t5;
        esi = t2;
        edi = (uintptr_t)t3;
    E_10260f4a:;
        l_1c.f_0 = (uintptr_t)arg2;
        *out_edx = edx;
        XI_CALL_AT(-24, (uintptr_t)(*arg2)->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)arg2);
        t6 = (*out_ecx);
        t7 = (uint32_t)(*out_edx);
        ecx = t6;
        edx = t7;
    }
E_10260f50:;
    if (((struct o_10260f10_v50 *)edi)->f_8 == 0)
    {
        eax = (uintptr_t)((struct o_10260f10_v50 *)edi)->f_8;
    }
    else
    {
        eax = (uintptr_t)((struct o_10260f10_v50 *)edi)->f_8;
    E_10260f57:;
        l_1c.f_0 = (uintptr_t)((struct o_100030c0_v5 **)eax);
        *out_eax = (uintptr_t)((struct o_100030c0_v5 **)eax);
        *out_edx = edx;
        t8 = *((struct o_100030c0_v5 **)eax);
        t9 = XI_CALL_AT(-24, (uintptr_t)t8->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t8, (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
        t10 = (*out_ecx);
        t11 = (uint32_t)(*out_edx);
        eax = t9;
        ecx = t10;
        edx = t11;
    }
E_10260f5d:;
    l_1c.f_0 = esi;
    ((struct o_10074e60_v26 *)edi)->f_8 = (uintptr_t)arg2;
    *out_edx = edx;
    XI_CALL_AT(-24, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)esi);
    t12 = (uint32_t)(*out_edx);
    t13 = l_c.f_0;
    in_fs_base->f_0 = t13;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t12;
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
#define CBaseMediaFilter_SetSyncSource(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a10) CBaseMediaFilter_SetSyncSource(((a0) == 0x10260f4au ? 1u : (a0) == 0x10260f50u ? 2u : (a0) == 0x10260f57u ? 3u : (a0) == 0x10260f5du ? 4u : 0u), (void *)(uintptr_t)(a1), (struct o_1000d400_0 **)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (struct o_10005a40_v6732 *)(uintptr_t)(a7), (struct o_10260f10_8 *)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))

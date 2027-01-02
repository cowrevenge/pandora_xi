/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10264f20 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CBaseAllocator_ReleaseBuffer_10264f20.h"
#include "CBaseAllocator_NotifySample_102650d0.h"

uint32_t CBaseAllocator_ReleaseBuffer(uint32_t pnx_entry, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10005a40_v6732 *in_fs_base, struct o_10073750_v380 *machine_ebx, uint32_t machine_edi, struct o_10264f20_8 *machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    struct o_100057d0_v234 *t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    struct o_101dc5a0_0 *t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    struct o_10264f20_v136 *t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_100057d0_v234 **)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10264f40;
        case 2:
            eax = (uintptr_t)((struct o_100057d0_v234 **)(*out_eax));
            in_edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10264f59;
        case 3:
            eax = (uintptr_t)((struct o_100057d0_v234 **)(*out_eax));
            in_edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10264f6c;
        case 4:
            eax = (uintptr_t)((struct o_100057d0_v234 **)(*out_eax));
            in_edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10264f71;
        case 5:
            eax = (uintptr_t)((struct o_100057d0_v234 **)(*out_eax));
            in_edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10264f73;
        case 6:
            eax = (uintptr_t)((struct o_100057d0_v234 **)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10264f9d;
        case 7:
            eax = (uintptr_t)((struct o_100057d0_v234 **)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10264fa5;
        case 8:
            eax = (uintptr_t)((struct o_100057d0_v234 **)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10264faf;
        case 9:
            eax = (uintptr_t)((struct o_100057d0_v234 **)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10264fb4;
        case 10:
            eax = (uintptr_t)((struct o_100057d0_v234 **)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10264fcb;
        case 11:
            eax = (uintptr_t)((struct o_100057d0_v234 **)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10264fcf;
        case 12:
            eax = (uintptr_t)((struct o_100057d0_v234 **)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10264fe5;
        case 13:
            eax = (uintptr_t)((struct o_100057d0_v234 **)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10264feb;
        case 14:
            eax = (uintptr_t)((struct o_100057d0_v234 **)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10264fef;
        case 15:
            eax = (uintptr_t)((struct o_100057d0_v234 **)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10264ff5;
        default:
            break;
    }
    l_4.f_0 = 0xffffffffu;
    l_8.f_0 = (uintptr_t)c_10327d38;
    l_c.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_c);
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    if (((struct o_10073750_v380 *)arg_0x8) != 0)
    {
        ebx = (uintptr_t)((struct o_10073750_v380 *)arg_0x8);
        loc_c = t1;
        goto L_10264f59;
    }
    loc_c = t1;
E_10264f40:;
    in_fs_base->f_0 = loc_c;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0x80004003u;
L_10264f59:;
E_10264f59:;
    t2 = arg_0x4;
    arg_0x8 = 0u;
    if (t2 == 0xcu)
    {
        eax = t2 - 0xcu;
        esi = t2;
    E_10264f71:;
        edi = 0u;
    }
    else
    {
        eax = t2 - 0xcu;
        esi = t2;
    E_10264f6c:;
        edi = (uint32_t)esi + 4u;
    }
E_10264f73:;
    l_1c.f_0 = edi;
    arg_0x4 = edi;
    *out_edx = in_edx;
    XI_CALL_AT(-24, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)edi);
    t3 = (uint32_t)(*out_edx);
    l_4.f_0 = 0u;
    t4 = ((struct o_10264f20_v113 *)esi)->f_1c;
    ((struct o_10264f20_v114 *)ebx)->f_1c = t4;
    t5 = ((struct o_10264f20_v113 *)esi)->f_20;
    ((struct o_10264f20_v113 *)esi)->f_1c = (uintptr_t)((struct o_10264f20_v114 *)ebx);
    ((struct o_10264f20_v113 *)esi)->f_20 = (uint32_t)(t5 + 1u);
    if (((struct o_10264f20_v113 *)esi)->f_28 == 0u)
    {
        edx = t3;
    }
    else
    {
        eax = ((struct o_10264f20_v113 *)esi)->f_28;
        edx = t3;
    E_10264f9d:;
        (XI_AT(-28) CBaseAllocator_NotifySample((struct o_102650d0_0 *)(((struct o_n23309 *)((unsigned char *)((void *)esi) - XI_BY(12, 16))))));
        t6 = (uint32_t)(*out_edx);
        edx = t6;
    }
E_10264fa5:;
    if (((struct o_10264f20_v126 *)esi)->f_48 == 0u)
    {
        eax = ((struct o_10264f20_v126 *)esi)->f_20;
        ecx = ((struct o_10264f20_v126 *)esi)->f_48;
        goto L_10264fcb;
    }
    eax = ((struct o_10264f20_v126 *)esi)->f_20;
    ecx = ((struct o_10264f20_v126 *)esi)->f_48;
E_10264faf:;
    if (eax != ((struct o_10264f20_v132 *)esi)->f_30)
    {
        goto L_10264fcb;
    }
E_10264fb4:;
    *out_eax = eax;
    *out_edx = (uintptr_t)((struct o_10264f20_v136 **)esi)[-3];
    t7 = ((struct o_10264f20_v136 **)esi)[-3];
    t8 = XI_CALL_AT(-24, (uintptr_t)t7->f_10, 0x12u, (uintptr_t)0u, (uintptr_t)(((struct o_10264f20_v136 **)esi) + (-3)), (uintptr_t)0u, 0u);
    t9 = (uint32_t)(*out_ecx);
    t10 = (*out_edx);
    ((struct o_10264f20_v136 **)esi)[18] = 0;
    eax = t8;
    ecx = t9;
    edx = t10;
    ebx = 1u;
L_10264fcf:;
E_10264fcf:;
    l_1c.f_0 = edi;
    l_4.f_0 = 0xffffffffu;
    *out_ecx = ecx;
    *out_edx = edx;
    XI_CALL_AT(-24, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)edi);
    t11 = (uint32_t)(*out_ecx);
    t12 = (*out_edx);
    if (((struct o_10264f20_v150 *)esi)->f_4c == 0)
    {
        eax = (uintptr_t)((struct o_10264f20_v150 *)esi)->f_4c;
        ecx = t11;
        edx = t12;
    }
    else
    {
        eax = (uintptr_t)((struct o_10264f20_v150 *)esi)->f_4c;
        edx = t12;
    E_10264fe5:;
        l_1c.f_0 = (uintptr_t)((struct o_100057d0_v234 **)eax);
        *out_eax = (uintptr_t)((struct o_100057d0_v234 **)eax);
        *out_edx = edx;
        t13 = *((struct o_100057d0_v234 **)eax);
        t14 = XI_CALL_AT(-24, (uintptr_t)t13->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)t13, (uintptr_t)0u, 1u, (uintptr_t)((struct o_100057d0_v234 **)eax));
        t15 = (uint32_t)(*out_ecx);
        t16 = (*out_edx);
        eax = t14;
        ecx = t15;
        edx = t16;
    }
E_10264feb:;
    if (ebx != 0)
    {
    E_10264fef:;
        l_1c.f_0 = (uintptr_t)((struct o_10264f20_v169 *)esi);
        *out_edx = (uintptr_t)((struct o_10264f20_v169 *)esi)->f_0;
        t17 = ((struct o_10264f20_v169 *)esi)->f_0;
        XI_CALL_AT(-24, (uintptr_t)t17->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_10264f20_v169 *)esi));
        t18 = (*out_edx);
        edx = t18;
    }
E_10264ff5:;
    t19 = l_c.f_0;
    t20 = l_14.f_0;
    t21 = l_18.f_0;
    in_fs_base->f_0 = t19;
    *out_ebx = l_10.f_0;
    *out_esi = t20;
    *out_edi = t21;
    *out_edx = edx;
    return 0u;
L_10264fcb:;
E_10264fcb:;
    ebx = arg_0x8;
    goto L_10264fcf;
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
#define CBaseAllocator_ReleaseBuffer(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a9) CBaseAllocator_ReleaseBuffer(((a0) == 0x10264f40u ? 1u : (a0) == 0x10264f59u ? 2u : (a0) == 0x10264f6cu ? 3u : (a0) == 0x10264f71u ? 4u : (a0) == 0x10264f73u ? 5u : (a0) == 0x10264f9du ? 6u : (a0) == 0x10264fa5u ? 7u : (a0) == 0x10264fafu ? 8u : (a0) == 0x10264fb4u ? 9u : (a0) == 0x10264fcbu ? 10u : (a0) == 0x10264fcfu ? 11u : (a0) == 0x10264fe5u ? 12u : (a0) == 0x10264febu ? 13u : (a0) == 0x10264fefu ? 14u : (a0) == 0x10264ff5u ? 15u : 0u), (a1), (a2), (a3), (a4), (struct o_10005a40_v6732 *)(uintptr_t)(a5), (struct o_10073750_v380 *)(uintptr_t)(a6), (a7), (struct o_10264f20_8 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))

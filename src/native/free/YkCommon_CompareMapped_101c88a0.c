/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c88a0 */
#define XI_TYPED
#include "YkCommon_CompareMapped_101c88a0.h"
#include "YkCommon_MapChar_101c87a0.h"

uint32_t YkCommon_CompareMapped(uint32_t pnx_entry, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, struct o_1015dc10_r *machine_ebx, struct o_10004f10_18 *machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, uint32_t arg_0x10, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#define arg_at_10 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (16)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_10001520_v178 arg_at_4;
    struct o_10001520_v178 arg_at_10;
    arg_at_4.f_0_4 = (uint32_t)arg_0x4;
    arg_at_10.f_0_4 = arg_0x10;
#endif
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101c88b1;
        case 2:
            eax = in_eax;
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101c88b6;
        case 3:
            eax = in_eax;
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101c88c5;
        case 4:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101c88c9;
        case 5:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101c88d5;
        case 6:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101c88e3;
        case 7:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101c88f4;
        case 8:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101c88f8;
        case 9:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101c88ff;
        default:
            break;
    }
    l_4.f_0 = in_ebx;
    l_8.f_0 = in_ebp;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    if (((uint8_t)arg_0x10) != 0u)
    {
        ebx = (uintptr_t)(&g_1037d2d8);
    }
    else
    {
    E_101c88b1:;
        ebx = (uintptr_t)(&g_1037d290);
    }
E_101c88b6:;
    if (arg_0x4 >= (uintptr_t)(((unsigned char *)arg_0x4 + ((int32_t)((uint32_t)arg_0xc)))))
    {
        loc_4 = in_ebx;
        loc_8 = in_ebp;
        loc_c = in_esi;
        loc_10 = in_edi;
        goto L_101c88f8;
    }
    eax = arg_0xc;
    ebp = (uintptr_t)(((unsigned char *)arg_0x4 + ((int32_t)((uint32_t)arg_0xc))));
    esi = arg_0x4;
E_101c88c5:;
    edx = in_edx;
    edi = arg_0x8;
    loc_4 = in_ebx;
    loc_8 = in_ebp;
    loc_c = in_esi;
    loc_10 = in_edi;
L_101c88c9:;
E_101c88c9:;
    l_14.f_0 = (uintptr_t)(&arg_at_10);
    l_18.f_0 = (uintptr_t)((struct o_10004f10_18 *)esi);
    l_1c.f_0 = (uintptr_t)((struct o_1015dc10_r *)ebx);
    *out_ecx = (uintptr_t)(&arg_at_10);
    t1 = YkCommon_MapChar((struct o_101c87a0_0 *)((struct o_1015dc10_r *)ebx), (uint8_t *)(&arg_at_10), eax, (uintptr_t)((struct o_10004f10_18 *)esi));
    t2 = (*out_ecx);
    eax = t1;
    ecx = t2;
E_101c88d5:;
    l_20.f_0 = (uintptr_t)(&arg_at_4);
    l_24.f_0 = (uintptr_t)((struct o_10004f10_18 *)edi);
    l_28.f_0 = (uintptr_t)((struct o_1015dc10_r *)ebx);
    *out_ecx = ecx;
    t3 = YkCommon_MapChar((struct o_101c87a0_0 *)((struct o_1015dc10_r *)ebx), (uint8_t *)(&arg_at_4), eax, (uintptr_t)((struct o_10004f10_18 *)edi));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    ecx = t4;
    edx = t5;
    esi = (uint32_t)eax + (uint32_t)esi;
    eax = t3;
E_101c88e3:;
    if (((uint8_t)arg_0x10) != ((uint8_t)arg_0x4))
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg_0x10);
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)arg_0x4);
        goto L_101c88ff;
    }
    edi = (uint32_t)eax + (uint32_t)edi;
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg_0x10);
E_101c88f4:;
    if ((uint32_t)esi < (uint32_t)ebp)
    {
        loc_4 = l_4.f_0;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        goto L_101c88c9;
    }
    loc_4 = l_4.f_0;
    loc_8 = l_8.f_0;
    loc_c = l_c.f_0;
    loc_10 = l_10.f_0;
L_101c88f8:;
E_101c88f8:;
    *out_ebx = loc_4;
    *out_esi = loc_c;
    *out_edi = loc_10;
    *out_ebp = loc_8;
    return 0u;
L_101c88ff:;
E_101c88ff:;
    *out_ebx = l_4.f_0;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_ebp = l_8.f_0;
    return ((uint32_t)((int8_t)eax)) - ((uint32_t)((int8_t)ecx));
}

#undef arg_at_10
#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkCommon_CompareMapped(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a11) YkCommon_CompareMapped(((a0) == 0x101c88b1u ? 1u : (a0) == 0x101c88b6u ? 2u : (a0) == 0x101c88c5u ? 3u : (a0) == 0x101c88c9u ? 4u : (a0) == 0x101c88d5u ? 5u : (a0) == 0x101c88e3u ? 6u : (a0) == 0x101c88f4u ? 7u : (a0) == 0x101c88f8u ? 8u : (a0) == 0x101c88ffu ? 9u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_1015dc10_r *)(uintptr_t)(a8), (struct o_10004f10_18 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))

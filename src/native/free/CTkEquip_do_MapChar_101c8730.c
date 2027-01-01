/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c8730 */
#define XI_TYPED
#include "CTkEquip_do_MapChar_101c8730.h"

/* not converted yet: YkCommon_MapChar */
#ifdef XI_JUDGE32
#include "YkCommon_MapChar_101c87a0.h"
#ifdef XI_STACK
#define YkCommon_MapChar(sp, a0, a1, a2, a4) ((uintptr_t)(uint32_t)(YkCommon_MapChar)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4)))
#else
#define YkCommon_MapChar(sp, a0, a1, a2, a4) ((uintptr_t)(uint32_t)(YkCommon_MapChar)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t YkCommon_MapChar(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#define YkCommon_MapChar(sp, ...) (YkCommon_MapChar)(__VA_ARGS__)
#endif
uintptr_t CTkEquip_do_MapChar(uint32_t pnx_entry, uintptr_t self, struct o_10004f10_18 *arg1, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_1015dc10_r *machine_ebx, struct o_10004f10_18 *machine_edi, struct o_10004f10_18 *machine_esi, uintptr_t arg_0x8, uint32_t arg_0xc, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#define a_8 (*(struct o_10001e70_v187 *)(uintptr_t)(xi_my + (8)))
#define a_c (*(struct o_10001e70_v187 *)(uintptr_t)(xi_my + (12)))
#else
    struct o_10010020_4 l_24;
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    struct o_10010020_4 l_c;
    struct o_10010020_4 l_8;
    struct o_10010020_4 l_4;
    struct o_10001e70_v187 a_8;
    struct o_10001e70_v187 a_c;
    a_8.f_0_4 = (uint32_t)arg_0x8;
    a_c.f_0_4 = arg_0xc;
#endif
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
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
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101c8740;
        case 2:
            eax = in_eax;
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101c8745;
        case 3:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101c874d;
        case 4:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101c8752;
        case 5:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101c8757;
        case 6:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101c8763;
        case 7:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101c8771;
        case 8:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101c8782;
        case 9:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101c878e;
        default:
            break;
    }
    l_4.f_0 = in_ebx;
    l_8.f_0 = in_esi;
    l_c.f_0 = in_edi;
    if (((uint8_t)arg_0xc) != 0u)
    {
        ebx = (uintptr_t)(&g_1037d2d8);
    }
    else
    {
    E_101c8740:;
        ebx = (uintptr_t)(&g_1037d290);
    }
E_101c8745:;
    ecx = self;
    edx = in_edx;
    esi = (uintptr_t)arg1;
    edi = arg_0x8;
    loc_4 = in_ebx;
    loc_8 = in_esi;
    loc_c = in_edi;
L_101c874d:;
E_101c874d:;
    if ((*((uint8_t *)esi)) != 0u)
    {
        goto L_101c8757;
    }
E_101c8752:;
    if ((*((uint8_t *)edi)) == 0u)
    {
        goto L_101c878e;
    }
L_101c8757:;
E_101c8757:;
    l_10.f_0 = (uintptr_t)(&a_c);
    l_14.f_0 = (uintptr_t)((struct o_10004f10_18 *)esi);
    l_18.f_0 = (uintptr_t)((struct o_1015dc10_r *)ebx);
    t1 = YkCommon_MapChar(-28, (uintptr_t)((struct o_1015dc10_r *)ebx), (uintptr_t)(&a_c), (uintptr_t)(&a_c), (uintptr_t)((struct o_10004f10_18 *)esi));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_101c8763:;
    l_1c.f_0 = (uintptr_t)(&a_8);
    l_20.f_0 = (uintptr_t)((struct o_10004f10_18 *)edi);
    l_24.f_0 = (uintptr_t)((struct o_1015dc10_r *)ebx);
    *out_ecx = (uintptr_t)(&a_8);
    t3 = YkCommon_MapChar(-40, (uintptr_t)((struct o_1015dc10_r *)ebx), (uintptr_t)(&a_8), eax, (uintptr_t)((struct o_10004f10_18 *)edi));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    ecx = t4;
    edx = t5;
    esi = (uint32_t)eax + (uint32_t)esi;
    eax = t3;
E_101c8771:;
    if (((uint8_t)arg_0xc) == ((uint8_t)arg_0x8))
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)arg_0x8);
        edi = (uint32_t)eax + (uint32_t)edi;
        loc_4 = l_4.f_0;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
        goto L_101c874d;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg_0xc);
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)arg_0x8);
E_101c8782:;
    *out_ebx = l_4.f_0;
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    return ((uint32_t)((int8_t)eax)) - ((uint32_t)((int8_t)ecx));
L_101c878e:;
E_101c878e:;
    *out_ebx = loc_4;
    *out_esi = loc_8;
    *out_edi = loc_c;
    return 0u;
}

#undef YkCommon_MapChar
#undef a_8
#undef a_c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEquip_do_MapChar(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a11) CTkEquip_do_MapChar(((a0) == 0x101c8740u ? 1u : (a0) == 0x101c8745u ? 2u : (a0) == 0x101c874du ? 3u : (a0) == 0x101c8752u ? 4u : (a0) == 0x101c8757u ? 5u : (a0) == 0x101c8763u ? 6u : (a0) == 0x101c8771u ? 7u : (a0) == 0x101c8782u ? 8u : (a0) == 0x101c878eu ? 9u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_10004f10_18 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_1015dc10_r *)(uintptr_t)(a8), (struct o_10004f10_18 *)(uintptr_t)(a9), (struct o_10004f10_18 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))

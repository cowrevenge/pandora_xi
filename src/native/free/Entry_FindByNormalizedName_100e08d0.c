/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e08d0 */
#define XI_TYPED
#include "Entry_FindByNormalizedName_100e08d0.h"
#include "Name_Normalize_100e09a0.h"

uintptr_t Entry_FindByNormalizedName(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, uint32_t in_cf, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_10 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct x_YmMcb l_10;
#endif
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uintptr_t loc_30;
    uintptr_t t1;
    struct x_menu_conf1 *t2;
    uintptr_t t3;
    uintptr_t t4;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_100e08ed;
        case 2:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_100e0904;
        case 3:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_100e090b;
        case 4:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_100e0911;
        case 5:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            goto E_100e0916;
        case 6:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_100e094a;
        case 7:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_100e0952;
        case 8:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_100e0956;
        case 9:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_100e0960;
        case 10:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_100e096a;
        case 11:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_100e096e;
        case 12:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_100e0973;
        case 13:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_100e0977;
        case 14:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            goto E_100e0980;
        case 15:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_100e098b;
        default:
            break;
    }
    l_24.f_0 = in_ebx;
    l_28.f_0 = in_ebp;
    l_2c.f_0 = in_esi;
    l_30.f_0 = in_edi;
    if (((struct o_10014220_v6 *)g_104dfd98)->f_1a6a0 == 0xffffu)
    {
        eax = g_104dfd98;
        edx = in_edx;
        loc_24 = in_ebx;
        loc_28 = in_ebp;
        loc_2c = in_esi;
        loc_30 = in_edi;
        goto L_100e0980;
    }
    eax = g_104dfd98;
    ecx = ((uint32_t)self & 0xffff0000u) | ((struct o_10014220_v6 *)g_104dfd98)->f_1a6a0;
E_100e08ed:;
    if (((struct o_100e08d0_v114 *)eax)->a_1a6a8[(int32_t)((uint32_t)((int16_t)ecx))].f_0 == 0xffffu)
    {
        edx = (((uint32_t)((int16_t)ecx)) * 8u) - ((uint32_t)((int16_t)ecx));
        loc_24 = in_ebx;
        loc_28 = in_ebp;
        loc_2c = in_esi;
        loc_30 = in_edi;
        goto L_100e0980;
    }
    edx = (((uint32_t)((int16_t)ecx)) * 8u) - ((uint32_t)((int16_t)ecx));
    ecx = (uint32_t)((int16_t)ecx);
E_100e0904:;
    if (ecx == 0xffffffffu)
    {
        loc_24 = in_ebx;
        loc_28 = in_ebp;
        loc_2c = in_esi;
        loc_30 = in_edi;
        goto L_100e0980;
    }
    edi = ecx;
E_100e090b:;
    loc_24 = in_ebx;
    loc_28 = in_ebp;
    loc_2c = in_esi;
    loc_30 = in_edi;
L_100e0916:;
E_100e0916:;
    l_34.f_0 = arg1;
    l_38.f_0 = (uintptr_t)(&l_10);
    *out_edx = (uintptr_t)(&l_10);
    {
        l_30.f_0 = loc_30;
        l_2c.f_0 = loc_2c;
        l_28.f_0 = loc_28;
        l_24.f_0 = loc_24;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        (XI_AT(-60) Name_Normalize((void *)XI_NARROW(((uint32_t)edi * 8u) - (uint32_t)edi), (uintptr_t)(&l_10), arg1, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), out_ecx, out_edx));
    }
    t1 = (*out_edx);
    t2 = (struct x_menu_conf1 *)XI_NARROW(((uint32_t)eax + ((uint32_t)edi * 0x1cu)) + 0x1a6b0u);
    l_3c.f_0 = (uintptr_t)t2;
    l_40.f_0 = (uintptr_t)(&l_20);
    *out_edx = t1;
    {
        l_38.f_0 = (uintptr_t)(&l_10);
        l_34.f_0 = arg1;
        l_30.f_0 = l_30.f_0;
        l_2c.f_0 = l_2c.f_0;
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        (XI_AT(-68) Name_Normalize((void *)(&l_20), (uintptr_t)(&l_20), (uintptr_t)t2, (uintptr_t)t2, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), out_ecx, out_edx));
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    ecx = t3;
    edx = t4;
    ebp = ((uint32_t)eax + ((uint32_t)edi * 0x1cu)) + 0x1a6a4u;
    eax = (uintptr_t)(&l_10);
    esi = (uintptr_t)(&l_20);
L_100e094a:;
E_100e094a:;
    if ((*((uint8_t *)eax)) != (*((uint8_t *)esi)))
    {
        edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)eax));
        cf = (*((uint8_t *)eax)) < (*((uint8_t *)esi));
        goto L_100e096e;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)eax));
    edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)eax));
E_100e0952:;
    if (((uint8_t)ecx) == 0u)
    {
        goto L_100e096a;
    }
E_100e0956:;
    if (((struct o_1005e290_0 *)eax)->f_1 != ((struct o_1005e290_0 *)esi)->f_1)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1005e290_0 *)eax)->f_1;
        cf = ((struct o_1005e290_0 *)eax)->f_1 < ((struct o_1005e290_0 *)esi)->f_1;
        goto L_100e096e;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1005e290_0 *)eax)->f_1;
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1005e290_0 *)eax)->f_1;
E_100e0960:;
    if (((uint8_t)ecx) != 0u)
    {
        eax = (uint32_t)eax + 2u;
        esi = (uint32_t)esi + 2u;
        goto L_100e094a;
    }
L_100e096a:;
E_100e096a:;
    eax = 0u;
L_100e0973:;
E_100e0973:;
    if (eax == 0)
    {
        goto L_100e098b;
    }
E_100e0977:;
    if (((uint32_t)((int16_t)(*((uint16_t *)ebp)))) != 0xffffffffu)
    {
        edi = (uint32_t)((int16_t)(*((uint16_t *)ebp)));
        goto L_100e0911;
    }
    loc_24 = l_24.f_0;
    loc_28 = l_28.f_0;
    loc_2c = l_2c.f_0;
    loc_30 = l_30.f_0;
L_100e0980:;
E_100e0980:;
    *out_ebx = loc_24;
    *out_esi = loc_2c;
    *out_edi = loc_30;
    *out_ebp = loc_28;
    *out_edx = edx;
    return 0xffffffffu;
L_100e0911:;
E_100e0911:;
    eax = g_104dfd98;
    loc_24 = l_24.f_0;
    loc_28 = l_28.f_0;
    loc_2c = l_2c.f_0;
    loc_30 = l_30.f_0;
    goto L_100e0916;
L_100e096e:;
E_100e096e:;
    eax = ((-cf) + 1u) - cf;
    goto L_100e0973;
L_100e098b:;
E_100e098b:;
    *out_ebx = l_24.f_0;
    *out_esi = l_2c.f_0;
    *out_edi = l_30.f_0;
    *out_ebp = l_28.f_0;
    *out_edx = edx;
    return edi;
}

#undef l_10
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40

/* the judge's shim includes this file and calls it with 32-bit words */
#define Entry_FindByNormalizedName(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a13) Entry_FindByNormalizedName(((a0) == 0x100e08edu ? 1u : (a0) == 0x100e0904u ? 2u : (a0) == 0x100e090bu ? 3u : (a0) == 0x100e0911u ? 4u : (a0) == 0x100e0916u ? 5u : (a0) == 0x100e094au ? 6u : (a0) == 0x100e0952u ? 7u : (a0) == 0x100e0956u ? 8u : (a0) == 0x100e0960u ? 9u : (a0) == 0x100e096au ? 10u : (a0) == 0x100e096eu ? 11u : (a0) == 0x100e0973u ? 12u : (a0) == 0x100e0977u ? 13u : (a0) == 0x100e0980u ? 14u : (a0) == 0x100e098bu ? 15u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))

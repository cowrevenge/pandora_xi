/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10110f00 */
#define XI_TYPED
#include "FDtNode_writeCommonSection_10110f00.h"
#include "FDtObject_writeArgs_DtObjectCFR13FDtFileWrit_10112900_10112900.h"
#include "GNString__copyData_101092c0.h"
#include "GNString_ctor_RC8GNString_101091b0.h"
#include "GNString_fn_10109110_10109110.h"
#include "NetCellFont_Release_101090a0.h"
#include "std_string_assign_cstr_101093b0.h"

uint32_t FDtNode_writeCommonSection_10110f00(struct o_10110f00_0 *self, uint32_t in_edx, uintptr_t in_ebx, uint32_t in_esi, uint32_t in_edi, uintptr_t in_ebp, uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_ebx, uintptr_t *out_esi, uintptr_t *out_edi, uintptr_t *out_ebp)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10109f10_v130 *)(uintptr_t)(xi_my + (-56)))
#define l_30 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-48)))
#define l_28 (*(struct o_10109430_1 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_1000d400_0 **)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct x_menu_conf1 *)(uintptr_t)(xi_my + (-32)))
#define l_10 (*(struct x_menu_conf1 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_8c;
    struct o_10005a40_v6732 l_88;
    struct o_100013c0_t3 l_84;
    struct o_10005a40_v6732 l_80;
    struct o_100013c0_t3 l_7c;
    struct o_100013c0_t3 l_78;
    struct o_10005a40_v6146 l_74;
    struct o_100013c0_t3 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_100013c0_t3 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_10005a40_v6146 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10109f10_v130 l_38;
    struct x_YmMcb l_30;
    struct o_10109430_1 l_28;
    struct o_1000d400_0 *l_24;
    struct x_menu_conf1 l_20;
    struct x_menu_conf1 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t loc_3c;
    uintptr_t loc_40;
    uintptr_t loc_44;
    uint32_t loc_48;
    uint32_t loc_4c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_40.f_0 = in_ebx;
    l_44.f_0 = in_ebp;
    l_48.f_0 = in_esi;
    l_4c.f_0 = in_edi;
    l_50.f_0 = 0u;
    l_54.f_0 = (uintptr_t)(&self->a_0[2]);
    l_58.f_0 = 0u;
    l_5c.f_0 = 0u;
    l_60.f_0 = (uintptr_t)(&g_1036bfcc);
    l_64.f_0 = 2u;
    l_68.f_0 = arg_0x4;
    l_6c.f_0 = (uintptr_t)self;
    l_3c.f_0 = (uintptr_t)self;
    reg_eax = (uintptr_t)(&self->a_0[2]);
    *out_edx = in_edx;
    {
        l_6c.f_0 = (uintptr_t)self;
        l_50.f_0 = 0u;
        pnx_callee_eax = reg_eax;
        *out_ecx = (uintptr_t)self;
        t1 = (XI_AT(-112) FDtObject_writeArgs_DtObjectCFR13FDtFileWrit_10112900(0u, (uint32_t)(*out_edi), (*out_edx), (*out_esi), (uint32_t)(*out_edi), (*out_esi), arg_0x4, 2u, (uintptr_t)(&g_1036bfcc), 0u, 0u, (uintptr_t)(&self->a_0[2]), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (*out_edx);
    l_70.f_0 = 0u;
    l_74.f_0 = (uintptr_t)(&self->a_0[4]);
    l_78.f_0 = 0u;
    l_7c.f_0 = 0u;
    l_80.f_0 = (uintptr_t)(&g_1036bfc4);
    l_84.f_0 = 2u;
    l_88.f_0 = arg_0x4;
    l_8c.f_0 = (uintptr_t)self;
    {
        l_8c.f_0 = (uintptr_t)self;
        l_70.f_0 = 0u;
        pnx_callee_eax = reg_eax;
        *out_ecx = (uintptr_t)(&self->a_0[4]);
        t3 = (XI_AT(-144) FDtObject_writeArgs_DtObjectCFR13FDtFileWrit_10112900(0u, (uint32_t)(*out_edi), (*out_edx), (*out_esi), (uint32_t)(*out_edi), (*out_esi), arg_0x4, 2u, (uintptr_t)(&g_1036bfc4), 0u, 0u, (uintptr_t)(&self->a_0[4]), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t4 = (*out_ecx);
    l_50.f_0 = 0u;
    l_54.f_0 = (uintptr_t)(&self->a_0[6]);
    l_58.f_0 = 0u;
    l_5c.f_0 = 0u;
    l_60.f_0 = (uintptr_t)(&g_1036bfbc);
    l_64.f_0 = 2u;
    l_68.f_0 = arg_0x4;
    l_6c.f_0 = (uintptr_t)self;
    *out_edx = (uintptr_t)(&self->a_0[6]);
    {
        l_6c.f_0 = (uintptr_t)self;
        l_50.f_0 = 0u;
        pnx_callee_eax = reg_eax;
        *out_ecx = t4;
        t5 = (XI_AT(-112) FDtObject_writeArgs_DtObjectCFR13FDtFileWrit_10112900(0u, (uint32_t)(*out_edi), (*out_edx), (*out_esi), (uint32_t)(*out_edi), (*out_esi), arg_0x4, 2u, (uintptr_t)(&g_1036bfbc), 0u, 0u, (uintptr_t)(&self->a_0[6]), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t6 = (*out_edx);
    *out_edx = t6;
    (GNString_fn_10109110((uintptr_t)(&l_38), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t7 = (*out_edx);
    edx = t7;
    ebp = (uintptr_t)self->f_54;
    loc_40 = in_ebx;
    loc_44 = in_ebp;
    loc_48 = in_esi;
    loc_4c = in_edi;
    loc_3c = (uintptr_t)self;
L_10110f6b:;
    if (((struct o_10110f00_v78 *)ebp)->f_4 == 0u)
    {
        eax = ((struct o_10110f00_v78 *)ebp)->f_4;
        goto L_101110b8;
    }
    if (((struct o_10110f00_v78 *)ebp)->f_8 == 0)
    {
        eax = (uintptr_t)((struct o_10110f00_v78 *)ebp)->f_8;
        goto L_101110b8;
    }
    edx = (uintptr_t)(&l_20);
    ebx = (uintptr_t)((struct o_10110f00_v78 *)ebp)->f_0;
    edi = 0u;
L_10110f8a:;
    if (((struct o_10110f00_v83 *)ebx)->a_0[(int32_t)((uint32_t)edi)] == 0u)
    {
        goto L_10110fb2;
    }
    esi = ((struct o_10110f00_v83 *)ebx)->a_0[(int32_t)((uint32_t)edi)];
    ecx = 0x1eu;
L_10110f96:;
    *((uint8_t *)edx) = (uint8_t)((esi >> ((((uint32_t)ecx) - 6u) & 0x1fu)) & 0x3fu);
    if (((esi >> ((((uint32_t)ecx) - 6u) & 0x1fu)) & 0x3fu) == 0u)
    {
        goto L_10110fac;
    }
    eax = ((esi >> ((((uint32_t)ecx) - 6u) & 0x1fu)) & 0xffffff00u) | ((esi >> ((((uint32_t)ecx) - 6u) & 0x1fu)) & 0x3fu);
    ecx = ((uint32_t)ecx) - 6u;
    *((uint8_t *)edx) = (uint8_t)((uint8_t)(((uint8_t)((uint32_t)eax)) + 0x20u));
    if (((int32_t)((uint32_t)ecx)) > 0)
    {
        edx = edx + 1u;
        goto L_10110f96;
    }
    edx = edx + 1u;
L_10110fac:;
    if (((int32_t)(((uint32_t)edi) + 1u)) < 3)
    {
        edi = ((uint32_t)edi) + 1u;
        goto L_10110f8a;
    }
L_10110fb2:;
    l_50.f_0 = (uintptr_t)(&l_20);
    *((uint8_t *)edx) = (uint8_t)0u;
    *out_edx = edx;
    (XI_AT(-84) GNString__copyData((struct o_101092c0_0 *)(&l_38), (struct o_10001520_v178 *)(&l_20), 0u, (uintptr_t)(&l_20), (*out_ebx), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t8 = (*out_edx);
    if (((struct o_10110f00_v78 *)ebp)->f_0->f_c != 0)
    {
        eax = ((struct o_10110f00_v78 *)ebp)->f_0->f_c;
        edx = t8;
        l_50.f_0 = (uintptr_t)(&g_10354054);
        reg_eax = eax;
        *out_edx = edx;
        t10 = (XI_AT(-84) std_string_assign_cstr((struct o_10109340_0 *)(&l_38), (uintptr_t)(&g_10354054), 0u, reg_eax, &pnx_callee_eax, out_edx));
        t11 = (*out_edx);
        t12 = (uintptr_t)((struct o_10110f00_v78 *)ebp)->f_0;
        t13 = (GNString_fn_10109110((uintptr_t)(&l_30), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        eax = t13;
        edx = (uintptr_t)(&l_10);
        ebx = 0u;
        edi = (uint32_t)t12 + 0xcu;
    L_10110fff:;
        if (((uint32_t *)edi)[(int32_t)((uint32_t)ebx)] == 0u)
        {
            goto L_10111027;
        }
        esi = ((uint32_t *)edi)[(int32_t)((uint32_t)ebx)];
        ecx = 0x1eu;
    L_1011100b:;
        *((uint8_t *)edx) = (uint8_t)((esi >> ((((uint32_t)ecx) - 6u) & 0x1fu)) & 0x3fu);
        if (((esi >> ((((uint32_t)ecx) - 6u) & 0x1fu)) & 0x3fu) == 0u)
        {
            eax = ((esi >> ((((uint32_t)ecx) - 6u) & 0x1fu)) & 0xffffff00u) | ((esi >> ((((uint32_t)ecx) - 6u) & 0x1fu)) & 0x3fu);
            goto L_10111021;
        }
        eax = ((esi >> ((((uint32_t)ecx) - 6u) & 0x1fu)) & 0xffffff00u) | ((esi >> ((((uint32_t)ecx) - 6u) & 0x1fu)) & 0x3fu);
        ecx = ((uint32_t)ecx) - 6u;
        *((uint8_t *)edx) = (uint8_t)((uint8_t)(((uint8_t)((uint32_t)eax)) + 0x20u));
        if (((int32_t)((uint32_t)ecx)) > 0)
        {
            edx = (uintptr_t)(((uint8_t *)edx) + (1));
            goto L_1011100b;
        }
        eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)eax)) + 0x20u));
        edx = (uintptr_t)(((uint8_t *)edx) + (1));
    L_10111021:;
        if (((int32_t)((uint32_t)ebx + 1u)) < 3)
        {
            ebx = (uint32_t)ebx + 1u;
            goto L_10110fff;
        }
        ebx = (uint32_t)ebx + 1u;
    L_10111027:;
        *((uint8_t *)edx) = (uint8_t)0u;
        l_50.f_0 = (uintptr_t)(&l_10);
        *out_edx = (uintptr_t)(&l_10);
        (XI_AT(-84) GNString__copyData((struct o_101092c0_0 *)(&l_30), (struct o_10001520_v178 *)(&l_10), 0u, eax, (*out_ebx), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
        t14 = (*out_edx);
        l_50.f_0 = (uintptr_t)(&l_30);
        reg_eax = (uintptr_t)(&l_30);
        *out_edx = t14;
        {
            pnx_callee_esi = (*out_esi);
            t15 = ((XI_AT(-84) GNString_ctor_RC8GNString((uintptr_t)(&l_28), (uintptr_t)(&l_30), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t16 = (*out_edx);
        *out_edx = t16;
        (XI_AT(-80) NetCellFont_Release((struct o_101090a0_0 *)(&l_30), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
        t17 = (*out_edx);
        if (l_24 == 0)
        {
            edx = t17;
            eax = 0u;
        }
        else
        {
            eax = (uintptr_t)l_24;
            edx = t17;
            eax = ((struct o_1000d400_0 *)eax)->f_4;
        }
        l_50.f_0 = eax;
        reg_eax = eax;
        *out_edx = edx;
        t18 = (XI_AT(-84) std_string_assign_cstr((struct o_10109340_0 *)(&l_38), eax, 0u, reg_eax, &pnx_callee_eax, out_edx));
        t19 = (*out_edx);
        t20 = (XI_AT(-80) NetCellFont_Release((struct o_101090a0_0 *)(&l_28), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
        eax = t20;
    }
    else
    {
        eax = ((struct o_10110f00_v78 *)ebp)->f_0->f_c;
        edx = t8;
        l_50.f_0 = (uintptr_t)(&g_1036bf18);
        reg_eax = eax;
        t9 = (XI_AT(-84) std_string_assign_cstr((struct o_10109340_0 *)(&l_38), (uintptr_t)(&g_1036bf18), 0u, reg_eax, &pnx_callee_eax, out_edx));
        eax = t9;
    }
    l_50.f_0 = 0u;
    l_54.f_0 = (uintptr_t)(&l_38);
    l_58.f_0 = 0u;
    l_5c.f_0 = 0u;
    if (((struct o_10110f00_v78 *)ebp)->f_0->f_18 == 0u)
    {
        ecx = l_3c.f_0;
        l_60.f_0 = (uintptr_t)(&g_1036bfac);
    }
    else
    {
        ecx = l_3c.f_0;
        l_60.f_0 = (uintptr_t)(&g_1036bfb4);
    }
    l_64.f_0 = 2u;
    l_68.f_0 = arg_0x4;
    l_6c.f_0 = ecx;
    *out_ebx = ebx;
    *out_edx = (uintptr_t)(&l_38);
    {
        l_6c.f_0 = ecx;
        pnx_callee_eax = reg_eax;
        *out_ecx = ecx;
        (XI_AT(-112) FDtObject_writeArgs_DtObjectCFR13FDtFileWrit_10112900(0u, (uint32_t)(*out_edi), (*out_edx), (*out_esi), (uint32_t)(*out_edi), (*out_esi), arg_0x4, 2u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t21 = (*out_edx);
    if (((struct o_10110f00_v78 *)ebp)->f_8 == 0)
    {
        edx = t21;
        loc_40 = l_40.f_0;
        loc_44 = l_44.f_0;
        loc_48 = l_48.f_0;
        loc_4c = l_4c.f_0;
        loc_3c = l_3c.f_0;
    }
    else
    {
        eax = (uintptr_t)((struct o_10110f00_v78 *)ebp)->f_8;
        edx = t21;
        ebp = (uintptr_t)((struct o_10110f00_v224 *)eax);
        loc_40 = l_40.f_0;
        loc_44 = l_44.f_0;
        loc_48 = l_48.f_0;
        loc_4c = l_4c.f_0;
        loc_3c = l_3c.f_0;
    }
    goto L_10110f6b;
L_101110b8:;
    reg_eax = eax;
    t22 = (XI_AT(-80) NetCellFont_Release((struct o_101090a0_0 *)(&l_38), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    *out_ebx = l_40.f_0;
    *out_esi = l_48.f_0;
    *out_edi = l_4c.f_0;
    *out_ebp = l_44.f_0;
    return ((uint32_t)t22 & 0xffffff00u) | 1u;
}

#undef l_10
#undef l_20
#undef l_24
#undef l_28
#undef l_30
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_80
#undef l_84
#undef l_88
#undef l_8c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtNode_writeCommonSection_10110f00(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a7) FDtNode_writeCommonSection_10110f00((struct o_10110f00_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))

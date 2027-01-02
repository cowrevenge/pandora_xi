/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10204793 */
#define XI_TYPED
#include "AllianceList2Menu_do_GetButtonLocate_10204793.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "YkPartyListBaseSubA_do_GetStateColor_10202720.h"
#include "YkPartyListBaseSubA_do_GetTargetCharID_10202110.h"
#include "YkWindows_do_GetButtonStatus_10201f80.h"
#include "YkWindows_do_GetButtonStatus_a_10201f50.h"

uintptr_t AllianceList2Menu_do_GetButtonLocate(uint32_t pnx_entry, uintptr_t in_df, uint32_t in_eax, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_10204683_v72 *machine_ebp, struct o_10204793_5 *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_n22492 *)(uintptr_t)(xi_my + (-8)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_n22492 l_8;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t *t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_102047a2;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_102047a7;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            goto E_102047cd;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            goto E_102047e1;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            goto E_102047e9;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_102047eb;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            goto E_102047f3;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            goto E_102047ff;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            goto E_1020480c;
        default:
            break;
    }
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_ebp;
    l_18.f_0 = in_esi;
    eax = in_eax;
    edx = in_edx;
    ebp = (uintptr_t)(&g_106640a8);
    esi = 1u;
    loc_10 = in_ebx;
    loc_14 = in_ebp;
    loc_18 = in_esi;
L_102047a2:;
E_102047a2:;
    t1 = ((struct o_10204793_v52 *)ebp)->f_7a;
    if (((uint8_t)t1) == 0u)
    {
    E_102047eb:;
        l_1c.f_0 = esi;
        *out_eax = eax;
        t10 = (XI_AT(-32) YkWindows_do_GetButtonStatus((struct o_1000f790_v123 *)((struct o_10204683_v56 *)in_edi), esi, edx, out_edx));
        t11 = (*out_edx);
        eax = t10;
        edx = t11;
    }
    else
    {
    E_102047a7:;
        l_1c.f_0 = 1u;
        l_20.f_0 = 1u;
        l_24.f_0 = esi;
        l_28.f_0 = (uintptr_t)(&l_8);
        t2 = ((struct o_10204683_v56 *)in_edi)->f_8;
        l_8.f_0_2 = (uint16_t)0u;
        ((struct o_n23251 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
        *((uint16_t *)&l_8.p_4) = (uint16_t)0u;
        l_2 = (uint16_t)0u;
        *out_ebx = 0u;
        *out_eax = (uintptr_t)(&l_8);
        t3 = (XI_AT(-44) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)t2, 1u, (uintptr_t)(&l_8), esi, 1u, (*out_ebx), (*out_edi), edx, out_edx));
        eax = t3;
    E_102047cd:;
        l_1c.f_0 = (uintptr_t)((struct o_10204683_v72 *)ebp);
        t4 = ((struct o_n23251 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4;
        l_20.f_0 = (uintptr_t)t4;
        t5 = l_8.f_0_4;
        l_24.f_0 = t5;
        l_28.f_0 = 2u;
        *out_eax = eax;
        *out_edx = t5;
        t6 = ((XI_AT(-44) YkPartyListBaseSubA_do_GetStateColor((struct o_10202530_v304 *)((struct o_10204683_v56 *)in_edi), 2u, t5, (uintptr_t)t4, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (uintptr_t)((struct o_10204683_v72 *)ebp), &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    E_102047e1:;
        l_1c.f_0 = esi;
        *out_eax = eax;
        {
            *out_edx = edx;
            pnx_callee_esi = (*out_esi);
            t8 = (XI_AT(-32) YkWindows_do_GetButtonStatus_a((struct o_1000f790_v123 *)((struct o_10204683_v56 *)in_edi), (*out_eax), (*out_edi), &reg_ecx, out_edx, &pnx_callee_esi, esi));
        }
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
    E_102047e9:;
    }
E_102047f3:;
    if (((int32_t)((uint32_t)ebp + 0x7cu)) <= (uintptr_t)(&g_10664314))
    {
        ebp = (uint32_t)ebp + 0x7cu;
        esi = (uint32_t)esi + 1u;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        goto L_102047a2;
    }
E_102047ff:;
    l_1c.f_0 = 0xffffffffu;
    l_20.f_0 = 0xffffffffu;
    l_24.f_0 = 2u;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t12 = (XI_AT(-40) YkPartyListBaseSubA_do_GetTargetCharID(0u, (uintptr_t)((struct o_10202110_1 *)in_edi), 2u, 0xffffffffu, 0xffffffffu, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebx), (*out_edi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
E_1020480c:;
    *out_ebx = l_10.f_0;
    *out_esi = l_18.f_0;
    *out_edi = l_c.f_0;
    *out_ebp = l_14.f_0;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_2
#undef l_20
#undef l_24
#undef l_28
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define AllianceList2Menu_do_GetButtonLocate(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a16) AllianceList2Menu_do_GetButtonLocate(((a0) == 0x102047a2u ? 1u : (a0) == 0x102047a7u ? 2u : (a0) == 0x102047cdu ? 3u : (a0) == 0x102047e1u ? 4u : (a0) == 0x102047e9u ? 5u : (a0) == 0x102047ebu ? 6u : (a0) == 0x102047f3u ? 7u : (a0) == 0x102047ffu ? 8u : (a0) == 0x1020480cu ? 9u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (struct o_10204683_v72 *)(uintptr_t)(a13), (struct o_10204793_5 *)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))

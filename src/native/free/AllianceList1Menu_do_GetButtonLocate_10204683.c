/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10204683.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AllianceList1Menu_do_GetButtonLocate_10204683.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "YkPartyListBaseSubA_do_GetStateColor_10202720.h"
#include "YkPartyListBaseSubA_do_GetTargetCharID_10202110.h"
#include "YkWindows_do_GetButtonStatus_10201f80.h"
#include "YkWindows_do_GetButtonStatus_a_10201f50.h"

uint32_t AllianceList1Menu_do_GetButtonLocate(uint32_t pnx_entry, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x28u;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10204692u: eax = (*out_eax); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10204692;
    case 0x10204697u: eax = (*out_eax); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10204697;
    case 0x102046bdu: eax = (*out_eax); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102046bd;
    case 0x102046d1u: eax = (*out_eax); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102046d1;
    case 0x102046d9u: eax = (*out_eax); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102046d9;
    case 0x102046dbu: eax = (*out_eax); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_102046db;
    case 0x102046e3u: eax = (*out_eax); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102046e3;
    case 0x102046efu: eax = (*out_eax); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102046ef;
    case 0x102046fcu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102046fc;
    default: break;
    }
E_10204683:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    eax = in_eax;
    edx = in_edx;
    esi = 1u;
    edi = 0x10663dc0u;
    loc_10 = in_ebx;
    loc_14 = in_esi;
    loc_18 = in_edi;
L_10204692: ;
E_10204692:
    t1 = xi_ld8(XI_PTR(unsigned char *, edi) + (122));
    if ((uint8_t)t1 == 0u)
    {
E_102046db:
        xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);

        t10 = (YkWindows_do_GetButtonStatus(XI_CAST(unsigned char *, in_ebp), esi, edx, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t11 = (*out_edx);
        eax = t10;
        edx = t11;
    }
    else
    {
E_10204697:
        xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
        t2 = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (8));
        xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
        *out_ebx = 0u;
        *out_edi = edi;
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);

        t3 = CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, t2), 1u, (uint32_t)(pnx_sp0_src - 8u), esi, 1u, 0u, edi, edx, (pnx_sp0_src - 0x20u), (uint32_t *)(uintptr_t)(out_edx));
        eax = t3;
E_102046bd:
        xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
        t4 = xi_ld32(pnx_sp0 + (-6));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t4));
        t5 = xi_ld32(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t5));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
        *out_eax = eax;
        *out_edx = t5;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);

        t6 = (YkPartyListBaseSubA_do_GetStateColor(XI_CAST(unsigned char *, in_ebp), 1u, t5, t4, edi, 0u, edi, esi, 0u, in_of, 0u, in_sf, in_zf, (pnx_sp0_src - 0x20u), edi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
E_102046d1:
        xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);

        t8 = (YkWindows_do_GetButtonStatus_a(esi, eax, edi, (pnx_sp0_src - 0x14u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
E_102046d9: ;
    }
E_102046e3:
    if ((int32_t)(edi + 0x7cu) <= (int32_t)0x1066402cu)
    {
        esi = esi + 1u;
        edi = edi + 0x7cu;
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        goto L_10204692;
    }
    edi = edi + 0x7cu;
E_102046ef:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    *out_edi = edi;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x18u;

    t12 = YkPartyListBaseSubA_do_GetTargetCharID(0u, XI_CAST(unsigned char *, in_ebp), 1u, 0xffffffffu, 0xffffffffu, in_df, in_ebp, in_ebx, edi, edx, esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_ebx, edi, (pnx_sp0_src - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
E_102046fc:
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    *out_ebp = xi_ld32(pnx_sp0 + (-12));
    *out_edx = edx;
    return eax;
}

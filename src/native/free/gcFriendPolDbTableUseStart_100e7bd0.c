/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e7bd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcFriendPolDbTableUseStart_100e7bd0.h"
#include "NetCellFont_AcquireIfFree_100f1280.h"
#include "NetCellFont_InitEntry_100f1340.h"
#include "free_stat_wrapper_102536d0_102536d0.h"
#include "pol_viewer_api_slot_408_1031033b.h"

uint32_t gcFriendPolDbTableUseStart(uint32_t pnx_entry, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[620];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 580;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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
    case 0x100e7bf4u: eax = (*out_eax); ecx = (*out_ecx); goto E_100e7bf4;
    case 0x100e7bfeu: eax = (*out_eax); ecx = (*out_ecx); goto E_100e7bfe;
    case 0x100e7c1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100e7c1b;
    case 0x100e7c3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100e7c3a;
    case 0x100e7c4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100e7c4c;
    case 0x100e7c83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100e7c83;
    case 0x100e7c8cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100e7c8c;
    default: break;
    }
E_100e7bd0:
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (1516), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (980)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104df770u));
        goto L_100e7bfe;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104df770u));
E_100e7bf4:
    return 0xffffffffu;
L_100e7bfe: ;
E_100e7bfe:
    xi_st32(pnx_sp0 + (-516), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-520), (uint32_t)(0x200u));
    xi_st32(pnx_sp0 + (-524), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
    xi_st32(pnx_sp0 + (-528), (uint32_t)(0x14u));
    xi_st32(XI_PTR(unsigned char *, eax) + (980), (uint32_t)(1u));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512));
    xi_st32(pnx_sp0 + (-552), xi_ld32(pnx_sp0 + (-512)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1030ff10u)(0x14u, (uint32_t)(uintptr_t)(pnx_sp0 + (-512)), 0x200u, 0u);
    t1 = (*out_ecx);
    ecx = t1;
E_100e7c1b:
    xi_st32(pnx_sp0 + (-532), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
    xi_st32(pnx_sp0 + (-536), (uint32_t)(0x10361e10u));
    xi_st32(pnx_sp0 + (-540), (uint32_t)(0x200u));
    t2 = (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x3d8u;
    xi_st32(pnx_sp0 + (-544), (uint32_t)(t2));
    *out_eax = t2;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512));
    xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-528)));
    t3 = (pol_viewer_api_slot_408(XI_CAST(unsigned char *, t2), edx), 0u);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
E_100e7c3a:
    t5 = (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x3d8u;
    xi_st32(pnx_sp0 + (-548), (uint32_t)(t5));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (528), xi_ld32(pnx_sp0 + (-544)));
    t6 = free_stat_wrapper_102536d0(t5, eax, edx);
    eax = t6;
E_100e7c4c:
    t7 = (XI_GLOBAL(uint32_t, 0x104df770u));
    xi_st32(XI_PTR(unsigned char *, t7) + (1504), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-516), (uint32_t)(0x100e7cf0u));
    t8 = (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x5d8u;
    xi_st32(pnx_sp0 + (-520), (uint32_t)(t8));
    t9 = (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x3d8u;
    xi_st32(pnx_sp0 + (-524), (uint32_t)(t9));
    xi_st32(pnx_sp0 + (-528), (uint32_t)(0x100f19b0u));
    xi_st32(pnx_sp0 + (-532), (uint32_t)(0x100f19a0u));
    xi_st32(pnx_sp0 + (-536), (uint32_t)(0xau));
    *out_eax = t9;
    *out_ecx = t8;
    *out_edx = t7;
    xi_st32(pnx_sp0 + (544), xi_ld32(pnx_sp0 + (-524)));
    t10 = (NetCellFont_AcquireIfFree(0xau, 0x100f19a0u, 0x100f19b0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
E_100e7c83:
    xi_st32(pnx_sp0 + (-528), (uint32_t)(eax));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (524), xi_ld32(pnx_sp0 + (-512)));
    (NetCellFont_InitEntry(eax, xi_ld32(pnx_sp0 + (-524)), xi_ld32(pnx_sp0 + (-520)), 0x100e7cf0u, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t13 = (*out_edx);
    edx = t13;
E_100e7c8c:
    *out_edx = edx;
    return 0u;
    return eax;
}

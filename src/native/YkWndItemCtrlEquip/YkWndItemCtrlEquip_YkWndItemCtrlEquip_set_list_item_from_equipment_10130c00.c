/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10130c00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlEquip_YkWndItemCtrlEquip_set_list_item_from_equipment_10130c00.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "get_font_by_index_101c8c30.h"

uint32_t YkWndItemCtrlEquip_YkWndItemCtrlEquip_set_list_item_from_equipment(uint32_t pnx_entry, struct YkWndItemCtrlEquip *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t edx;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x10130c09u: in_eax = (*out_eax); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10130c09;
    case 0x10130c0fu: eax = (*out_eax); self = XI_CAST(struct YkWndItemCtrlEquip *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10130c0f;
    case 0x10130c19u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10130c19;
    case 0x10130c28u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10130c28;
    case 0x10130c31u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10130c31;
    case 0x10130c3au: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10130c3a;
    case 0x10130c43u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10130c43;
    case 0x10130c4cu: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10130c4c;
    case 0x10130c55u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10130c55;
    case 0x10130c5eu: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10130c5e;
    case 0x10130c67u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10130c67;
    case 0x10130c70u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10130c70;
    case 0x10130c77u: eax = (*out_eax); edx = (*out_edx); loc_c = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10130c77;
    default: break;
    }
E_10130c00:
    if (arg1 != 0u) goto L_10130c0f;
E_10130c09:
    *out_esi = in_esi;
    return in_eax & 0xffffff00u;
L_10130c0f: ;
E_10130c0f:
    *out_eax = ((uint32_t)(uintptr_t)self->field_0x0);
    *out_edx = in_edx;
    t1 = ((uint32_t)(uintptr_t)self->field_0x0);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (84))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    t3 = (*out_edx);
    if (t2 > 0x10u)
    {
        eax = t2;
        edx = t3;
        goto L_10130c70;
    }
    eax = t2;
    edx = t3;
E_10130c19:
    t4 = xi_ld32(XI_PTR(unsigned char *, 0x10130cbcu + xi_ld8(XI_PTR(unsigned char *, 0x10130ce4u + eax)) * 4u));
    switch (t4 - XI_RD)
    {
    case 0x10130c28u: goto L_10130c28;
    case 0x10130c31u: goto L_10130c31;
    case 0x10130c3au: goto L_10130c3a;
    case 0x10130c43u: goto L_10130c43;
    case 0x10130c4cu: goto L_10130c4c;
    case 0x10130c55u: goto L_10130c55;
    case 0x10130c5eu: goto L_10130c5e;
    case 0x10130c67u: goto L_10130c67;
    case 0x10130c70u: goto L_10130c70;
    default: XI_TRAP(0x10130c21u, "switch");
    }
    return 0;
L_10130c28: ;
E_10130c28:
    loc_c = 1u;
L_10130c77: ;
E_10130c77:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t5 = (YkWndListItem_Set(XI_CAST(unsigned char *, arg1), 0u, 0x40u, loc_c, 0x80808080u, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    t8 = (get_font_by_index(4u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t9 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t8) + (0))) + (740));
    *out_eax = t9;
    t10 = xi_ld32(XI_PTR(unsigned char *, t8) + (0));
    t11 = (YkWndListItem_Set(XI_CAST(unsigned char *, arg1), 1u, 0x41u, t9, 0x80808080u, t10, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t12 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg1) + (76), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (72), (uint32_t)(0xffffffffu));
    *out_esi = in_esi;
    *out_edx = t12;
    return (t11 & 0xffffff00u) | 1u;
L_10130c31: ;
E_10130c31:
    loc_c = 2u;
    goto L_10130c77;
L_10130c3a: ;
E_10130c3a:
    loc_c = 3u;
    goto L_10130c77;
L_10130c43: ;
E_10130c43:
    loc_c = 4u;
    goto L_10130c77;
L_10130c4c: ;
E_10130c4c:
    loc_c = 5u;
    goto L_10130c77;
L_10130c55: ;
E_10130c55:
    loc_c = 6u;
    goto L_10130c77;
L_10130c5e: ;
E_10130c5e:
    loc_c = 7u;
    goto L_10130c77;
L_10130c67: ;
E_10130c67:
    loc_c = 8u;
    goto L_10130c77;
L_10130c70: ;
E_10130c70:
    loc_c = 0u;
    goto L_10130c77;
    return eax;
}

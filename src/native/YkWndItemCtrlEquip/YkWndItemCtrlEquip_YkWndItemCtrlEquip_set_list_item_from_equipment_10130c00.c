/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10130c00 */
#define XI_TYPED
#include "YkWndItemCtrlEquip_YkWndItemCtrlEquip_set_list_item_from_equipment_10130c00.h"
#include "YkWndListItem_Set_101f4b20.h"

/* not converted yet: get_font_by_index */
#ifdef XI_JUDGE32
#include "get_font_by_index_101c8c30.h"
#define get_font_by_index(a0, a1) (get_font_by_index)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void get_font_by_index(uintptr_t, uintptr_t *);
#endif
uint32_t YkWndItemCtrlEquip_YkWndItemCtrlEquip_set_list_item_from_equipment(uint32_t pnx_entry, struct o_1012e1a0_v135 **self, struct o_10130c00_2 *arg1, uintptr_t in_eax, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_c;
    uint32_t l_4;
#endif
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t loc_c;
    struct o_1012e1a0_v135 *t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            in_edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10130c09;
        case 2:
            eax = (*out_eax);
            self = ((struct o_1012e1a0_v135 **)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10130c0f;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10130c19;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10130c28;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10130c31;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10130c3a;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10130c43;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10130c4c;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10130c55;
        case 10:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10130c5e;
        case 11:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10130c67;
        case 12:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10130c70;
        case 13:
            eax = (*out_eax);
            edx = (*out_edx);
            loc_c = l_c;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10130c77;
        default:
            break;
    }
E_10130c00:;
    if (arg1 != 0)
    {
        goto L_10130c0f;
    }
E_10130c09:;
    *out_esi = in_esi;
    return (uint32_t)in_eax & 0xffffff00u;
L_10130c0f:;
E_10130c0f:;
    *out_eax = (uintptr_t)(*self);
    *out_edx = in_edx;
    t1 = *self;
    t2 = XI_CALL_AT(-4, (uintptr_t)t1->f_54, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
    t3 = (*out_edx);
    if ((uint32_t)t2 > 0x10u)
    {
        eax = t2;
        edx = t3;
        goto L_10130c70;
    }
    eax = t2;
    edx = t3;
E_10130c19:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_10130c70;
        case 8:
            goto L_10130c28;
        case 10:
            goto L_10130c31;
        case 11:
            goto L_10130c3a;
        case 12:
            goto L_10130c43;
        case 13:
            goto L_10130c4c;
        case 14:
            goto L_10130c55;
        case 15:
            goto L_10130c5e;
        case 16:
            goto L_10130c67;
        case 1:
            ;
        case 2:
            ;
        case 3:
            ;
        case 4:
            ;
        case 5:
            ;
        case 6:
            ;
        case 7:
            ;
        case 9:
            goto L_10130c70;
        default:
            XI_TRAP(0x130c21u, "switch");
    }
    return 0;
L_10130c28:;
E_10130c28:;
    loc_c = 1u;
L_10130c77:;
E_10130c77:;
    *out_eax = eax;
    t5 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)arg1, 0x80808080u, 0u, 0x40u, loc_c, edx, out_edx);
    t6 = (uintptr_t)((struct o_1012e1a0_v135 **)(*out_ecx));
    t7 = (*out_edx);
    t8 = (get_font_by_index(4u, out_eax), ((uintptr_t *)(*out_eax)));
    t9 = ((struct o_10130c00_v51 *)(*t8))->f_2e4;
    *out_eax = t9;
    t10 = *t8;
    t11 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)arg1, 0x80808080u, 1u, 0x41u, t9, t10, out_edx);
    t12 = (*out_edx);
    arg1->f_4c = 0u;
    arg1->f_48 = 0xffffffffu;
    *out_esi = in_esi;
    *out_edx = t12;
    return (t11 & 0xffffff00u) | 1u;
L_10130c31:;
E_10130c31:;
    loc_c = 2u;
    goto L_10130c77;
L_10130c3a:;
E_10130c3a:;
    loc_c = 3u;
    goto L_10130c77;
L_10130c43:;
E_10130c43:;
    loc_c = 4u;
    goto L_10130c77;
L_10130c4c:;
E_10130c4c:;
    loc_c = 5u;
    goto L_10130c77;
L_10130c55:;
E_10130c55:;
    loc_c = 6u;
    goto L_10130c77;
L_10130c5e:;
E_10130c5e:;
    loc_c = 7u;
    goto L_10130c77;
L_10130c67:;
E_10130c67:;
    loc_c = 8u;
    goto L_10130c77;
L_10130c70:;
E_10130c70:;
    loc_c = 0u;
    goto L_10130c77;
    return (uint32_t)eax;
}

#undef get_font_by_index
#undef l_4
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlEquip_YkWndItemCtrlEquip_set_list_item_from_equipment(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) YkWndItemCtrlEquip_YkWndItemCtrlEquip_set_list_item_from_equipment(((a0) == 0x10130c09u ? 1u : (a0) == 0x10130c0fu ? 2u : (a0) == 0x10130c19u ? 3u : (a0) == 0x10130c28u ? 4u : (a0) == 0x10130c31u ? 5u : (a0) == 0x10130c3au ? 6u : (a0) == 0x10130c43u ? 7u : (a0) == 0x10130c4cu ? 8u : (a0) == 0x10130c55u ? 9u : (a0) == 0x10130c5eu ? 10u : (a0) == 0x10130c67u ? 11u : (a0) == 0x10130c70u ? 12u : (a0) == 0x10130c77u ? 13u : 0u), (struct o_1012e1a0_v135 **)(uintptr_t)(a1), (struct o_10130c00_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))

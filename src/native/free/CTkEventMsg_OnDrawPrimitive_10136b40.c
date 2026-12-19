/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10136b40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkEventMsg_OnDrawPrimitive_10136b40.h"
#include "CTkDrawMessageWindow_draw_row_101620f0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkObList_GetNext_10126520.h"
#include "menu_query_fn_101620d0_101620d0.h"

void CTkEventMsg_OnDrawPrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[184];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 144;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_24;
    uint32_t loc_4;
    uint32_t loc_c;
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
    case 0x10136b76u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10136b76;
    case 0x10136b7eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10136b7e;
    case 0x10136b8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10136b8f;
    case 0x10136b97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10136b97;
    case 0x10136b9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10136b9d;
    case 0x10136ba5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10136ba5;
    case 0x10136babu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10136bab;
    case 0x10136be5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10136be5;
    default: break;
    }
E_10136b40:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x30u));
    t1 = xi_ld32(self + (88));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t1));
    *out_edx = in_edx;
    t2 = xi_ld32(self + (8));
    xi_st32(pnx_sp0 + (-116), xi_ld32(pnx_sp0 + (-24)));
    t3 = (uint32_t)(uintptr_t)((CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t2), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x30u), edi, (*out_edx), esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x30u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    *out_ebx = (uint32_t)(uintptr_t)(self);
    t6 = xi_ld16(self + (50));
    t7 = xi_ld16(self + (48));
    (menu_query_fn_101620d0((*out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    edx = t8;
    ebp = (uint32_t)(int16_t)t6 + 2u;
    esi = (uint32_t)(int16_t)t7 + 4u;
    loc_c = in_ebx;
    loc_10 = in_ebp;
    loc_14 = in_esi;
    loc_18 = in_edi;
    loc_4 = 0u;
L_10136b76: ;
E_10136b76:
    if (xi_ld32(pnx_sp0 + (-8)) == 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-8));
        goto L_10136be5;
    }
    eax = xi_ld32(pnx_sp0 + (-8));
E_10136b7e:
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t9 = CTkObList_GetNext((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), edx, (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_edx);
    if (t9 == 0u)
    {
        eax = t9;
        edx = t10;
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        goto L_10136be5;
    }
    eax = t9;
    edx = t10;
E_10136b8f:
    if (xi_ld32(pnx_sp0 + (-8)) != 0u) goto L_10136ba5;
E_10136b97:
    if (xi_ld8(self + (86)) != 1u) goto L_10136ba5;
E_10136b9d:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    loc_24 = 1u;
L_10136bab: ;
E_10136bab:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(eax + 4u));
    esi = eax + 0x20cu;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-108));
    ecx = 0xfu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-20)));
    (CTkDrawMessageWindow_draw_row(eax + 4u, xi_ld32(pnx_sp0 + (-108)), xi_ld32(pnx_sp0 + (-104)), xi_ld32(pnx_sp0 + (-100)), xi_ld32(pnx_sp0 + (-96)), &pnx_callee_eax, &pnx_callee_ecx), 0u);
    t11 = (*out_edx);
    t12 = xi_ld32(pnx_sp0 + (-4)) + 1u;
    t13 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t12));
    if ((int32_t)(t13 + 1u) < 4)
    {
        edx = t11;
        ebp = ebp + 0x10u;
        esi = (uint32_t)(int16_t)xi_ld16(self + (48)) + 4u;
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_4 = t12;
        goto L_10136b76;
    }
    eax = t12;
    edx = t11;
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
L_10136be5: ;
E_10136be5:
    *out_ebx = loc_c;
    *out_esi = loc_14;
    *out_edi = loc_18;
    *out_ebp = loc_10;
    *out_edx = edx;
    return;
L_10136ba5: ;
E_10136ba5:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    loc_24 = 0u;
    goto L_10136bab;
}

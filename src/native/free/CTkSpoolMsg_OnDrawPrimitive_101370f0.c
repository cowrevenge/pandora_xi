/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101370f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkSpoolMsg_OnDrawPrimitive_101370f0.h"
#include "CTkDrawMessageWindow_draw_row_101620f0.h"
#include "CTkMenuCtrlData_GetDrawCtrlFrame_10118220.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuMng_fn_10126550_10126550.h"
#include "Viewport_SetClipped_10162010.h"
#include "menu_query_fn_101620d0_101620d0.h"
#include "menu_restore_full_viewport_101620b0.h"

uint32_t CTkSpoolMsg_OnDrawPrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x78u;
uint32_t eax = in_eax;
    uint32_t ebp = in_ebp;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_10;
    uint32_t loc_4;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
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
    case 0x1013712eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1013712e;
    case 0x10137136u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10137136;
    case 0x10137157u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10137157;
    case 0x1013715eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); self = XI_CAST(unsigned char *, machine_ebx - 0x30u); goto E_1013715e;
    case 0x10137176u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; self = XI_CAST(unsigned char *, machine_ebx - 0x30u); goto E_10137176;
    case 0x101371b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_4 = xi_ld32(pnx_sp0 + (-4)); self = XI_CAST(unsigned char *, machine_ebx - 0x30u); goto E_101371b9;
    case 0x101371c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101371c1;
    case 0x101371cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_101371cd;
    default: break;
    }
E_101370f0:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x30u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    *out_eax = (uint32_t)(uintptr_t)(CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, xi_ld32(self + (8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x30u), esi, (pnx_esp - 0x8u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x30u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t1 = (uint32_t)(int16_t)xi_ld16(self + (108)) + (uint32_t)(int16_t)xi_ld16(self + (54)) - 0x12u;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t1));
    *out_eax = (uint32_t)(int16_t)xi_ld16(self + (108));
    *out_edx = t1;
    t2 = xi_ld16(self + (108));
    t3 = xi_ld16(self + (48));
    t4 = CTkMenuCtrlData_GetDrawCtrlFrame(XI_CAST(unsigned char *, xi_ld32(self + (8))), eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), ebp, 0u, edi, esi, (pnx_esp - 0x4u), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    t5 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, t4) + (68)) == 2u)
    {
        eax = (t4 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, t4) + (68));
        edx = t5;
        goto L_101371cd;
    }
    eax = (t4 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, t4) + (68));
    edx = t5;
    edi = (uint32_t)(int16_t)t3 + 4u;
E_1013712e:
    if ((uint8_t)eax == 1u) goto L_101371cd;
E_10137136:
    t6 = xi_ld32(self + (52));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t6));
    t7 = xi_ld32(self + (48));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t7));
    *out_eax = t6;
    *out_ecx = t7;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t8 = Viewport_SetClipped(0u, t7, t6, in_df, eax, edi, esi, edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    *out_ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x30u);
    *out_ecx = t9;
    *out_eax = (menu_query_fn_101620d0((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    t13 = xi_ld32(self + (104));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t13));
    if (xi_ld32(self + (104)) == 0u)
    {
        eax = t13;
        ecx = t11;
        edx = t12;
    }
    else
    {
        eax = t13;
        loc_10 = t13;
E_10137157:
        xi_st32(pnx_sp0 + (-12), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u));
        ebp = 0u;
    loc_c = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u);
        loc_4 = xi_ld32(pnx_sp0 + (-4));
L_1013715e: ;
E_1013715e:
        xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
        *out_eax = eax;
        *out_ecx = loc_c;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
        t14 = CTkMenuMng_fn_10126550((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)));
        t15 = (*out_ecx);
        t16 = (*out_edx);
        if (xi_ld16(XI_PTR(unsigned char *, t14) + (330)) == 0u)
        {
            ecx = t15;
            edx = t16;
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            goto L_101371b9;
        }
        eax = t14;
        edx = t16;
E_10137176:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
        t17 = xi_ld32(pnx_sp0 + (-4));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t17));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(edi));
        esi = eax + 0x104u;
        edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-116));
        ecx = 0xfu;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        xi_st32(pnx_sp0 + (-120), (uint32_t)(eax + 4u));
        *out_eax = eax + 4u;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x1cu;
        t18 = (CTkDrawMessageWindow_draw_row(eax + 4u, xi_ld32(pnx_sp0 + (-116)), xi_ld32(pnx_sp0 + (-112)), xi_ld32(pnx_sp0 + (-108)), xi_ld32(pnx_sp0 + (-104)), (pnx_esp - 0x60u), out_eax, &pnx_callee_ecx), (*out_eax));
        t19 = (*out_ecx);
        t20 = (*out_edx);
        t21 = xi_ld32(pnx_sp0 + (-4)) - 0x10u;
        xi_st32(pnx_sp0 + (-4), (uint32_t)(t21));
        if ((int32_t)(ebp + 1u) > 4)
        {
            eax = t18;
            ecx = t19;
            edx = t20;
            goto L_101371c1;
        }
        ecx = t19;
        edx = t20;
        ebp = ebp + 1u;
        edi = (uint32_t)(int16_t)xi_ld16(self + (48)) + 4u;
        loc_4 = t21;
L_101371b9: ;
E_101371b9:
        if (xi_ld32(pnx_sp0 + (-16)) != 0u)
        {
            eax = xi_ld32(pnx_sp0 + (-16));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_c = xi_ld32(pnx_sp0 + (-12));
            goto L_1013715e;
        }
        eax = xi_ld32(pnx_sp0 + (-16));
    }
L_101371c1: ;
E_101371c1:
    pnx_esp = pnx_sp0_src - 0x0u;
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = xi_ld32(pnx_sp0 + (-32));
    *out_ebp = xi_ld32(pnx_sp0 + (-24));
    *out_edx = edx;
    return menu_restore_full_viewport(eax, edi, esi, pnx_esp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));        
L_101371cd: ;
E_101371cd:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
}

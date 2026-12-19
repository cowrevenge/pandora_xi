/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10135ab0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFwFontSubA_OnKeyDown_step_ClipCursor_10135ab0.h"
#include "AbilitySortMenuSubB_OnKeyDown_shared_step_101356c0.h"
#include "CTkInspect_do_ntTimeNowGet_wrapper_b_10135f00.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "YkWndItemCtrlEquip_select_slot_for_item_101316a0.h"
#include "YmSePlayBeep_10037c50.h"
#include "equip_slot_index_from_id_10131680.h"
#include "menu_roomlist_fn_101f66b0_101f66b0.h"

void FFwFontSubA_OnKeyDown_step_ClipCursor(unsigned char *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    if (xi_ld32(self + (28)) != 2u)
    {
        eax = xi_ld32(self + (28));
        goto L_10135b13;
    }
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = equip_slot_index_from_id(arg1, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if ((int16_t)t1 < 0)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        ecx = (uint32_t)(int16_t)t1;
        edx = t2;
        if ((int32_t)ecx < 16)
        {
            cf = ecx < 0x10u;
            pf = PARITY((uint8_t)(ecx - 0x10u));
            zf = ecx == 0x10u;
            sf = (int32_t)(ecx - 0x10u) < 0;
            of = ((ecx ^ 0x10u) & (ecx ^ ecx - 0x10u)) >> 0x1fu;
            t3 = 1u << (ecx & 0x1fu);
            t4 = (ecx & 0xffffff00u) | xi_ld8(XI_PTRP(unsigned char *, ecx * 4u + (uint32_t)(uintptr_t)(self) + 0x78u)) >> 2u;
            *out_eax = (XI_GLOBAL(uint32_t, 0x10663740u));
            *out_ecx = t4;
            *out_edx = (XI_GLOBAL(uint32_t, 0x105781c8u));
            t5 = (XI_GLOBAL(uint32_t, 0x10663740u));
            t6 = (XI_GLOBAL(uint32_t, 0x105781c8u));
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
            t7 = (AbilitySortMenuSubB_OnKeyDown_shared_step(t4, t5, t6, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t8 = (*out_ecx);
            t9 = (*out_edx);
            *out_edx = t9;
            t10 = pnx_gcall(0x10134f00u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t3), 2u, (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(t6));
            t11 = (*out_edx);
            eax = t10;
            edx = t11;
        }
    }
    t12 = (XI_GLOBAL(uint32_t, 0x10663740u));
    xi_st16(XI_PTR(unsigned char *, t12) + (30), (uint16_t)(0u));
    *out_edi = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
    (menu_roomlist_fn_101f66b0(XI_CAST(struct menu_roomlist *, t12), eax, 0u, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
L_10135b77: ;
    t18 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))) + (8));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t18, 0u, (XI_GLOBAL(uint32_t, 0x10663740u)), (uint32_t *)(uintptr_t)(out_edx)), 0u);
L_10135b8d: ;
    *out_edi = in_edi;
    return;
L_10135b13: ;
    if (eax != 1u) goto L_10135b8d;
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x105781c8u))) + (4)) == 0u)
    {
        edx = in_edx;
        goto L_10135b4b;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x105781c8u))) + (4));
    ecx = (XI_GLOBAL(uint32_t, 0x105781c8u));
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (5)) != 0xfeu) goto L_10135b31;
    edx = in_edx;
    loc_8 = 2u;
    loc_c = 0u;
L_10135b50: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t13 = (uint32_t)(uintptr_t)(CTkInspect_do_ntTimeNowGet_wrapper_b((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), loc_c, loc_8, 0u, 0u, 0u, edx, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if ((uint8_t)t13 != 0u)
    {
        eax = t13;
        edx = t15;
    }
    else
    {
        eax = t13;
        ecx = t14;
        edx = t15;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t16 = (YmSePlayBeep(XI_CAST(unsigned char *, ecx), ecx, edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t17 = (*out_edx);
        eax = t16;
        edx = t17;
    }
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (YkWndItemCtrlEquip_select_slot_for_item((unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x105781c8u))) + (4), (uint8_t)(0u));
    goto L_10135b77;
L_10135b31: ;
    if ((uint8_t)eax == 0u)
    {
        edx = in_edx;
        goto L_10135b4b;
    }
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (5)) != 0u)
    {
        edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (5));
        goto L_10135b42;
    }
    edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (5));
    loc_8 = 0u;
    loc_c = 0u;
    goto L_10135b50;
L_10135b42: ;
    if ((uint8_t)eax == 0u) goto L_10135b4b;
    eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
L_10135b4d: ;
    loc_8 = 1u;
    loc_c = eax;
    goto L_10135b50;
L_10135b4b: ;
    eax = 0u;
    goto L_10135b4d;
}

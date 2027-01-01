/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10135ab0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFwFontSubA_OnKeyDown_step_ClipCursor_10135ab0.h"
#include "CTkInspect_do_Rebuild_10134f00.h"
#include "AbilitySortMenuSubB_OnKeyDown_shared_step_101356c0.h"
#include "CTkInspect_do_ntTimeNowGet_wrapper_b_10135f00.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "YkWndItemCtrlEquip_select_slot_for_item_101316a0.h"
#include "YmSePlayBeep_10037c50.h"
#include "equip_slot_index_from_id_10131680.h"
#include "menu_roomlist_fn_101f66b0_101f66b0.h"

void FFwFontSubA_OnKeyDown_step_ClipCursor(unsigned char *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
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

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) != 2u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
        goto L_10135b13;
    }
    *out_edx = in_edx;
    t1 = equip_slot_index_from_id(arg1, out_edx);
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
            t4 = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx * 4u + (uint32_t)(uintptr_t)(self) + 0x78u)) >> 2u;
            *out_eax = (XI_GLOBAL(uint32_t, 0x10663740u));
            *out_ecx = t4;
            *out_edx = (XI_GLOBAL(uint32_t, 0x105781c8u));
            t5 = (XI_GLOBAL(uint32_t, 0x10663740u));
            t6 = (XI_GLOBAL(uint32_t, 0x105781c8u));
            t7 = AbilitySortMenuSubB_OnKeyDown_shared_step(t4, t5, t6, (*out_eax), out_ecx, out_edx);
            t8 = (*out_ecx);
            t9 = (*out_edx);
            *out_edx = t9;
            { xi_st32(pnx_sp0 + (-24), (uint32_t)(t4)); xi_st32(pnx_sp0 + (-20), (uint32_t)(t5)); xi_st32(pnx_sp0 + (-16), (uint32_t)(t6)); pnx_callee_eax = (*out_eax); t10 = (CTkInspect_do_Rebuild(t3, 2u, reg_ebp, reg_ebx, (*out_edi), reg_esi, (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t11 = (*out_edx);
            eax = t10;
            edx = t11;
        }
    }
    t12 = (XI_GLOBAL(uint32_t, 0x10663740u));
    xi_st16(XI_PTR(unsigned char *, t12 + 0x1eu), (uint16_t)(0u));
    *out_edi = (uint32_t)(uintptr_t)(self);
    menu_roomlist_fn_101f66b0(XI_CAST(struct menu_roomlist *, t12), eax, (*out_edi), edx, out_edx);
L_10135b77: ;
    t18 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u)) + 8u));
    CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t18, 0u, (XI_GLOBAL(uint32_t, 0x10663740u)), out_edx);
L_10135b8d: ;
    *out_edi = in_edi;
    return;
L_10135b13: ;
    if (eax != 1u) goto L_10135b8d;
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x105781c8u)) + 4u)) == 0u)
    {
        edx = in_edx;
        goto L_10135b4b;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x105781c8u)) + 4u));
    ecx = (XI_GLOBAL(uint32_t, 0x105781c8u));
    if (xi_ld8(XI_PTR(unsigned char *, ecx + 5u)) != 0xfeu) goto L_10135b31;
    edx = in_edx;
    loc_8 = 2u;
    loc_c = 0u;
L_10135b50: ;
    *out_edx = edx;
    t13 = CTkInspect_do_ntTimeNowGet_wrapper_b(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), loc_c, loc_8, reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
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
        t16 = YmSePlayBeep(XI_CAST(unsigned char *, ecx), (*out_edx), reg_esi, (pnx_sp0_src - 0x8u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
        t17 = (*out_edx);
        eax = t16;
        edx = t17;
    }
    (YkWndItemCtrlEquip_select_slot_for_item(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0u, 0u, 0u, reg_ebx, (*out_edi), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax);
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x105781c8u)) + 4u), (uint8_t)(0u));
    goto L_10135b77;
L_10135b31: ;
    if ((uint8_t)eax == 0u)
    {
        edx = in_edx;
        goto L_10135b4b;
    }
    if (xi_ld8(XI_PTR(unsigned char *, ecx + 5u)) != 0u)
    {
        edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + 5u));
        goto L_10135b42;
    }
    edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + 5u));
    loc_8 = 0u;
    loc_c = 0u;
    goto L_10135b50;
L_10135b42: ;
    if ((uint8_t)eax == 0u) goto L_10135b4b;
    eax = xi_ld32(XI_PTR(unsigned char *, ecx + 8u));
L_10135b4d: ;
    loc_8 = 1u;
    loc_c = eax;
    goto L_10135b50;
L_10135b4b: ;
    eax = 0u;
    goto L_10135b4d;
    return;
}

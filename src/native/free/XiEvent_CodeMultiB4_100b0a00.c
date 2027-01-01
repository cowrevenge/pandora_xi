/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b0a00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeMultiB4_100b0a00.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_IsDrawWindow_1015ec50.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkTarget_SetName_10150a30.h"
#include "CastBarMenu_open_1012c1d0.h"
#include "EventTimerMenu_open_1012c500.h"
#include "NpcChoiceListMenu_set_default_choice_1014e210.h"
#include "XiEvent_XiEvent_get_work_wrapper_100af960.h"
#include "XiEvent_close_list_menu_and_free_102094d0.h"
#include "XiEvent_getwork_100af4b0.h"
#include "XiEvent_open_list_menu_10209430.h"
#include "XiEvent_set_work_wrapper_100af7e0.h"
#include "XiEvent_setwork_100af310.h"
#include "YkWndMapMain_fn_101fb070_101fb070.h"
#include "YkWndSearchMenuZone_OpenWindow_10209890.h"
#include "YkWndSearchMenuZone_YkWndSearchMenuZone_DestroyMenu_102098b0.h"
#include "free_ftol_10311c6c_10311c6c.h"

void XiEvent_CodeMultiB4(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    double d11;
    double d14;
    double d31;
    double d41;
    double d5;
    double d8;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_30;
    uint32_t t1;
    uint32_t t10;
    uint32_t t12;
    uint32_t t13;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uint32_t t76;
    uint32_t t77;
    uint32_t t78;
    uint32_t t79;
    uint32_t t80;
    uint32_t t81;
    uint32_t t82;
    uint32_t t83;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    uint32_t t87;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_edi));
    t1 = (in_edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u));
    if (xi_ld8(XI_PTR(unsigned char *, (uint16_t)t1 + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + 1u)) > 0x15u) goto L_100b1081;
    eax = (uint16_t)t1 + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    ecx = xi_ld8(XI_PTR(unsigned char *, (uint16_t)t1 + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + 1u));
    edx = t1;
    switch (ecx)
    {
    case 0: goto L_100b0a30;
    case 19: goto L_100b0a55;
    case 1: goto L_100b0ab0;
    case 4: goto L_100b0b16;
    case 2: goto L_100b0b94;
    case 3: goto L_100b0c40;
    case 5: goto L_100b0c4a;
    case 6: goto L_100b0cca;
    case 7: goto L_100b0d66;
    case 8: goto L_100b0daa;
    case 9: goto L_100b0db4;
    case 10: goto L_100b0dfc;
    case 11: goto L_100b0e40;
    case 12: goto L_100b0e65;
    case 13: goto L_100b0ead;
    case 14: goto L_100b0ecd;
    case 15: goto L_100b0eed;
    case 16: goto L_100b0f2b;
    case 17: goto L_100b0f50;
    case 18: goto L_100b0f8e;
    case 20: goto L_100b0fb3;
    case 21: goto L_100b1062;
    default: XI_TRAP(0u, "switch");
    }
    return;
L_100b0a30: ;
    t84 = xi_ld32(XI_PTR(unsigned char *, eax + 4u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t84));
    t85 = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t85));
    t86 = xi_ld32(XI_PTR(unsigned char *, eax + 0xcu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t86));
    t87 = xi_ld32(XI_PTR(unsigned char *, eax + 0x10u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t87));
    xi_st8(pnx_sp0 + (-1), (uint8_t)(0u));
    eax = t87;
    edx = t86;
L_100b0a8c: ;
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(2u));
    { *out_ecx = (uint32_t)(uintptr_t)(self); XiEvent_set_work_wrapper(2u, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (*out_eax), (pnx_sp0_src - 0x38u), out_ecx, out_edx); }
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 0x14u)));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x25au), (uint8_t)(1u));
    *out_ebx = in_ebx;
    return;
L_100b0a55: ;
    t80 = xi_ld32(XI_PTR(unsigned char *, eax + 4u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t80));
    t81 = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t81));
    t82 = xi_ld32(XI_PTR(unsigned char *, eax + 0xcu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t82));
    t83 = xi_ld32(XI_PTR(unsigned char *, eax + 0x10u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t83));
    xi_st8(pnx_sp0 + (-1), (uint8_t)(0u));
    eax = 0u;
    edx = t82;
L_100b0a7a: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax + pnx_sp0_src - 0x10u)) == 0x40u)
    {
        xi_st8(XI_PTR(unsigned char *, eax + pnx_sp0_src - 0x10u), (uint8_t)(0x20u));
    }
    if ((int32_t)(eax + 1u) < 15)
    {
        eax = eax + 1u;
        goto L_100b0a7a;
    }
    eax = eax + 1u;
    goto L_100b0a8c;
L_100b0ab0: ;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(4u));
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t75 = (XiEvent_getwork(4u, (*out_esi), (pnx_sp0_src - 0x34u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    if ((int16_t)t75 < 0) goto L_100b0ac4;
    eax = t75;
    if ((int16_t)eax < 4) goto L_100b0ac6;
L_100b0ac4: ;
    eax = 0u;
L_100b0ac6: ;
    t76 = xi_ld32(XI_PTR(unsigned char *, 0x104882b8u + (uint32_t)(int16_t)eax * 0x100u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t76));
    t77 = xi_ld32(XI_PTR(unsigned char *, 0x104882bcu + (uint32_t)(int16_t)eax * 0x100u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t77));
    t78 = xi_ld32(XI_PTR(unsigned char *, 0x104882c0u + (uint32_t)(int16_t)eax * 0x100u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t78));
    t79 = xi_ld32(XI_PTR(unsigned char *, 0x104882c4u + (uint32_t)(int16_t)eax * 0x100u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t79));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(2u));
    xi_st8(pnx_sp0 + (-1), (uint8_t)(0u));
    { *out_ecx = (uint32_t)(uintptr_t)(self); XiEvent_set_work_wrapper(2u, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (*out_eax), (pnx_sp0_src - 0x38u), out_ecx, out_edx); }
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 6u)));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x25au), (uint8_t)(1u));
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    return;
L_100b0b16: ;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(4u));
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t64 = (XiEvent_getwork(4u, (*out_esi), (pnx_sp0_src - 0x34u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t65 = (*out_edx);
    if ((int16_t)t64 < 0)
    {
        eax = t64;
        edx = t65;
        goto L_100b0b2c;
    }
    eax = t64;
    edx = t65;
    edi = t64;
    if ((int16_t)edi < 4) goto L_100b0b2e;
L_100b0b2c: ;
    edi = 0u;
L_100b0b2e: ;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(2u));
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t66 = (XiEvent_XiEvent_get_work_wrapper(2u, (pnx_sp0_src - 0x34u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t67 = 0x10488d08u + (uint32_t)(int16_t)edi * 0x100u;
    xi_st32(XI_PTR(unsigned char *, t67), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t66))));
    t68 = xi_ld32(XI_PTR(unsigned char *, t66 + 4u));
    xi_st32(XI_PTR(unsigned char *, t67 + 4u), (uint32_t)(t68));
    t69 = xi_ld32(XI_PTR(unsigned char *, t66 + 8u));
    xi_st32(XI_PTR(unsigned char *, t67 + 8u), (uint32_t)(t69));
    t70 = xi_ld32(XI_PTR(unsigned char *, t66 + 0xcu));
    xi_st32(XI_PTR(unsigned char *, t67 + 0xcu), (uint32_t)(t70));
    xi_st8(XI_PTR(unsigned char *, 0x10488d17u + (uint32_t)(int16_t)edi * 0x100u), (uint8_t)(0u));
    t71 = xi_ld32(pnx_sp0 + (-44));
    xi_st32(XI_PTR(unsigned char *, 0x104882b8u + (uint32_t)(int16_t)edi * 0x100u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t67))));
    t72 = xi_ld32(XI_PTR(unsigned char *, t67 + 4u));
    xi_st32(XI_PTR(unsigned char *, 0x104882bcu + (uint32_t)(int16_t)edi * 0x100u), (uint32_t)(t72));
    t73 = xi_ld32(XI_PTR(unsigned char *, t67 + 8u));
    t74 = xi_ld32(XI_PTR(unsigned char *, t67 + 0xcu));
    xi_st32(XI_PTR(unsigned char *, 0x104882c0u + (uint32_t)(int16_t)edi * 0x100u), (uint32_t)(t73));
    xi_st32(XI_PTR(unsigned char *, 0x104882c4u + (uint32_t)(int16_t)edi * 0x100u), (uint32_t)(t74));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 6u)));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x25au), (uint8_t)(1u));
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = t71;
    return;
L_100b0b94: ;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(4u));
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t53 = (XiEvent_getwork(4u, (*out_esi), (pnx_sp0_src - 0x34u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t54 = (*out_edx);
    if ((int16_t)t53 >= 0)
    {
        eax = t53;
        edx = t54;
        ebx = t53;
        if ((int16_t)ebx <= 100)
        {
            xi_st32(pnx_sp0 + (-48), (uint32_t)(2u));
            *out_eax = eax;
            { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t55 = (XiEvent_XiEvent_get_work_wrapper(2u, (pnx_sp0_src - 0x34u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t55))));
            t56 = xi_ld32(XI_PTR(unsigned char *, t55 + 4u));
            xi_st32(pnx_sp0 + (-12), (uint32_t)(t56));
            t57 = xi_ld32(XI_PTR(unsigned char *, t55 + 8u));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(t57));
            t58 = xi_ld32(XI_PTR(unsigned char *, t55 + 0xcu));
            xi_st32(pnx_sp0 + (-4), (uint32_t)(t58));
            t59 = (XI_GLOBAL(uint32_t, 0x10578478u));
            xi_st8(pnx_sp0 + (-1), (uint8_t)(0u));
            if (t59 != 0u)
            {
                eax = t59;
                edx = t58;
                xi_st8(XI_PTR(unsigned char *, eax + 0x65u), (uint8_t)(1u));
                xi_st32(XI_PTR(unsigned char *, eax + 0x68u), (uint32_t)(0x80808080u));
                xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
                *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
                *out_edx = edx;
                t60 = CTkTarget_SetName(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578478u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (pnx_sp0_src - 0x34u), out_ecx, out_edx);
                t61 = (*out_edx);
                xi_st32(pnx_sp0 + (-48), (uint32_t)(0x1035bad8u));
                xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578478u)) + 0x66u), (uint8_t)((uint8_t)ebx));
                *out_edx = t61;
                t62 = CTkMenuMng_IsDrawWindow(XI_CAST(unsigned char *, 0x10621838u), 0x1035bad8u, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x34u), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
                t63 = (*out_edx);
                if ((uint8_t)t62 == 0u)
                {
                    eax = t62;
                    edx = t63;
                    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
                    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x1035bad8u));
                    *out_ebx = ebx;
                    { pnx_callee_eax = (*out_eax); CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x3cu), 0x1035bad8u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
                }
            }
        }
    }
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 6u)));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x25au), (uint8_t)(1u));
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    return;
L_100b0c40: ;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x1035bad8u));
    loc_30 = 0x1035bad8u;
L_100b0e45: ;
    CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), loc_30, (*out_esi), (pnx_sp0_src - 0x34u), out_edx);
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 2u)));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x25au), (uint8_t)(1u));
    return;
L_100b0c4a: ;
    t52 = xi_ld8(XI_PTR(unsigned char *, eax + 2u));
    if (t52 == 0u) goto L_100b0c90;
    eax = t52;
    if (eax != 1u) goto L_100b0cb4;
    if ((XI_GLOBAL(uint32_t, 0x104e2150u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104e2150u));
        xi_st16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax + 0x30u)) + 0x60u), (uint16_t)(0u));
    }
    if ((XI_GLOBAL(uint32_t, 0x104e2154u)) == 0u) goto L_100b0cb4;
    eax = (XI_GLOBAL(uint32_t, 0x104e2154u));
    xi_st16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax + 0x30u)) + 0x60u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 3u)));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x25au), (uint8_t)(1u));
    return;
L_100b0c90: ;
    if ((XI_GLOBAL(uint32_t, 0x104e2150u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104e2150u));
        xi_st16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax + 0x30u)) + 0x60u), (uint16_t)(1u));
    }
    if ((XI_GLOBAL(uint32_t, 0x104e2154u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104e2154u));
        xi_st16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax + 0x30u)) + 0x60u), (uint16_t)(1u));
    }
L_100b0cb4: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 3u)));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x25au), (uint8_t)(1u));
    return;
L_100b0cca: ;
    t48 = xi_ld8(XI_PTR(unsigned char *, eax + 2u));
    if (t48 == 0u)
    {
        eax = t48;
        edx = t48;
        goto L_100b0d38;
    }
    eax = t48;
    edx = t48;
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_100b0d0a;
    }
    eax = eax - 1u;
    if (eax != 1u) goto L_100b0d50;
    eax = eax - 1u;
    t49 = (XI_GLOBAL(uint32_t, 0x1047d3e8u));
    XI_GLOBAL(uint8_t, 0x104886f4u) = (uint8_t)(2u);
    if (t49 == 0u) goto L_100b0d50;
    ecx = t49;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(2u));
    NpcChoiceListMenu_set_default_choice(XI_CAST(uint32_t *, ecx), 2u);
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 3u)));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x25au), (uint8_t)(1u));
    return;
L_100b0d0a: ;
    t50 = (XI_GLOBAL(uint32_t, 0x1047d3e8u));
    XI_GLOBAL(uint8_t, 0x104886f4u) = (uint8_t)(0u);
    if (t50 == 0u) goto L_100b0d50;
    ecx = t50;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    NpcChoiceListMenu_set_default_choice(XI_CAST(uint32_t *, ecx), 0u);
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 3u)));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x25au), (uint8_t)(1u));
    return;
L_100b0d38: ;
    t51 = (XI_GLOBAL(uint32_t, 0x1047d3e8u));
    XI_GLOBAL(uint8_t, 0x104886f4u) = (uint8_t)(1u);
    if (t51 != 0u)
    {
        ecx = t51;
        xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
        NpcChoiceListMenu_set_default_choice(XI_CAST(uint32_t *, ecx), 1u);
    }
L_100b0d50: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 3u)));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x25au), (uint8_t)(1u));
    return;
L_100b0d66: ;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x1035d2a8u));
    *out_eax = eax;
    *out_edx = edx;
    t44 = CTkMenuMng_IsDrawWindow(XI_CAST(unsigned char *, 0x10621838u), 0x1035d2a8u, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x34u), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t45 = (*out_edx);
    if ((uint8_t)t44 == 0u)
    {
        eax = t44;
        edx = t45;
        xi_st32(pnx_sp0 + (-48), (uint32_t)(2u));
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t46 = (XiEvent_getwork(2u, (*out_esi), (pnx_sp0_src - 0x34u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t47 = (*out_edx);
        if ((XI_GLOBAL(uint32_t, 0x1057817cu)) != 0u)
        {
            eax = t46;
            ecx = (XI_GLOBAL(uint32_t, 0x1057817cu));
            edx = t47;
            xi_st32(pnx_sp0 + (-48), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(4u));
            CastBarMenu_open(XI_CAST(unsigned char *, ecx), 4u, (*out_ebx), (*out_edi), (*out_esi), in_zf, (pnx_sp0_src - 0x38u), eax);
        }
    }
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 4u)));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x25au), (uint8_t)(1u));
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    return;
L_100b0daa: ;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x1035d2a8u));
    loc_30 = 0x1035d2a8u;
    goto L_100b0e45;
L_100b0db4: ;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x1035d2a8u));
    *out_eax = eax;
    *out_edx = edx;
    t38 = CTkMenuMng_IsDrawWindow(XI_CAST(unsigned char *, 0x10621838u), 0x1035d2a8u, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x34u), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t39 = (*out_ecx);
    t40 = (*out_edx);
    if ((uint8_t)t38 == 0u)
    {
        eax = t38;
        edx = t40;
        edi = 0u;
    }
    else
    {
        ecx = t39;
        edx = t40;
        if ((XI_GLOBAL(uint32_t, 0x1057817cu)) == 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x1057817cu));
            edi = 0u;
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x1057817cu));
            *out_edx = edx;
            d41 = (double)xi_ldf32(XI_PTR(unsigned char *, eax + 0x18u));
            xi_fpush(pnx_st, pnx_top, d41);
            t42 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            t43 = (*out_edx);
            eax = t42;
            edx = t43;
            edi = t42;
        }
    }
    xi_st32(pnx_sp0 + (-48), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(2u));
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); (XiEvent_setwork(2u, edi, (*out_esi), (pnx_sp0_src - 0x38u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 4u)));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x25au), (uint8_t)(1u));
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    return;
L_100b0dfc: ;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x1035d294u));
    *out_eax = eax;
    *out_edx = edx;
    t34 = CTkMenuMng_IsDrawWindow(XI_CAST(unsigned char *, 0x10621838u), 0x1035d294u, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x34u), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t35 = (*out_edx);
    if ((uint8_t)t34 == 0u)
    {
        eax = t34;
        edx = t35;
        xi_st32(pnx_sp0 + (-48), (uint32_t)(2u));
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t36 = (XiEvent_getwork(2u, (*out_esi), (pnx_sp0_src - 0x34u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t37 = (*out_edx);
        if ((XI_GLOBAL(uint32_t, 0x10578180u)) != 0u)
        {
            eax = t36;
            ecx = (XI_GLOBAL(uint32_t, 0x10578180u));
            edx = t37;
            xi_st32(pnx_sp0 + (-48), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
            EventTimerMenu_open(XI_CAST(unsigned char *, ecx), 0u, (*out_ebx), (*out_edi), (*out_esi), in_zf, (pnx_sp0_src - 0x38u), eax);
        }
    }
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 4u)));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x25au), (uint8_t)(1u));
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    return;
L_100b0e40: ;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x1035d294u));
    loc_30 = 0x1035d294u;
    goto L_100b0e45;
L_100b0e65: ;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x1035d294u));
    *out_eax = eax;
    *out_edx = edx;
    t28 = CTkMenuMng_IsDrawWindow(XI_CAST(unsigned char *, 0x10621838u), 0x1035d294u, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x34u), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t29 = (*out_ecx);
    t30 = (*out_edx);
    if ((uint8_t)t28 == 0u)
    {
        eax = t28;
        edx = t30;
        edi = 0u;
    }
    else
    {
        ecx = t29;
        edx = t30;
        if ((XI_GLOBAL(uint32_t, 0x10578180u)) == 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x10578180u));
            edi = 0u;
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x10578180u));
            *out_edx = edx;
            d31 = (double)xi_ldf32(XI_PTR(unsigned char *, eax + 0x18u));
            xi_fpush(pnx_st, pnx_top, d31);
            t32 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            t33 = (*out_edx);
            eax = t32;
            edx = t33;
            edi = t32;
        }
    }
    xi_st32(pnx_sp0 + (-48), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(2u));
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); (XiEvent_setwork(2u, edi, (*out_esi), (pnx_sp0_src - 0x38u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 4u)));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x25au), (uint8_t)(1u));
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    return;
L_100b0ead: ;
    XI_GLOBAL(uint32_t, 0x1047bc8cu) = (uint32_t)(1u);
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 2u)));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x25au), (uint8_t)(1u));
    return;
L_100b0ecd: ;
    XI_GLOBAL(uint32_t, 0x1047bc8cu) = (uint32_t)(0u);
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 2u)));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x25au), (uint8_t)(1u));
    return;
L_100b0eed: ;
    if ((XI_GLOBAL(uint32_t, 0x1066443cu)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1066443cu));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(4u));
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t24 = (XiEvent_getwork(4u, (*out_esi), (pnx_sp0_src - 0x34u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t25 = (*out_edx);
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t24));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(2u));
        *out_edx = t25;
        { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t26 = (XiEvent_getwork(2u, (*out_esi), (pnx_sp0_src - 0x38u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t27 = (*out_edx);
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t26));
        { pnx_callee_eax = t26; (XiEvent_open_list_menu(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066443cu))), t26, xi_ld32(pnx_sp0 + (-48)), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_esi), (pnx_sp0_src - 0x38u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    }
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 6u)));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x25au), (uint8_t)(1u));
    return;
L_100b0f2b: ;
    if ((XI_GLOBAL(uint32_t, 0x1066443cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1066443cu));
        (XiEvent_close_list_menu_and_free(XI_CAST(unsigned char *, ecx), (*out_edx), (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 6u)));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x25au), (uint8_t)(1u));
    return;
L_100b0f50: ;
    if ((XI_GLOBAL(uint32_t, 0x10664440u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10664440u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(4u));
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t20 = (XiEvent_getwork(4u, (*out_esi), (pnx_sp0_src - 0x34u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t21 = (*out_edx);
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t20));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(2u));
        *out_edx = t21;
        { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t22 = (XiEvent_getwork(2u, (*out_esi), (pnx_sp0_src - 0x38u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t23 = (*out_edx);
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t22));
        { xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); YkWndSearchMenuZone_OpenWindow(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x10664440u))), t22, t22, (*out_ebx), (*out_edi), (*out_esi), in_zf, (pnx_sp0_src - 0x38u), out_edx); }
    }
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 6u)));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x25au), (uint8_t)(1u));
    return;
L_100b0f8e: ;
    if ((XI_GLOBAL(uint32_t, 0x10664440u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10664440u));
        YkWndSearchMenuZone_YkWndSearchMenuZone_DestroyMenu((*out_eax), (pnx_sp0_src - 0x30u), out_edx);
    }
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 6u)));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x25au), (uint8_t)(1u));
    return;
L_100b0fb3: ;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(2u));
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t3 = (XiEvent_getwork(2u, (*out_esi), (pnx_sp0_src - 0x34u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(4u));
    d5 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)t3 * (double)(XI_GLOBAL(float, 0x1032a22cu)));
    xi_stf32(pnx_sp0 + (-20), (float)((float)d5));
    *out_edx = t4;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t6 = (XiEvent_getwork(4u, (*out_esi), (pnx_sp0_src - 0x34u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(6u));
    d8 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)t6 * (double)(XI_GLOBAL(float, 0x1032a22cu)));
    xi_stf32(pnx_sp0 + (-24), (float)((float)d8));
    *out_edx = t7;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t9 = (XiEvent_getwork(6u, (*out_esi), (pnx_sp0_src - 0x34u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t9));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(8u));
    d11 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)t9 * (double)(XI_GLOBAL(float, 0x1032a22cu)));
    xi_stf32(pnx_sp0 + (-28), (float)((float)d11));
    *out_edx = t10;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t12 = (XiEvent_getwork(8u, (*out_esi), (pnx_sp0_src - 0x34u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t13 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t12));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0xau));
    d14 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)t12 * (double)(XI_GLOBAL(float, 0x1032a22cu)));
    xi_stf32(pnx_sp0 + (-32), (float)((float)d14));
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t15 = (XiEvent_getwork(0xau, (*out_esi), (pnx_sp0_src - 0x34u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    if ((XI_GLOBAL(uint32_t, 0x10663888u)) != 0u)
    {
        eax = t15;
        ecx = (XI_GLOBAL(uint32_t, 0x10663888u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(eax));
        t16 = xi_ld32(pnx_sp0 + (-32));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t16));
        t17 = xi_ld32(pnx_sp0 + (-28));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t17));
        t18 = xi_ld32(pnx_sp0 + (-24));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t18));
        t19 = xi_ld32(pnx_sp0 + (-20));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(t19));
        YkWndMapMain_fn_101fb070(XI_CAST(struct YkWndMapMain *, ecx), t16, eax, t19, t18, t17, 0u, (pnx_sp0_src - 0x44u), xi_as_f32(t16), pnx_st, pnx_top, pnx_fcw, out_edx);
    }
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 0xcu)));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x25au), (uint8_t)(1u));
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    return;
L_100b1062: ;
    if ((XI_GLOBAL(uint32_t, 0x10663888u)) == 0u) goto L_100b1077;
    eax = (XI_GLOBAL(uint32_t, 0x10663888u));
    if (xi_ld32(XI_PTR(unsigned char *, eax + 8u)) != 0u) goto L_100b1081;
L_100b1077: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(edx + 2u)));
L_100b1081: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x25au), (uint8_t)(1u));
    *out_ebx = in_ebx;
    return;
}

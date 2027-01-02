/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a68c0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "MacroBookOptionsMenu_OnKeyDown_101a68c0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "FsMacroContainer_title_file_name_101a27e0.h"
#include "MacroBookOptionsMenu_format_title_once_101a69f0.h"
#include "MacroBookOptionsMenu_format_title_wrapper_101a69d0.h"
#include "XiTextInputManager_doKeydown_101c6920.h"
#include "menu_mcrselop_fn_101a6510_101a6510.h"
#include "menu_mcrselop_fn_101a6750_101a6750.h"

uintptr_t MacroBookOptionsMenu_OnKeyDown(struct o_101a68c0_0 *self, uint32_t arg1, uint32_t arg2, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if ((((uint32_t)((int16_t)arg1)) - 1u) > 0x10u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 1u;
        edx = in_edx;
        goto L_101a699b;
    }
    switch ((uint32_t)(((uint32_t)((int16_t)arg1)) - 1u))
    {
        case 0:
            ;
        case 1:
            goto L_101a6962;
        case 2:
            goto L_101a698d;
        case 3:
            goto L_101a697b;
        case 4:
            goto L_101a68e1;
        case 5:
            goto L_101a692b;
        case 16:
            goto L_101a694e;
        case 6:
            ;
        case 7:
            ;
        case 8:
            ;
        case 9:
            ;
        case 10:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            ;
        case 15:
            eax = ((uint32_t)((int16_t)arg1)) - 1u;
            edx = in_edx;
            goto L_101a699b;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101a68e1:;
    if (self->a_0[0].f_20_4 != 0)
    {
        eax = self->a_0[0].f_20_4;
        goto L_101a691a;
    }
    if (((uint32_t)((int16_t)arg2)) == 0x15u)
    {
        eax = (uint32_t)((int16_t)arg2);
        goto L_101a6982;
    }
    if (((uint32_t)((int16_t)arg2)) == 0x16u)
    {
        eax = (uint32_t)((int16_t)arg2);
        goto L_101a6994;
    }
    t11 = ((uint32_t)((int16_t)arg2)) - 1u;
    self->a_0[0].f_1c_4 = t11;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t12 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1037aaf8), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t13 = (*out_edx);
    *out_edx = t13;
    return t12;
L_101a691a:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = eax;
        t18 = (XiTextInputManager_doKeydown((struct o_101c6920_0 *)g_10662da0, 1u, &pnx_callee_eax, &reg_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t19 = (*out_edx);
    *out_edx = t19;
    return t18;
L_101a692b:;
    if (self->a_0[0].f_20_4 != 0)
    {
        eax = self->a_0[0].f_20_4;
        goto L_101a6955;
    }
    eax = self->a_0[0].f_20_4;
    *out_eax = eax;
    t5 = ((XI_AT(-8) FsMacroContainer_title_file_name((struct o_101a27e0_0 *)(*(struct o_n22350 **)((unsigned char *)self + XI_BY(0x14, 0x28))), 0u, 0u, 0u, reg_ebx, reg_edi, (uint32_t)(*out_edx), reg_esi, 0u, 0u, 0u, in_zf, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t6 = (uintptr_t)(*(struct o_101443a0_v2 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
    *out_edx = t6;
    t7 = (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t6, 1u, t5, (*out_edx), &pnx_callee_eax, out_edx));
    t8 = (*out_edx);
    *out_edx = t8;
    return t7;
L_101a694e:;
    if (self->a_0[0].f_20_4 == 0)
    {
        eax = self->a_0[0].f_20_4;
        edx = in_edx;
        goto L_101a699b;
    }
    eax = self->a_0[0].f_20_4;
L_101a6955:;
    t9 = ((XI_AT(-12) menu_mcrselop_fn_101a6750((struct o_101a6750_0 *)self, 1u, eax, (uint32_t)reg_ebp, in_edx, reg_esi, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t10 = (*out_edx);
    *out_edx = t10;
    return t9;
L_101a6962:;
    t2 = ((uint32_t)((int16_t)arg2)) - 1u;
    *out_eax = (uint32_t)((int16_t)arg2);
    *out_edx = in_edx;
    t3 = ((XI_AT(-16) menu_mcrselop_fn_101a6510((struct o_101a6510_0 *)self, t2, (uint32_t)reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
    t4 = (*out_edx);
    self->a_0[0].f_68_4 = t2;
    *out_edx = t4;
    return t3;
L_101a697b:;
    if (self->a_0[0].f_20_4 != 0)
    {
        eax = self->a_0[0].f_20_4;
        edx = in_edx;
        goto L_101a699b;
    }
    eax = self->a_0[0].f_20_4;
L_101a6982:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = eax;
        t16 = ((XI_AT(-8) MacroBookOptionsMenu_format_title_once((struct o_101a69d0_0 *)self, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t17 = (*out_edx);
    *out_edx = t17;
    return t16;
L_101a698d:;
    if (self->a_0[0].f_20_4 != 0)
    {
        eax = self->a_0[0].f_20_4;
        edx = in_edx;
        goto L_101a699b;
    }
    eax = self->a_0[0].f_20_4;
L_101a6994:;
    {
        *out_edx = in_edx;
        t14 = (XI_AT(-8) MacroBookOptionsMenu_format_title_wrapper((struct o_101a69d0_0 *)self, eax, &reg_ecx, out_edx));
    }
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
L_101a699b:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MacroBookOptionsMenu_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a8) MacroBookOptionsMenu_OnKeyDown((struct o_101a68c0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))

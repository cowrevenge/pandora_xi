/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a4820.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroEditOne_OnInitialUpdatePrimitive_101a4820.h"
#include "CTkMenuCtrlData_EnableDrawButtonALL_1011a400.h"
#include "CTkMenuCtrlData_GetOrignalRect_1011a710.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMenuMng_IsCurrentWindow_1015ed80.h"
#include "CTkTitle_SetMessageNoUpper_10150cd0.h"
#include "FsMacroContainer_getName_101a1c30.h"
#include "FsMacroEditOne_get_active_modifier_key_101a44b0.h"
#include "FsMacroEditOne_refresh_lines_101a47e0.h"
#include "menu_fep_fn_1011ba40_1011ba40.h"

uint32_t FsMacroEditOne_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        ebp = in_ebp;
        edi = in_edi;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
        xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
        xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
        *out_edx = in_edx;
        t1 = CTkMenuCtrlData_GetOrignalRect(XI_CAST(unsigned char *, ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)));
        t2 = (*out_edx);
        *out_edx = t2;
        t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        t4 = menu_fep_fn_1011ba40(XI_CAST(struct menu_fep *, (XI_GLOBAL(uint32_t, 0x105781ecu))), (*out_edx), reg_esi, (pnx_sp0_src - 0x20u), out_edx, &pnx_callee_esi);
        t5 = (*out_edx);
        t6 = (XI_GLOBAL(uint32_t, 0x10578184u));
        xi_st8(pnx_sp0 + (-9), (uint8_t)((uint8_t)t4));
        t7 = menu_fep_fn_1011ba40(XI_CAST(struct menu_fep *, t6), (*out_edx), reg_esi, (pnx_sp0_src - 0x20u), out_edx, &pnx_callee_esi);
        if ((uint32_t)(int8_t)(XI_GLOBAL(uint8_t, 0x106218eeu)) == 0u)
        {
            eax = t7;
            edx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
            ebp = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6));
            edi = t3;
            goto L_101a488b;
        }
        eax = t7;
        ecx = (uint32_t)(int8_t)(XI_GLOBAL(uint8_t, 0x106218eeu));
        edx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
        ebp = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6));
        edi = t3;
        if (ecx == 1u) goto L_101a4895;
L_101a489b: ;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(ebp));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(edx));
        *out_edx = edx;
        t8 = CTkMenuCtrlData_RePosition(0u, XI_CAST(unsigned char *, edi), edx, ebp, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), reg_esi, (*out_edi), reg_esi, (pnx_sp0_src - 0x28u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t9 = (*out_edx);
        *out_edx = t9;
        t10 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
        { pnx_callee_eax = t8; t11 = (FsMacroEditOne_get_active_modifier_key(XI_CAST(uint32_t *, t10), &pnx_callee_eax), pnx_callee_eax); }
        t12 = (*out_ecx);
        t13 = (*out_edx);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        t14 = ((t12 & 0xffff0000u) | (uint16_t)(uint32_t)(int8_t)t11) + 1u;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t14));
        t15 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        xi_st8(pnx_sp0 + (-9), (uint8_t)((uint8_t)t11));
        *out_ebx = 0u;
        *out_edx = t13;
        t16 = CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, t15), 0u, 0u, in_df, t11, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), reg_esi, (pnx_sp0_src - 0x28u), t14, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t17 = (*out_edx);
        t18 = CTkMenuCtrlData_EnableDrawButtonALL(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), (*out_eax), (*out_edi), (*out_edx), (pnx_sp0_src - 0x20u), &pnx_callee_edi, out_edx);
        t19 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t19));
        *out_edx = t19;
        t20 = CTkMenuMng_IsCurrentWindow(XI_CAST(unsigned char *, 0x10621838u), t19);
        t21 = (*out_ecx);
        t22 = (*out_edx);
        if ((uint8_t)t20 == 0u)
        {
            ecx = (t21 & 0xffffff00u) | 1u;
            ebp = xi_ld32(pnx_sp0 + (-24));
            edi = xi_ld32(pnx_sp0 + (-28));
            t23 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
            xi_st8(XI_PTR(unsigned char *, t23 + 0x63u), (uint8_t)(0u));
            edx = t23;
        }
        else
        {
            ecx = (t21 & 0xffffff00u) | 1u;
            edx = t22;
            ebp = xi_ld32(pnx_sp0 + (-24));
            edi = xi_ld32(pnx_sp0 + (-28));
            xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x63u), (uint8_t)((uint8_t)ecx));
        }
        if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)) + 0xcu)) != (uint8_t)ecx)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(2u));
            t24 = (uint32_t)(int8_t)xi_ld8(pnx_sp0 + (-9));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t24));
            *out_eax = eax;
            *out_edx = edx;
            t25 = FsMacroContainer_getName(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u))), t24, (*out_edx), (pnx_sp0_src - 0x20u), out_edx);
            t26 = (*out_edx);
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t25));
            *out_edx = t26;
            t27 = CTkTitle_SetMessageNoUpper(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), (XI_GLOBAL(uint32_t, 0x1057847cu)), (pnx_sp0_src - 0x20u), t25, 2u, (*out_edx));
            t28 = (*out_edx);
            eax = t27;
            edx = t28;
        }
        *out_eax = eax;
        *out_edx = edx;
        t29 = (FsMacroEditOne_refresh_lines(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_ebx), (*out_edi), reg_esi, (pnx_sp0_src - 0x18u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax);
        t30 = (*out_edx);
        eax = t29;
        edx = t30;
    }
    *out_ebx = in_ebx;
    *out_edi = edi;
    *out_ebp = ebp;
    *out_edx = edx;
    return eax;
L_101a488b: ;
    if (xi_ld8(pnx_sp0 + (-9)) != 0u) goto L_101a4895;
    if ((uint8_t)eax == 0u) goto L_101a489b;
L_101a4895: ;
    edx = edx + 0x82u;
    goto L_101a489b;
    return 0u;
}

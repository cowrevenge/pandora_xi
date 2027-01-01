/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a4ed0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroEditTwo_OnInitialUpdatePrimitive_101a4ed0.h"
#include "CTkMenuCtrlData_EnableDrawButtonALL_1011a400.h"
#include "CTkMenuCtrlData_GetOrignalRect_1011a710.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMenuMng_IsCurrentWindow_1015ed80.h"
#include "CTkTitle_SetMessageNoUpper_10150cd0.h"
#include "FsMacroContainer_getName_101a1c30.h"
#include "FsMacroEditOne_get_active_modifier_key_101a44b0.h"
#include "FsMacroEditTwo_refresh_lines_101a4e90.h"
#include "menu_fep_fn_1011ba40_1011ba40.h"

uint32_t FsMacroEditTwo_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    if (t1 == 0u)
    {
        eax = in_eax;
        edx = t1;
        ebx = in_ebx;
        ebp = in_ebp;
        loc_10 = in_esi;
        loc_14 = in_edi;
    }
    else
    {
        edx = t1;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebp));
        *out_edx = edx;
        { pnx_callee_eax = in_eax; t2 = (FsMacroEditOne_get_active_modifier_key(XI_CAST(uint32_t *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u))), &pnx_callee_eax), pnx_callee_eax); }
        t3 = (*out_edx);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        t4 = ((t2 & 0xffff0000u) | (uint16_t)(uint32_t)(int8_t)t2) + 1u;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t4));
        *out_ebx = (in_ebx & 0xffffff00u) | (uint8_t)t2;
        *out_edx = t3;
        t5 = CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, t3), 0u, 0u, in_df, t4, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (*out_esi), (pnx_sp0_src - 0x28u), t4, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t6 = (*out_edx);
        xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
        *out_edx = t6;
        CTkMenuCtrlData_GetOrignalRect(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)));
        t7 = (*out_edx);
        t8 = (XI_GLOBAL(uint32_t, 0x105781ecu));
        t9 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        xi_st16(pnx_sp0 + (-6), (uint16_t)((uint16_t)(xi_ld16(pnx_sp0 + (-6)) + 0x2au)));
        xi_st16(pnx_sp0 + (-2), (uint16_t)((uint16_t)(xi_ld16(pnx_sp0 + (-2)) + 0x2au)));
        *out_eax = 0x2au;
        *out_edx = t7;
        t10 = menu_fep_fn_1011ba40(XI_CAST(struct menu_fep *, t8), (*out_edx), (*out_esi), (pnx_sp0_src - 0x20u), out_edx, &pnx_callee_esi);
        t11 = (*out_edx);
        t12 = (XI_GLOBAL(uint32_t, 0x10578184u));
        xi_st8(pnx_sp0 + (-9), (uint8_t)((uint8_t)t10));
        t13 = menu_fep_fn_1011ba40(XI_CAST(struct menu_fep *, t12), (*out_edx), (*out_esi), (pnx_sp0_src - 0x20u), out_edx, &pnx_callee_esi);
        if ((uint32_t)(int8_t)(XI_GLOBAL(uint8_t, 0x106218eeu)) == 0u)
        {
            eax = t13;
            ecx = (uint32_t)(int8_t)(XI_GLOBAL(uint8_t, 0x106218eeu));
            edx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
            ebx = (in_ebx & 0xffffff00u) | (uint8_t)t2;
            ebp = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6));
            edi = t9;
            goto L_101a4f66;
        }
        eax = t13;
        ecx = (uint32_t)(int8_t)(XI_GLOBAL(uint8_t, 0x106218eeu));
        edx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
        ebx = (in_ebx & 0xffffff00u) | (uint8_t)t2;
        ebp = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6));
        edi = t9;
        if (ecx == 1u) goto L_101a4f72;
L_101a4f78: ;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(ebp));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(edx));
        *out_edx = edx;
        t14 = CTkMenuCtrlData_RePosition(0u, XI_CAST(unsigned char *, edi), edx, ebp, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_edi), (*out_esi), (pnx_sp0_src - 0x28u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t15 = (*out_edx);
        t16 = CTkMenuCtrlData_EnableDrawButtonALL(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), (*out_eax), (*out_edi), (*out_edx), (pnx_sp0_src - 0x20u), &pnx_callee_edi, out_edx);
        t17 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t17));
        t18 = CTkMenuMng_IsCurrentWindow(XI_CAST(unsigned char *, 0x10621838u), t17);
        if ((uint8_t)t18 == 0u)
        {
            eax = t18;
            xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x63u), (uint8_t)(0u));
        }
        else
        {
            t19 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
            xi_st8(XI_PTR(unsigned char *, t19 + 0x63u), (uint8_t)(1u));
            eax = t19;
        }
        if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)) + 0xcu)) != 2u)
        {
            edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
        }
        else
        {
            edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(2u));
            t20 = (uint32_t)(int8_t)ebx + 0xau;
            xi_st32(pnx_sp0 + (-36), (uint32_t)(t20));
            *out_eax = t20;
            *out_edx = edx;
            t21 = FsMacroContainer_getName(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u))), t20, (*out_edx), (pnx_sp0_src - 0x28u), out_edx);
            t22 = (*out_edx);
            xi_st32(pnx_sp0 + (-36), (uint32_t)(t21));
            *out_edx = t22;
            t23 = CTkTitle_SetMessageNoUpper(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), (XI_GLOBAL(uint32_t, 0x1057847cu)), (pnx_sp0_src - 0x28u), t21, 2u, (*out_edx));
            t24 = (*out_edx);
            eax = t23;
            edx = t24;
        }
        *out_eax = eax;
        *out_edx = edx;
        t25 = (FsMacroEditTwo_refresh_lines(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax);
        t26 = (*out_edx);
        eax = t25;
        edx = t26;
        ebx = xi_ld32(pnx_sp0 + (-24));
        ebp = xi_ld32(pnx_sp0 + (-28));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
    }
    *out_ebx = ebx;
    *out_esi = loc_10;
    *out_edi = loc_14;
    *out_ebp = ebp;
    *out_edx = edx;
    return eax;
L_101a4f66: ;
    if (xi_ld8(pnx_sp0 + (-9)) != 0u) goto L_101a4f72;
    if ((uint8_t)eax == 0u) goto L_101a4f78;
L_101a4f72: ;
    edx = edx + 0x82u;
    goto L_101a4f78;
    return 0u;
}

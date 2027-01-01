/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a3ec0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMPaletteTwoMenu_OnInitialUpdatePrimitive_101a3ec0.h"
#include "CTkMenuCtrlData_EnableDrawButtonALL_1011a400.h"
#include "CTkMenuCtrlData_GetOrignalRect_1011a710.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuMng_IsCurrentWindow_1015ed80.h"
#include "CTkTitle_SetMessageNoUpper_10150cd0.h"
#include "FsMPaletteTwoMenu_SetHelp_101a43b0.h"
#include "FsMacroContainer_getName_101a1c30.h"
#include "menu_fep_fn_1011ba40_1011ba40.h"

uint32_t FsMPaletteTwoMenu_OnInitialUpdatePrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x101a3ed4u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101a3ed4;
    case 0x101a3f35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_101a3f35;
    case 0x101a3f38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_101a3f38;
    case 0x101a3f3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_101a3f3a;
    case 0x101a3f42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_101a3f42;
    case 0x101a3f46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_101a3f46;
    case 0x101a3f4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_101a3f4c;
    case 0x101a3f6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_101a3f6c;
    case 0x101a3f75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_101a3f75;
    case 0x101a3f7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_101a3f7c;
    case 0x101a3fa4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_101a3fa4;
    default: break;
    }

    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        edx = in_edx;
        ebx = in_ebx;
        ebp = in_ebp;
        loc_10 = in_esi;
        loc_14 = in_edi;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    E_101a3ed4: ;
        xi_st8(XI_PTR(unsigned char *, eax + 0x38u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + 0x38u)) | 0x81u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebp));
        *out_edx = in_edx;
        CTkMenuCtrlData_EnableDrawButtonALL(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), (*out_eax), (*out_edi), (*out_edx), (pnx_sp0_src - 0x20u), &pnx_callee_edi, out_edx);
        t1 = (*out_edx);
        xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
        t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
        *out_edx = t1;
        t3 = CTkMenuCtrlData_GetOrignalRect(XI_CAST(unsigned char *, t2), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)));
        t4 = (*out_edx);
        *out_edx = t4;
        t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        t6 = menu_fep_fn_1011ba40(XI_CAST(struct menu_fep *, (XI_GLOBAL(uint32_t, 0x105781ecu))), (*out_edx), (*out_esi), (pnx_sp0_src - 0x20u), out_edx, &pnx_callee_esi);
        t7 = (*out_edx);
        t8 = (XI_GLOBAL(uint32_t, 0x10578184u));
        xi_st8(pnx_sp0 + (-9), (uint8_t)((uint8_t)t6));
        t9 = menu_fep_fn_1011ba40(XI_CAST(struct menu_fep *, t8), (*out_edx), (*out_esi), (pnx_sp0_src - 0x20u), out_edx, &pnx_callee_esi);
        if ((uint32_t)(int8_t)(XI_GLOBAL(uint8_t, 0x106218eeu)) == 0u)
        {
            eax = t9;
            ecx = (uint32_t)(int8_t)(XI_GLOBAL(uint8_t, 0x106218eeu));
            edx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
            ebx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6));
            ebp = t5;
            goto L_101a3f3a;
        }
        eax = t9;
        ecx = (uint32_t)(int8_t)(XI_GLOBAL(uint8_t, 0x106218eeu));
        edx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
        ebx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6));
        ebp = t5;
    E_101a3f35: ;
        if (ecx == 1u) goto L_101a3f46;
    E_101a3f38: ;
L_101a3f4c: ;
    E_101a3f4c: ;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(edx));
        *out_edx = edx;
        CTkMenuCtrlData_RePosition(0u, XI_CAST(unsigned char *, ebp), edx, ebx, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_edi), (*out_esi), (pnx_sp0_src - 0x28u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t10 = (*out_edx);
        t11 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t11));
        *out_eax = t11;
        *out_edx = t10;
        t12 = xi_ld8(XI_PTR(unsigned char *, t11 + 0x4cu));
        t13 = CTkMenuMng_IsCurrentWindow(XI_CAST(unsigned char *, 0x10621838u), t11);
        t14 = (*out_edx);
        if ((uint8_t)t13 == 0u)
        {
            ebx = (ebx & 0xffffff00u) | (uint8_t)(t12 - 1u);
    E_101a3f75: ;
            t15 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
            xi_st8(XI_PTR(unsigned char *, t15 + 0x63u), (uint8_t)(0u));
            edx = t15;
        }
        else
        {
            edx = t14;
            ebx = (ebx & 0xffffff00u) | (uint8_t)(t12 - 1u);
    E_101a3f6c: ;
            xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x63u), (uint8_t)(1u));
        }
    E_101a3f7c: ;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(2u));
        t16 = (uint32_t)(int8_t)ebx + 0xau;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t16));
        *out_eax = t16;
        *out_edx = edx;
        t17 = FsMacroContainer_getName(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u))), t16, (*out_edx), (pnx_sp0_src - 0x28u), out_edx);
        t18 = (*out_edx);
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t17));
        *out_edx = t18;
        t19 = CTkTitle_SetMessageNoUpper(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), (XI_GLOBAL(uint32_t, 0x1057847cu)), (pnx_sp0_src - 0x28u), t17, 2u, (*out_edx));
        t20 = (*out_edx);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
        *out_edx = t20;
        t21 = (FsMPaletteTwoMenu_SetHelp(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 1u, t19, (*out_ebx), (*out_edi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax);
        t22 = (*out_edx);
        eax = t21;
        edx = t22;
        ebx = xi_ld32(pnx_sp0 + (-24));
        ebp = xi_ld32(pnx_sp0 + (-28));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
    }
    E_101a3fa4: ;
    *out_ebx = ebx;
    *out_esi = loc_10;
    *out_edi = loc_14;
    *out_ebp = ebp;
    *out_edx = edx;
    return eax;
L_101a3f3a: ;
    E_101a3f3a: ;
    if (xi_ld8(pnx_sp0 + (-9)) != 0u) goto L_101a3f46;
    E_101a3f42: ;
    if ((uint8_t)eax == 0u) goto L_101a3f4c;
L_101a3f46: ;
    E_101a3f46: ;
    edx = edx + 0x82u;
    goto L_101a3f4c;
    return 0u;
}

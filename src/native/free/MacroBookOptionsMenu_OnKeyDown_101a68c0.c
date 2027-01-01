/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a68c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MacroBookOptionsMenu_OnKeyDown_101a68c0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "FsMacroContainer_title_file_name_101a27e0.h"
#include "MacroBookOptionsMenu_format_title_once_101a69f0.h"
#include "MacroBookOptionsMenu_format_title_wrapper_101a69d0.h"
#include "XiTextInputManager_doKeydown_101c6920.h"
#include "menu_mcrselop_fn_101a6510_101a6510.h"
#include "menu_mcrselop_fn_101a6750_101a6750.h"

uint32_t MacroBookOptionsMenu_OnKeyDown(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if ((uint32_t)(int16_t)arg1 - 1u > 0x10u)
    {
        eax = (uint32_t)(int16_t)arg1 - 1u;
        edx = in_edx;
        goto L_101a699b;
    }
    switch ((uint32_t)((uint32_t)(int16_t)arg1 - 1u))
    {
    case 0: case 1: goto L_101a6962;
    case 2: goto L_101a698d;
    case 3: goto L_101a697b;
    case 4: goto L_101a68e1;
    case 5: goto L_101a692b;
    case 16: goto L_101a694e;
    case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: eax = (uint32_t)(int16_t)arg1 - 1u; edx = in_edx; goto L_101a699b;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_101a68e1: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
        goto L_101a691a;
    }
    if ((uint32_t)(int16_t)arg2 == 0x15u)
    {
        eax = (uint32_t)(int16_t)arg2;
        goto L_101a6982;
    }
    if ((uint32_t)(int16_t)arg2 == 0x16u)
    {
        eax = (uint32_t)(int16_t)arg2;
        goto L_101a6994;
    }
    t11 = (uint32_t)(int16_t)arg2 - 1u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint32_t)(t11));
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t12 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x14u), 0x1037aaf8u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t13 = (*out_edx);
    *out_edx = t13;
    return t12;
L_101a691a: ;
    *out_edx = in_edx;
    { pnx_callee_eax = eax; t18 = (XiTextInputManager_doKeydown((XI_GLOBAL(uint32_t, 0x10662da0u)), 1u, &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax); }
    t19 = (*out_edx);
    *out_edx = t19;
    return t18;
L_101a692b: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
        goto L_101a6955;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    *out_eax = eax;
    t5 = (FsMacroContainer_title_file_name(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u))), 0u, 0u, 0u, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, in_zf, (pnx_sp0_src - 0x8u), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t6 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    *out_edx = t6;
    t7 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t6, 1u, t5, (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx);
    t8 = (*out_edx);
    *out_edx = t8;
    return t7;
L_101a694e: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
        edx = in_edx;
        goto L_101a699b;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
L_101a6955: ;
    t9 = (menu_mcrselop_fn_101a6750(XI_CAST(struct menu_mcrselop *, (uint32_t)(uintptr_t)(self)), 1u, eax, reg_ebp, in_edx, reg_esi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t10 = (*out_edx);
    *out_edx = t10;
    return t9;
L_101a6962: ;
    t2 = (uint32_t)(int16_t)arg2 - 1u;
    *out_eax = (uint32_t)(int16_t)arg2;
    *out_edx = in_edx;
    t3 = (menu_mcrselop_fn_101a6510(XI_CAST(struct menu_mcrselop *, (uint32_t)(uintptr_t)(self)), t2, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax);
    t4 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u), (uint32_t)(t2));
    *out_edx = t4;
    return t3;
L_101a697b: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
        edx = in_edx;
        goto L_101a699b;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
L_101a6982: ;
    *out_edx = in_edx;
    { pnx_callee_eax = eax; t16 = (MacroBookOptionsMenu_format_title_once((uint32_t)(uintptr_t)(self), (pnx_sp0_src - 0x8u), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax); }
    t17 = (*out_edx);
    *out_edx = t17;
    return t16;
L_101a698d: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
        edx = in_edx;
        goto L_101a699b;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
L_101a6994: ;
    { *out_edx = in_edx; t14 = MacroBookOptionsMenu_format_title_wrapper(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), eax, (pnx_sp0_src - 0x8u), &reg_ecx, out_edx); }
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
L_101a699b: ;
    *out_edx = edx;
    return eax;
}

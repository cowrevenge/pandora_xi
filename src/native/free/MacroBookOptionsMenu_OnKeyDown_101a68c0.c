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
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx = in_edx;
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
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x101a69a0u + xi_ld8(XI_PTR(unsigned char *, 0x101a69bcu + (uint32_t)(int16_t)arg1 - 1u)) * 4u));
    switch (t1 - XI_RD)
    {
    case 0x101a68e1u: goto L_101a68e1;
    case 0x101a692bu: goto L_101a692b;
    case 0x101a694eu: goto L_101a694e;
    case 0x101a6962u: goto L_101a6962;
    case 0x101a697bu: goto L_101a697b;
    case 0x101a698du: goto L_101a698d;
    case 0x101a699bu: eax = (uint32_t)(int16_t)arg1 - 1u; edx = in_edx; goto L_101a699b;
    default: XI_TRAP(0x101a68dau, "switch");
    }
    return 0;
L_101a68e1: ;
    if (xi_ld32(self + (32)) != 0u)
    {
        eax = xi_ld32(self + (32));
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
    xi_st32(self + (28), (uint32_t)(t11));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t12 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1037aaf8u, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_sp0_src - 0x14u), 0x1037aaf8u, 1u, 0u, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t13 = (*out_edx);
    *out_edx = t13;
    return t12;
L_101a691a: ;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t18 = (XiTextInputManager_doKeydown((XI_GLOBAL(uint32_t, 0x10662da0u)), 1u, out_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t19 = (*out_edx);
    *out_edx = t19;
    return t18;
L_101a692b: ;
    if (xi_ld32(self + (32)) != 0u)
    {
        eax = xi_ld32(self + (32));
        goto L_101a6955;
    }
    eax = xi_ld32(self + (32));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4u;
    t5 = (FsMacroContainer_title_file_name(XI_CAST(unsigned char *, xi_ld32(self + (20))), 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t6 = xi_ld32(self + (8));
    *out_edx = t6;
    t7 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t6, 1u, t5, (*out_edx), (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
    *out_edx = t8;
    return t7;
L_101a694e: ;
    if (xi_ld32(self + (32)) == 0u)
    {
        eax = xi_ld32(self + (32));
        edx = in_edx;
        goto L_101a699b;
    }
    eax = xi_ld32(self + (32));
L_101a6955: ;
    pnx_esp = pnx_sp0_src - 0x4u;
    t9 = (uint32_t)(uintptr_t)((menu_mcrselop_fn_101a6750((struct menu_mcrselop *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u, eax, 0u, in_edx, 0u, (pnx_esp - 0x8u), out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t10 = (*out_edx);
    *out_edx = t10;
    return t9;
L_101a6962: ;
    t2 = (uint32_t)(int16_t)arg2 - 1u;
    *out_eax = (uint32_t)(int16_t)arg2;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = (uint32_t)(uintptr_t)((menu_mcrselop_fn_101a6510((struct menu_mcrselop *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t2, 0u, 0u, 0u, edx, 0u, (pnx_sp0_src - 0x10u), out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t4 = (*out_edx);
    xi_st32(self + (104), (uint32_t)(t2));
    *out_edx = t4;
    return t3;
L_101a697b: ;
    if (xi_ld32(self + (32)) != 0u)
    {
        eax = xi_ld32(self + (32));
        edx = in_edx;
        goto L_101a699b;
    }
    eax = xi_ld32(self + (32));
L_101a6982: ;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t16 = (uint32_t)(uintptr_t)((MacroBookOptionsMenu_format_title_once((uint32_t)(uintptr_t)(self), (pnx_sp0_src - 0x8u), out_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t17 = (*out_edx);
    *out_edx = t17;
    return t16;
L_101a698d: ;
    if (xi_ld32(self + (32)) != 0u)
    {
        eax = xi_ld32(self + (32));
        edx = in_edx;
        goto L_101a699b;
    }
    eax = xi_ld32(self + (32));
L_101a6994: ;
    pnx_esp = pnx_sp0_src - 0x4u;
    t14 = (uint32_t)(uintptr_t)(MacroBookOptionsMenu_format_title_wrapper((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)));
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
L_101a699b: ;
    *out_edx = edx;
    return eax;
}

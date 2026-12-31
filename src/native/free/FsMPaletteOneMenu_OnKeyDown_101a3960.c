/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a3960.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMPaletteOneMenu_OnKeyDown_101a3960.h"
#include "FsMPaletteOneMenu_SetAnime_101a3cf0.h"
#include "FsMPaletteOneMenu_fn_101a3d00_101a3d00.h"
#include "FsMPaletteOneMenu_menu_mcr_pall_101a3350.h"
#include "FsMPalette_close_palette_menu_101a3390.h"
#include "FsMacroContainer_runMacro_101a3300.h"
#include "FsMacroContainer_setPage_relative_101a2a50.h"
#include "FsMacroEditTwo_SetAnime_101a2a70.h"
#include "TargetMenu_SetText_10150ce0.h"

uint32_t FsMPaletteOneMenu_OnKeyDown(uint32_t pnx_entry, unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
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
    ;
    switch (pnx_entry)
    {
    case 0x101a3972u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a3972;
    case 0x101a3979u: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a3979;
    case 0x101a3996u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a3996;
    case 0x101a39c3u: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a39c3;
    case 0x101a39cau: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a39ca;
    case 0x101a39e8u: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a39e8;
    case 0x101a39efu: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a39ef;
    case 0x101a3a09u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a3a09;
    default: break;
    }
E_101a3960:
    if ((uint32_t)(int16_t)arg_0x4 - 1u > 5u)
    {
        eax = (uint32_t)(int16_t)arg_0x4 - 1u;
        edx = in_edx;
        goto L_101a3a09;
    }
    eax = (uint32_t)(int16_t)arg_0x4 - 1u;
E_101a3972:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x101a3a10u + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x101a3979u: goto L_101a3979;
    case 0x101a3996u: goto L_101a3996;
    case 0x101a39c3u: goto L_101a39c3;
    case 0x101a39e8u: goto L_101a39e8;
    case 0x101a3a09u: edx = in_edx; goto L_101a3a09;
    default: XI_TRAP(0x101a3972u, "switch");
    }
    return 0;
L_101a3979: ;
E_101a3979:
    t18 = (eax & 0xffffff00u) | (uint8_t)(arg_0x8 - 1u);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t19 = (FsMacroContainer_runMacro(XI_CAST(unsigned char *, xi_ld32(self + (36))), 1u, t18, 0u, (pnx_esp - 0xcu), &pnx_callee_ebx), 0u);
    t20 = (*out_edx);
    *out_edx = t20;
    t21 = (FsMPaletteOneMenu_menu_mcr_pall(XI_CAST(uint32_t *, xi_ld32(self + (36))), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t22 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t22;
    return t21;
L_101a3996: ;
E_101a3996:
    t14 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (uint8_t)(arg_0x8 - 1u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t15 = (FsMPalette_close_palette_menu(XI_CAST(unsigned char *, xi_ld32(self + (36))), 1u, t14, eax, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), (*out_eax));
    t16 = (*out_edx);
    t17 = (XI_GLOBAL(uint32_t, 0x1057847cu));
    arg_0x8 = (uint32_t)(2u);
    arg_0x4 = (uint32_t)(0u);
    pnx_esp = pnx_sp0_src - 0x0u;
    *out_esi = in_esi;
    *out_edx = t16;
    return TargetMenu_SetText(XI_CAST(unsigned char *, t17), arg_0x4, arg_0x8, t15, t16, 0u, pnx_esp, (uint32_t *)(uintptr_t)(out_edx));        
L_101a39c3: ;
E_101a39c3:
    if (xi_ld8(self + (40)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (40));
        edx = in_edx;
        goto L_101a3a09;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(self + (40));
E_101a39ca:
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t8 = FsMacroEditTwo_SetAnime(XI_CAST(unsigned char *, xi_ld32(self + (32))), 2u, 2u, (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_edx);
    *out_edx = t9;
    t10 = (uint32_t)(uintptr_t)((FsMPaletteOneMenu_fn_101a3d00((struct FsMPaletteOneMenu *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u, t8, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t11 = (*out_edx);
    *out_edx = t11;
    t12 = (uint32_t)(uintptr_t)((FsMPaletteOneMenu_SetAnime((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
    t13 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t13;
    return t12;
L_101a39e8: ;
E_101a39e8:
    if (xi_ld8(self + (40)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (40));
        edx = in_edx;
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (40));
E_101a39ef:
        *out_eax = eax;
        *out_edx = in_edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t2 = FsMacroContainer_setPage_relative(XI_CAST(unsigned char *, xi_ld32(self + (32))), 2u, 2u, (uint32_t *)(uintptr_t)(out_edx));
        t3 = (*out_edx);
        *out_edx = t3;
    t4 = (uint32_t)(uintptr_t)((FsMPaletteOneMenu_fn_101a3d00((struct FsMPaletteOneMenu *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u, t2, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
        t5 = (*out_edx);
        *out_edx = t5;
    t6 = (uint32_t)(uintptr_t)((FsMPaletteOneMenu_SetAnime((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
L_101a3a09: ;
E_101a3a09:
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

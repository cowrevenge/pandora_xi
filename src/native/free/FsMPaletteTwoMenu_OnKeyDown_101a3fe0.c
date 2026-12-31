/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a3fe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMPaletteTwoMenu_OnKeyDown_101a3fe0.h"
#include "FsMPaletteOneMenu_menu_mcr_pall_101a3350.h"
#include "FsMPaletteTwoMenu_SetAnime_101a43a0.h"
#include "FsMPaletteTwoMenu_SetHelp_101a43b0.h"
#include "FsMPalette_close_palette_menu_101a3390.h"
#include "FsMacroContainer_runMacro_101a3300.h"
#include "FsMacroContainer_setPage_relative_101a2a50.h"
#include "FsMacroEditTwo_SetAnime_101a2a70.h"
#include "TargetMenu_SetText_10150ce0.h"

uint32_t FsMPaletteTwoMenu_OnKeyDown(uint32_t pnx_entry, unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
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
    case 0x101a3ff2u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a3ff2;
    case 0x101a3ff9u: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a3ff9;
    case 0x101a4016u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a4016;
    case 0x101a4043u: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a4043;
    case 0x101a404au: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a404a;
    case 0x101a4068u: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a4068;
    case 0x101a406fu: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a406f;
    case 0x101a4089u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a4089;
    default: break;
    }
E_101a3fe0:
    if ((uint32_t)(int16_t)arg_0x4 - 1u > 5u)
    {
        eax = (uint32_t)(int16_t)arg_0x4 - 1u;
        edx = in_edx;
        goto L_101a4089;
    }
    eax = (uint32_t)(int16_t)arg_0x4 - 1u;
E_101a3ff2:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x101a4090u + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x101a3ff9u: goto L_101a3ff9;
    case 0x101a4016u: goto L_101a4016;
    case 0x101a4043u: goto L_101a4043;
    case 0x101a4068u: goto L_101a4068;
    case 0x101a4089u: edx = in_edx; goto L_101a4089;
    default: XI_TRAP(0x101a3ff2u, "switch");
    }
    return 0;
L_101a3ff9: ;
E_101a3ff9:
    t18 = (eax & 0xffffff00u) | (uint8_t)(arg_0x8 - 1u);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t19 = (FsMacroContainer_runMacro(XI_CAST(unsigned char *, xi_ld32(self + (36))), 2u, t18, 0u, (pnx_esp - 0xcu), &pnx_callee_ebx), 0u);
    t20 = (*out_edx);
    *out_edx = t20;
    t21 = (FsMPaletteOneMenu_menu_mcr_pall(XI_CAST(uint32_t *, xi_ld32(self + (36))), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t22 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t22;
    return t21;
L_101a4016: ;
E_101a4016:
    t14 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (uint8_t)(arg_0x8 - 1u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t15 = (FsMPalette_close_palette_menu(XI_CAST(unsigned char *, xi_ld32(self + (36))), 2u, t14, eax, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), (*out_eax));
    t16 = (*out_edx);
    t17 = (XI_GLOBAL(uint32_t, 0x1057847cu));
    arg_0x8 = (uint32_t)(2u);
    arg_0x4 = (uint32_t)(0u);
    pnx_esp = pnx_sp0_src - 0x0u;
    *out_esi = in_esi;
    *out_edx = t16;
    return TargetMenu_SetText(XI_CAST(unsigned char *, t17), arg_0x4, arg_0x8, t15, t16, 0u, pnx_esp, (uint32_t *)(uintptr_t)(out_edx));        
L_101a4043: ;
E_101a4043:
    if (xi_ld8(self + (40)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (40));
        edx = in_edx;
        goto L_101a4089;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(self + (40));
E_101a404a:
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t8 = FsMacroEditTwo_SetAnime(XI_CAST(unsigned char *, xi_ld32(self + (32))), 2u, 2u, (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_edx);
    *out_edx = t9;
    t10 = (uint32_t)(uintptr_t)((FsMPaletteTwoMenu_SetHelp((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u, t8, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t11 = (*out_edx);
    *out_edx = t11;
    t12 = (uint32_t)(uintptr_t)((FsMPaletteTwoMenu_SetAnime((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
    t13 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t13;
    return t12;
L_101a4068: ;
E_101a4068:
    if (xi_ld8(self + (40)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (40));
        edx = in_edx;
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (40));
E_101a406f:
        *out_eax = eax;
        *out_edx = in_edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t2 = FsMacroContainer_setPage_relative(XI_CAST(unsigned char *, xi_ld32(self + (32))), 2u, 2u, (uint32_t *)(uintptr_t)(out_edx));
        t3 = (*out_edx);
        *out_edx = t3;
    t4 = (uint32_t)(uintptr_t)((FsMPaletteTwoMenu_SetHelp((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u, t2, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
        t5 = (*out_edx);
        *out_edx = t5;
    t6 = (uint32_t)(uintptr_t)((FsMPaletteTwoMenu_SetAnime((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
L_101a4089: ;
E_101a4089:
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

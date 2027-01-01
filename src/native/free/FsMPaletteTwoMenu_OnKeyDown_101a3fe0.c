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
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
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

    if ((uint32_t)(int16_t)(uint16_t)arg_0x4 - 1u > 5u)
    {
        eax = (uint32_t)(int16_t)(uint16_t)arg_0x4 - 1u;
        edx = in_edx;
        goto L_101a4089;
    }
    eax = (uint32_t)(int16_t)(uint16_t)arg_0x4 - 1u;
    E_101a3ff2: ;
    switch (eax)
    {
    case 4: goto L_101a3ff9;
    case 5: goto L_101a4016;
    case 1: goto L_101a4043;
    case 0: goto L_101a4068;
    case 2: case 3: edx = in_edx; goto L_101a4089;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_101a3ff9: ;
    E_101a3ff9: ;
    t18 = (eax & 0xffffff00u) | (uint8_t)((uint8_t)arg_0x8 - 1u);
    *out_edx = in_edx;
    t19 = FsMacroContainer_runMacro(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u))), 2u, t18, reg_ebx, (pnx_sp0_src - 0x10u), &pnx_callee_ebx, t18);
    t20 = (*out_edx);
    *out_edx = t20;
    { pnx_callee_eax = t19; pnx_callee_esi = (*out_esi); t21 = (FsMPaletteOneMenu_menu_mcr_pall(XI_CAST(uint32_t *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u))), (pnx_sp0_src - 0x8u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t22 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t22;
    return t21;
L_101a4016: ;
    E_101a4016: ;
    t14 = ((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (uint8_t)((uint8_t)arg_0x8 - 1u);
    *out_edx = in_edx;
    t15 = (FsMPalette_close_palette_menu(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u))), 2u, t14, eax, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    t16 = (*out_edx);
    t17 = (XI_GLOBAL(uint32_t, 0x1057847cu));
    arg_0x8 = 2u;
    arg_0x4 = 0u;
    *out_esi = in_esi;
    *out_edx = t16;
    return TargetMenu_SetText(XI_CAST(unsigned char *, t17), arg_0x4, arg_0x8, t15, t16, (*out_esi), (pnx_sp0_src - 0x0u), out_edx);
L_101a4043: ;
    E_101a4043: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u));
        edx = in_edx;
        goto L_101a4089;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u));
    E_101a404a: ;
    *out_eax = eax;
    *out_edx = in_edx;
    t8 = FsMacroEditTwo_SetAnime(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u))), (pnx_sp0_src - 0xcu), 2u, out_edx);
    t9 = (*out_edx);
    *out_edx = t9;
    t10 = (FsMPaletteTwoMenu_SetHelp(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 1u, t8, reg_ebx, reg_edi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax);
    t11 = (*out_edx);
    *out_edx = t11;
    t12 = FsMPaletteTwoMenu_SetAnime(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), (*out_eax));
    t13 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t13;
    return t12;
L_101a4068: ;
    E_101a4068: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u));
        edx = in_edx;
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u));
    E_101a406f: ;
        *out_eax = eax;
        *out_edx = in_edx;
        t2 = FsMacroContainer_setPage_relative(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u))), (pnx_sp0_src - 0xcu), 2u, out_edx);
        t3 = (*out_edx);
        *out_edx = t3;
        t4 = (FsMPaletteTwoMenu_SetHelp(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 1u, t2, reg_ebx, reg_edi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax);
        t5 = (*out_edx);
        *out_edx = t5;
        t6 = FsMPaletteTwoMenu_SetAnime(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), (*out_eax));
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
L_101a4089: ;
    E_101a4089: ;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

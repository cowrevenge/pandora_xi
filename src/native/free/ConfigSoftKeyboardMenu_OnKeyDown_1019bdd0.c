/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019bdd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ConfigSoftKeyboardMenu_OnKeyDown_1019bdd0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "ConfigSoftKeyboardMenu_OnKeyDown_call_helper_helper_1019bfa0.h"
#include "FsConfig_setConfigValue_10193830.h"

uint32_t ConfigSoftKeyboardMenu_OnKeyDown(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax = in_eax;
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
    uint32_t t20;
    uint32_t t21;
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
    case 0x1019bde2u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1019bde2;
    case 0x1019bdf1u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1019bdf1;
    case 0x1019bdf8u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1019bdf8;
    case 0x1019be0bu: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1019be0b;
    case 0x1019be1eu: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1019be1e;
    case 0x1019be31u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1019be31;
    case 0x1019be4bu: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1019be4b;
    case 0x1019be65u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1019be65;
    case 0x1019be94u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1019be94;
    default: break;
    }
E_1019bdd0:
    if ((uint16_t)arg1 != 5u) goto L_1019be7f;
E_1019bde2:
    if ((uint32_t)(int16_t)arg2 - 1u > 5u)
    {
        eax = (uint32_t)(int16_t)arg2 - 1u;
        edx = in_edx;
        goto L_1019be94;
    }
E_1019bdf1:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1019be98u + (uint32_t)(int16_t)arg2 * 4u - 4u));
    switch (t1 - XI_RD)
    {
    case 0x1019bdf8u: goto L_1019bdf8;
    case 0x1019be0bu: goto L_1019be0b;
    case 0x1019be1eu: goto L_1019be1e;
    case 0x1019be31u: goto L_1019be31;
    case 0x1019be4bu: goto L_1019be4b;
    case 0x1019be65u: goto L_1019be65;
    default: XI_TRAP(0x1019bdf1u, "switch");
    }
    return 0;
L_1019bdf8: ;
E_1019bdf8:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t18 = (FsConfig_setConfigValue(0xc9u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t19 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t19;
    return t18;
L_1019be0b: ;
E_1019be0b:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t16 = (FsConfig_setConfigValue(0xc9u, 1u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t17 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t17;
    return t16;
L_1019be1e: ;
E_1019be1e:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t14 = (FsConfig_setConfigValue(0xc9u, 2u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t15 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t15;
    return t14;
L_1019be31: ;
E_1019be31:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t10 = (FsConfig_setConfigValue(0xceu, 1u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t11 = (*out_edx);
    *out_edx = t11;
    t12 = (uint32_t)(uintptr_t)((ConfigSoftKeyboardMenu_OnKeyDown_call_helper_helper((uint32_t)(uintptr_t)(self), eax, edx), 0u));
    t13 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t13;
    return t12;
L_1019be4b: ;
E_1019be4b:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t6 = (FsConfig_setConfigValue(0xceu, 2u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = (uint32_t)(uintptr_t)((ConfigSoftKeyboardMenu_OnKeyDown_call_helper_helper((uint32_t)(uintptr_t)(self), eax, edx), 0u));
    t9 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t9;
    return t8;
L_1019be65: ;
E_1019be65:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t2 = (FsConfig_setConfigValue(0xceu, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = (uint32_t)(uintptr_t)((ConfigSoftKeyboardMenu_OnKeyDown_call_helper_helper((uint32_t)(uintptr_t)(self), eax, edx), 0u));
    t5 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t5;
    return t4;
L_1019be7f: ;
E_1019be7f:
    if ((uint16_t)arg1 != 6u)
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)arg1;
        edx = in_edx;
    }
    else
    {
E_1019be85:
        *out_eax = (in_eax & 0xffff0000u) | (uint16_t)arg1;
        *out_edx = in_edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t20 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037a6ccu, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
        t21 = (*out_edx);
        eax = t20;
        edx = t21;
    }
L_1019be94: ;
E_1019be94:
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

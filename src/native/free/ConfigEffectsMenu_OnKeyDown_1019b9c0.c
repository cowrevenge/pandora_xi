/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019b9c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ConfigEffectsMenu_OnKeyDown_1019b9c0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "FsConfig_setConfigValue_10193830.h"
#include "config_flag_set_101938f0.h"
#include "config_get_value_10193850.h"
#include "lockstyle_set_101a8030.h"

uint32_t ConfigEffectsMenu_OnKeyDown(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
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
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((uint16_t)arg1 != 5u) goto L_1019bae8;
    if ((uint32_t)(int16_t)arg2 - 1u > 0xdu)
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)arg2;
        edx = in_edx;
        goto L_1019bafd;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1019bb04u + xi_ld8(XI_PTR(unsigned char *, 0x1019bb20u + (uint32_t)(int16_t)arg2 - 1u)) * 4u));
    switch (t1 - XI_RD)
    {
    case 0x1019b9f1u: edx = xi_ld8(XI_PTR(unsigned char *, 0x1019bb20u + (uint32_t)(int16_t)arg2 - 1u)); goto L_1019b9f1;
    case 0x1019ba0cu: goto L_1019ba0c;
    case 0x1019ba6bu: edx = xi_ld8(XI_PTR(unsigned char *, 0x1019bb20u + (uint32_t)(int16_t)arg2 - 1u)); goto L_1019ba6b;
    case 0x1019ba86u: edx = xi_ld8(XI_PTR(unsigned char *, 0x1019bb20u + (uint32_t)(int16_t)arg2 - 1u)); goto L_1019ba86;
    case 0x1019ba9cu: edx = xi_ld8(XI_PTR(unsigned char *, 0x1019bb20u + (uint32_t)(int16_t)arg2 - 1u)); goto L_1019ba9c;
    case 0x1019bab7u: goto L_1019bab7;
    case 0x1019bad2u: edx = xi_ld8(XI_PTR(unsigned char *, 0x1019bb20u + (uint32_t)(int16_t)arg2 - 1u)); goto L_1019bad2;
    default: XI_TRAP(0x1019b9eau, "switch");
    }
    return 0;
L_1019b9f1: ;
    t29 = (uint16_t)arg2 != 1u;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t30 = (FsConfig_setConfigValue(0xbeu, t29, (pnx_sp0_src - 0x10u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t31 = (*out_edx);
    *out_edx = t31;
    return t30;
L_1019ba0c: ;
    t17 = (uint16_t)arg2 == 4u;
    *out_ecx = (uint32_t)(int16_t)arg2 - 1u;
    *out_edx = t17;
    pnx_esp = pnx_sp0_src - 0x4u;
    t18 = (config_get_value(0xbfu, out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    *out_ecx = t19;
    *out_edx = t20;
    pnx_esp = pnx_sp0_src - 0x8u;
    (FsConfig_setConfigValue(0xbfu, t17, (pnx_sp0_src - 0x18u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t21 = (*out_ecx);
    t22 = (*out_edx);
    if (t17 != 1u)
    {
        ecx = t21;
        edx = t22;
        goto L_1019ba5d;
    }
    ecx = t21;
    edx = t22;
    edi = t18;
    if (edi == 1u) goto L_1019ba4f;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t23 = lockstyle_set(XI_CAST(unsigned char *, (*out_ecx)), 4u, 0u, 0u, 0u, 0u, 0u, 0u, edi, edx, 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x14u), 0u, out_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t24 = (*out_edx);
    *out_edx = t24;
    return t23;
L_1019ba4f: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t25 = lockstyle_set(XI_CAST(unsigned char *, (*out_ecx)), 1u, 0u, 0u, 0u, 0u, 0u, 0u, edi, edx, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x10u), 0u, out_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t26 = (*out_edx);
    *out_edx = t26;
    return t25;
L_1019ba5d: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t27 = lockstyle_set(XI_CAST(unsigned char *, (*out_ecx)), 0u, 0u, 0u, 0u, 0u, 0u, 0u, edi, edx, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x10u), 0u, out_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t28 = (*out_edx);
    *out_edx = t28;
    return t27;
L_1019ba6b: ;
    t14 = (uint16_t)arg2 == 5u;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t15 = (FsConfig_setConfigValue(0xc0u, t14, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t16 = (*out_edx);
    *out_edx = t16;
    return t15;
L_1019ba86: ;
    t11 = (edx & 0xffffff00u) | (uint16_t)arg2 != 7u;
    *out_eax = (in_eax & 0xffff0000u) | (uint16_t)arg2;
    *out_edx = t11;
    pnx_esp = pnx_sp0_src - 0x4u;
    t12 = (config_flag_set(7u, t11, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t13 = (*out_edx);
    *out_edx = t13;
    return t12;
L_1019ba9c: ;
    t8 = (uint16_t)arg2 == 9u;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t9 = (FsConfig_setConfigValue(0xc2u, t8, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t10 = (*out_edx);
    *out_edx = t10;
    return t9;
L_1019bab7: ;
    t5 = (uint16_t)arg2 == 0xbu;
    *out_edx = t5;
    pnx_esp = pnx_sp0_src - 0x4u;
    t6 = (FsConfig_setConfigValue(0xc3u, t5, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t7 = (*out_edx);
    *out_edx = t7;
    return t6;
L_1019bad2: ;
    t2 = (((in_eax & 0xffff0000u) | (uint16_t)arg2) & 0xffffff00u) | (uint16_t)arg2 != 0xdu;
    *out_eax = t2;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = (config_flag_set(6u, t2, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
L_1019bae8: ;
    if ((uint16_t)arg1 != 6u)
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)arg1;
        edx = in_edx;
    }
    else
    {
        *out_eax = (in_eax & 0xffff0000u) | (uint16_t)arg1;
        *out_edx = in_edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t32 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037a6e0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
        t33 = (*out_edx);
        eax = t32;
        edx = t33;
    }
L_1019bafd: ;
    *out_edx = edx;
    return eax;
}

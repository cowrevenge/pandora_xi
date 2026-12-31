/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10196e40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsLanguageConfigMenu_OnKeyDown_10196e40.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "FsConfig_setConfigValue_10193830.h"
#include "fn_10312031_10312031.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"

uint32_t FsLanguageConfigMenu_OnKeyDown(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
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
    uint32_t t20;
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
    case 0x10196e4cu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_10196e4c;
    case 0x10196e5bu: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_10196e5b;
    case 0x10196e62u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_10196e62;
    case 0x10196e71u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_10196e71;
    case 0x10196e80u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_10196e80;
    case 0x10196e8fu: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_10196e8f;
    case 0x10196e9eu: in_edx = (*out_edx); goto E_10196e9e;
    case 0x10196eb4u: in_edx = (*out_edx); goto E_10196eb4;
    case 0x10196ecau: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_10196eca;
    case 0x10196f03u: eax = (*out_eax); edx = (*out_edx); goto E_10196f03;
    default: break;
    }
E_10196e40:
    if ((uint16_t)arg1 != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_10196f03;
    }
E_10196e4c:
    if ((uint32_t)(int16_t)arg2 - 1u > 6u)
    {
        eax = (uint32_t)(int16_t)arg2 - 1u;
        edx = in_edx;
        goto L_10196f03;
    }
E_10196e5b:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10196f08u + (uint32_t)(int16_t)arg2 * 4u - 4u));
    switch (t1 - XI_RD)
    {
    case 0x10196e62u: goto L_10196e62;
    case 0x10196e71u: goto L_10196e71;
    case 0x10196e80u: goto L_10196e80;
    case 0x10196e8fu: goto L_10196e8f;
    case 0x10196e9eu: goto L_10196e9e;
    case 0x10196eb4u: goto L_10196eb4;
    case 0x10196ecau: goto L_10196eca;
    default: XI_TRAP(0x10196e5bu, "switch");
    }
    return 0;
L_10196e62: ;
E_10196e62:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t19 = (FsConfig_setConfigValue(3u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t20 = (*out_edx);
    *out_edx = t20;
    return t19;
L_10196e71: ;
E_10196e71:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t17 = (FsConfig_setConfigValue(3u, 1u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t18 = (*out_edx);
    *out_edx = t18;
    return t17;
L_10196e80: ;
E_10196e80:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t15 = (FsConfig_setConfigValue(0x42u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t16 = (*out_edx);
    *out_edx = t16;
    return t15;
L_10196e8f: ;
E_10196e8f:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t13 = (FsConfig_setConfigValue(0x42u, 1u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t14 = (*out_edx);
    *out_edx = t14;
    return t13;
L_10196e9e: ;
E_10196e9e:
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t11 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1037a730u, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x1037a730u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t12 = (*out_edx);
    *out_edx = t12;
    return t11;
L_10196eb4: ;
E_10196eb4:
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t9 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1037a71cu, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x1037a71cu, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t10 = (*out_edx);
    *out_edx = t10;
    return t9;
L_10196eca: ;
E_10196eca:
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = pnx_gcall_at(pnx_esp, 0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xbu, 0x8fu);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    *out_edx = t4;
    pnx_esp = pnx_sp0_src - 0x8u;
    t5 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), 0x106626d8u, t2, in_ebp, edx, in_esi, in_esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t6 = (*out_edx);
    *out_edx = t6;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t7 = menu_holdtime_fn_10210e30(XI_CAST(struct menu_holdtime *, (XI_GLOBAL(uint32_t, 0x10664520u))), 0u, 0u, 1u, 0u, 0x10196f30u, 0u, 0x106626d8u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x20u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
L_10196f03: ;
E_10196f03:
    *out_edx = edx;
    return eax;
}

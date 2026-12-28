/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10199360.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsWindowConfigMenuSubA_OnKeyDown_10199360.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "FsConfig_setConfigValue_10193830.h"

uint32_t FsWindowConfigMenuSubA_OnKeyDown(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = in_eax;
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
    uint32_t t34;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg_0x4 != 5u)
    {
        eax = (in_eax & 0xffff0000u) | arg_0x4;
        goto L_10199489;
    }
    if ((uint32_t)(int16_t)arg_0x8 - 1u > 0xfu)
    {
        eax = (uint32_t)(int16_t)arg_0x8 - 1u;
        edx = in_edx;
        goto L_10199390;
    }
    eax = (uint32_t)(int16_t)arg_0x8 - 1u;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x101994acu + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x10199381u: goto L_10199381;
    case 0x10199393u: goto L_10199393;
    case 0x101993a5u: goto L_101993a5;
    case 0x101993b7u: goto L_101993b7;
    case 0x101993c9u: goto L_101993c9;
    case 0x101993dbu: goto L_101993db;
    case 0x101993edu: goto L_101993ed;
    case 0x101993fcu: goto L_101993fc;
    case 0x1019940bu: goto L_1019940b;
    case 0x1019941au: goto L_1019941a;
    case 0x10199429u: goto L_10199429;
    case 0x10199438u: goto L_10199438;
    case 0x10199447u: goto L_10199447;
    case 0x10199456u: goto L_10199456;
    case 0x10199465u: goto L_10199465;
    case 0x10199477u: goto L_10199477;
    default: XI_TRAP(0x1019937au, "switch");
    }
    return (uint32_t)(eax);
L_10199381: ;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t32 = (FsConfig_setConfigValue(0xb4u, 1u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t33 = (*out_edx);
    eax = t32;
    edx = t33;
L_10199390: ;
    *out_edx = edx;
    return (uint32_t)(eax);
L_10199393: ;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t30 = (FsConfig_setConfigValue(0xb4u, 2u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t31 = (*out_edx);
    *out_edx = t31;
    return (uint32_t)(eax);
L_101993a5: ;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t28 = (FsConfig_setConfigValue(0xb4u, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t29 = (*out_edx);
    *out_edx = t29;
    return (uint32_t)(eax);
L_101993b7: ;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t26 = (FsConfig_setConfigValue(0xb5u, 2u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t27 = (*out_edx);
    *out_edx = t27;
    return (uint32_t)(eax);
L_101993c9: ;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t24 = (FsConfig_setConfigValue(0xb5u, 1u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t25 = (*out_edx);
    *out_edx = t25;
    return (uint32_t)(eax);
L_101993db: ;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t22 = (FsConfig_setConfigValue(0xb5u, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t23 = (*out_edx);
    *out_edx = t23;
    return (uint32_t)(eax);
L_101993ed: ;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t20 = (FsConfig_setConfigValue(0x12u, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t21 = (*out_edx);
    *out_edx = t21;
    return (uint32_t)(eax);
L_101993fc: ;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t18 = (FsConfig_setConfigValue(0x12u, 1u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t19 = (*out_edx);
    *out_edx = t19;
    return (uint32_t)(eax);
L_1019940b: ;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t16 = (FsConfig_setConfigValue(0x12u, 2u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t17 = (*out_edx);
    *out_edx = t17;
    return (uint32_t)(eax);
L_1019941a: ;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t14 = (FsConfig_setConfigValue(0x12u, 3u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t15 = (*out_edx);
    *out_edx = t15;
    return (uint32_t)(eax);
L_10199429: ;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t12 = (FsConfig_setConfigValue(0x12u, 4u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t13 = (*out_edx);
    *out_edx = t13;
    return (uint32_t)(eax);
L_10199438: ;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t10 = (FsConfig_setConfigValue(0x12u, 5u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t11 = (*out_edx);
    *out_edx = t11;
    return (uint32_t)(eax);
L_10199447: ;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t8 = (FsConfig_setConfigValue(0x12u, 6u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t9 = (*out_edx);
    *out_edx = t9;
    return (uint32_t)(eax);
L_10199456: ;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t6 = (FsConfig_setConfigValue(0x12u, 7u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t7 = (*out_edx);
    *out_edx = t7;
    return (uint32_t)(eax);
L_10199465: ;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = (FsConfig_setConfigValue(0xa4u, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t5 = (*out_edx);
    *out_edx = t5;
    return (uint32_t)(eax);
L_10199477: ;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (FsConfig_setConfigValue(0xa4u, 1u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t3 = (*out_edx);
    *out_edx = t3;
    return (uint32_t)(eax);
L_10199489: ;
    if ((uint16_t)eax != 6u)
    {
        edx = in_edx;
        goto L_10199390;
    }
    t34 = xi_ld32(self + (8));
    arg_0x8 = (uint32_t)(1u);
    arg_0x4 = (uint32_t)(t34);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), arg_0x4, arg_0x8, t34, in_edx, pnx_esp, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)); return (uint32_t)(eax);
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10199360.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsWindowConfigMenuSubA_OnKeyDown_10199360.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "FsConfig_setConfigValue_10193830.h"

uint32_t FsWindowConfigMenuSubA_OnKeyDown(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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

    if ((uint16_t)arg_0x4 != 5u)
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)arg_0x4;
        goto L_10199489;
    }
    if ((uint32_t)(int16_t)(uint16_t)arg_0x8 - 1u > 0xfu)
    {
        eax = (uint32_t)(int16_t)(uint16_t)arg_0x8 - 1u;
        edx = in_edx;
        goto L_10199390;
    }
    eax = (uint32_t)(int16_t)(uint16_t)arg_0x8 - 1u;
    switch (eax)
    {
    case 0: goto L_10199381;
    case 1: goto L_10199393;
    case 2: goto L_101993a5;
    case 4: goto L_101993b7;
    case 3: goto L_101993c9;
    case 5: goto L_101993db;
    case 6: goto L_101993ed;
    case 7: goto L_101993fc;
    case 8: goto L_1019940b;
    case 9: goto L_1019941a;
    case 10: goto L_10199429;
    case 11: goto L_10199438;
    case 12: goto L_10199447;
    case 13: goto L_10199456;
    case 14: goto L_10199465;
    case 15: goto L_10199477;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_10199381: ;
    *out_edx = in_edx;
    { pnx_callee_eax = eax; t32 = (FsConfig_setConfigValue(0xb4u, 1u, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t33 = (*out_edx);
    eax = t32;
    edx = t33;
L_10199390: ;
    *out_edx = edx;
    return eax;
L_10199393: ;
    *out_edx = in_edx;
    { pnx_callee_eax = eax; t30 = (FsConfig_setConfigValue(0xb4u, 2u, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t31 = (*out_edx);
    *out_edx = t31;
    return t30;
L_101993a5: ;
    *out_edx = in_edx;
    { pnx_callee_eax = eax; t28 = (FsConfig_setConfigValue(0xb4u, 0u, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t29 = (*out_edx);
    *out_edx = t29;
    return t28;
L_101993b7: ;
    *out_edx = in_edx;
    { pnx_callee_eax = eax; t26 = (FsConfig_setConfigValue(0xb5u, 2u, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t27 = (*out_edx);
    *out_edx = t27;
    return t26;
L_101993c9: ;
    *out_edx = in_edx;
    { pnx_callee_eax = eax; t24 = (FsConfig_setConfigValue(0xb5u, 1u, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t25 = (*out_edx);
    *out_edx = t25;
    return t24;
L_101993db: ;
    *out_edx = in_edx;
    { pnx_callee_eax = eax; t22 = (FsConfig_setConfigValue(0xb5u, 0u, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t23 = (*out_edx);
    *out_edx = t23;
    return t22;
L_101993ed: ;
    *out_edx = in_edx;
    { pnx_callee_eax = eax; t20 = (FsConfig_setConfigValue(0x12u, 0u, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t21 = (*out_edx);
    *out_edx = t21;
    return t20;
L_101993fc: ;
    *out_edx = in_edx;
    { pnx_callee_eax = eax; t18 = (FsConfig_setConfigValue(0x12u, 1u, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t19 = (*out_edx);
    *out_edx = t19;
    return t18;
L_1019940b: ;
    *out_edx = in_edx;
    { pnx_callee_eax = eax; t16 = (FsConfig_setConfigValue(0x12u, 2u, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t17 = (*out_edx);
    *out_edx = t17;
    return t16;
L_1019941a: ;
    *out_edx = in_edx;
    { pnx_callee_eax = eax; t14 = (FsConfig_setConfigValue(0x12u, 3u, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t15 = (*out_edx);
    *out_edx = t15;
    return t14;
L_10199429: ;
    *out_edx = in_edx;
    { pnx_callee_eax = eax; t12 = (FsConfig_setConfigValue(0x12u, 4u, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t13 = (*out_edx);
    *out_edx = t13;
    return t12;
L_10199438: ;
    *out_edx = in_edx;
    { pnx_callee_eax = eax; t10 = (FsConfig_setConfigValue(0x12u, 5u, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t11 = (*out_edx);
    *out_edx = t11;
    return t10;
L_10199447: ;
    *out_edx = in_edx;
    { pnx_callee_eax = eax; t8 = (FsConfig_setConfigValue(0x12u, 6u, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t9 = (*out_edx);
    *out_edx = t9;
    return t8;
L_10199456: ;
    *out_edx = in_edx;
    { pnx_callee_eax = eax; t6 = (FsConfig_setConfigValue(0x12u, 7u, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t7 = (*out_edx);
    *out_edx = t7;
    return t6;
L_10199465: ;
    *out_edx = in_edx;
    { pnx_callee_eax = eax; t4 = (FsConfig_setConfigValue(0xa4u, 0u, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
L_10199477: ;
    *out_edx = in_edx;
    { pnx_callee_eax = eax; t2 = (FsConfig_setConfigValue(0xa4u, 1u, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t3 = (*out_edx);
    *out_edx = t3;
    return t2;
L_10199489: ;
    if ((uint16_t)eax != 6u)
    {
        edx = in_edx;
        goto L_10199390;
    }
    t34 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    arg_0x8 = 1u;
    arg_0x4 = t34;
    return CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), arg_0x4, arg_0x8, t34, in_edx, (pnx_sp0_src - 0x0u), &pnx_callee_eax, out_edx);
}

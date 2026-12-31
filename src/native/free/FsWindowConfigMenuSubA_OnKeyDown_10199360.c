/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10199360 */
#define XI_TYPED
#include "FsWindowConfigMenuSubA_OnKeyDown_10199360.h"
#include "FsConfig_setConfigValue_10193830.h"

/* not converted yet: CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac */
#ifdef XI_JUDGE32
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#ifdef XI_STACK
#define CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(sp, ...) (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac)(__VA_ARGS__)
#endif
uint32_t FsWindowConfigMenuSubA_OnKeyDown(struct o_10199360_0 *self, uint32_t in_eax, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax = in_eax;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uint32_t t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (((uint32_t)arg_0x4) != 5u)
    {
        eax = (in_eax & 0xffff0000u) | ((uint32_t)arg_0x4);
        goto L_10199489;
    }
    if ((((uint32_t)((int16_t)((uint32_t)arg_0x8))) - 1u) > 0xfu)
    {
        eax = ((uint32_t)((int16_t)((uint32_t)arg_0x8))) - 1u;
        edx = in_edx;
        goto L_10199390;
    }
    eax = ((uint32_t)((int16_t)((uint32_t)arg_0x8))) - 1u;
    switch (eax)
    {
        case 0:
            goto L_10199381;
        case 1:
            goto L_10199393;
        case 2:
            goto L_101993a5;
        case 4:
            goto L_101993b7;
        case 3:
            goto L_101993c9;
        case 5:
            goto L_101993db;
        case 6:
            goto L_101993ed;
        case 7:
            goto L_101993fc;
        case 8:
            goto L_1019940b;
        case 9:
            goto L_1019941a;
        case 10:
            goto L_10199429;
        case 11:
            goto L_10199438;
        case 12:
            goto L_10199447;
        case 13:
            goto L_10199456;
        case 14:
            goto L_10199465;
        case 15:
            goto L_10199477;
        default:
            XI_TRAP(0x19937au, "switch");
    }
    return eax;
L_10199381:;
    *out_edx = in_edx;
    t32 = ((XI_AT(-12) FsConfig_setConfigValue(0xb4u, 1u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t33 = (*out_edx);
    eax = t32;
    edx = t33;
L_10199390:;
    *out_edx = edx;
    return eax;
L_10199393:;
    *out_edx = in_edx;
    t30 = ((XI_AT(-12) FsConfig_setConfigValue(0xb4u, 2u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t31 = (*out_edx);
    *out_edx = t31;
    return eax;
L_101993a5:;
    *out_edx = in_edx;
    t28 = ((XI_AT(-12) FsConfig_setConfigValue(0xb4u, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t29 = (*out_edx);
    *out_edx = t29;
    return eax;
L_101993b7:;
    *out_edx = in_edx;
    t26 = ((XI_AT(-12) FsConfig_setConfigValue(0xb5u, 2u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t27 = (*out_edx);
    *out_edx = t27;
    return eax;
L_101993c9:;
    *out_edx = in_edx;
    t24 = ((XI_AT(-12) FsConfig_setConfigValue(0xb5u, 1u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t25 = (*out_edx);
    *out_edx = t25;
    return eax;
L_101993db:;
    *out_edx = in_edx;
    t22 = ((XI_AT(-12) FsConfig_setConfigValue(0xb5u, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t23 = (*out_edx);
    *out_edx = t23;
    return eax;
L_101993ed:;
    *out_edx = in_edx;
    t20 = ((XI_AT(-12) FsConfig_setConfigValue(0x12u, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t21 = (*out_edx);
    *out_edx = t21;
    return eax;
L_101993fc:;
    *out_edx = in_edx;
    t18 = ((XI_AT(-12) FsConfig_setConfigValue(0x12u, 1u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t19 = (*out_edx);
    *out_edx = t19;
    return eax;
L_1019940b:;
    *out_edx = in_edx;
    t16 = ((XI_AT(-12) FsConfig_setConfigValue(0x12u, 2u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t17 = (*out_edx);
    *out_edx = t17;
    return eax;
L_1019941a:;
    *out_edx = in_edx;
    t14 = ((XI_AT(-12) FsConfig_setConfigValue(0x12u, 3u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t15 = (*out_edx);
    *out_edx = t15;
    return eax;
L_10199429:;
    *out_edx = in_edx;
    t12 = ((XI_AT(-12) FsConfig_setConfigValue(0x12u, 4u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t13 = (*out_edx);
    *out_edx = t13;
    return eax;
L_10199438:;
    *out_edx = in_edx;
    t10 = ((XI_AT(-12) FsConfig_setConfigValue(0x12u, 5u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t11 = (*out_edx);
    *out_edx = t11;
    return eax;
L_10199447:;
    *out_edx = in_edx;
    t8 = ((XI_AT(-12) FsConfig_setConfigValue(0x12u, 6u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t9 = (*out_edx);
    *out_edx = t9;
    return eax;
L_10199456:;
    *out_edx = in_edx;
    t6 = ((XI_AT(-12) FsConfig_setConfigValue(0x12u, 7u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t7 = (*out_edx);
    *out_edx = t7;
    return eax;
L_10199465:;
    *out_edx = in_edx;
    t4 = ((XI_AT(-12) FsConfig_setConfigValue(0xa4u, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t5 = (*out_edx);
    *out_edx = t5;
    return eax;
L_10199477:;
    *out_edx = in_edx;
    t2 = ((XI_AT(-12) FsConfig_setConfigValue(0xa4u, 1u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t3 = (*out_edx);
    *out_edx = t3;
    return eax;
L_10199489:;
    if (((uint16_t)eax) != 6u)
    {
        edx = in_edx;
        goto L_10199390;
    }
    t34 = self->f_8;
    arg_0x8 = 1u;
    arg_0x4 = t34;
    CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(0, (uintptr_t)(&g_10621838), arg_0x4, arg_0x8, t34, in_edx, &pnx_callee_eax, out_edx);
    return eax;
}

#undef CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWindowConfigMenuSubA_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) FsWindowConfigMenuSubA_OnKeyDown((struct o_10199360_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10124150 */
#define XI_TYPED
#include "getKeyboard_step_IsCursorActive_10124150.h"
#include "FsKeyboard_isCtrlDown_10124130.h"
#include "Input_IsCursorActive_10008830.h"

uint32_t getKeyboard_step_IsCursorActive(struct o_100384b0_1 *self, uint32_t arg1, uintptr_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    struct o_100384b0_1 *ecx;
    uintptr_t edx;
    uintptr_t loc_4;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_100384b0_1 *t12;
    uintptr_t t13;
    uintptr_t t14;
    struct o_100384b0_1 *t15;
    uintptr_t t16;
    uintptr_t t17;
    struct o_100384b0_1 *t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    struct o_100384b0_1 *t22;
    uintptr_t t23;
    uintptr_t t24;
    struct o_100384b0_1 *t25;
    uintptr_t t26;
    uint32_t t27;
    uint32_t t28;
    uintptr_t t29;
    struct o_100384b0_1 *t3;
    uint32_t t30;
    uint32_t t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t4;
    uintptr_t t5;
    struct o_100384b0_1 *t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_100384b0_1 *t9;
    if ((arg1 - 1u) > 5u)
    {
        goto L_1012426d;
    }
    switch (arg1 - 1u)
    {
        case 0:
            goto L_10124165;
        case 1:
            goto L_10124194;
        case 2:
            goto L_101241c7;
        case 3:
            goto L_101241f4;
        case 5:
            goto L_10124209;
        case 4:
            goto L_10124234;
        default:
            XI_TRAP(0x12415eu, "switch");
    }
    return 0u;
L_10124165:;
    *out_edx = in_edx;
    t31 = (uint32_t)Input_IsCursorActive((struct o_10008830_0 *)g_10455c20, 0x4du, 0x4du, &pnx_callee_eax);
    t32 = (*out_edx);
    if (((uint8_t)t31) != 0u)
    {
        goto L_101241be;
    }
    edx = t32;
    t33 = (uint32_t)Input_IsCursorActive((struct o_10008830_0 *)g_10455c20, 0x4bu, 0x4bu, &pnx_callee_eax);
    if (((uint8_t)t33) == 0u)
    {
        goto L_1012426d;
    }
    xi_fpush(pnx_st, pnx_top, (double)g_1032a3f0);
    return 0u;
L_10124194:;
    *out_edx = in_edx;
    t28 = (uint32_t)Input_IsCursorActive((struct o_10008830_0 *)g_10455c20, 0x48u, 0x48u, &pnx_callee_eax);
    t29 = (*out_edx);
    if (((uint8_t)t28) != 0u)
    {
        goto L_10124264;
    }
    edx = t29;
    t30 = (uint32_t)Input_IsCursorActive((struct o_10008830_0 *)g_10455c20, 0x50u, 0x50u, &pnx_callee_eax);
    if (((uint8_t)t30) == 0u)
    {
        goto L_1012426d;
    }
L_101241be:;
    xi_fpush(pnx_st, pnx_top, (double)g_1032961c);
    return 0u;
L_101241c7:;
    *out_edx = in_edx;
    t24 = (FsKeyboard_isCtrlDown((struct o_10123f40_0 *)self, 0xcbu, &pnx_callee_eax), pnx_callee_eax);
    t25 = ((struct o_100384b0_1 *)(*out_ecx));
    t26 = (*out_edx);
    if (((uint8_t)t24) != 0u)
    {
        goto L_10124264;
    }
    ecx = t25;
    edx = t26;
    loc_4 = 0xcdu;
L_101241de:;
    t27 = (FsKeyboard_isCtrlDown((struct o_10123f40_0 *)ecx, loc_4, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    if (((uint8_t)t27) == 0u)
    {
        goto L_1012426d;
    }
    xi_fpush(pnx_st, pnx_top, (double)g_1032961c);
    return 0u;
L_101241f4:;
    *out_edx = in_edx;
    t21 = (FsKeyboard_isCtrlDown((struct o_10123f40_0 *)self, 0xc8u, &pnx_callee_eax), pnx_callee_eax);
    t22 = ((struct o_100384b0_1 *)(*out_ecx));
    t23 = (*out_edx);
    if (((uint8_t)t21) != 0u)
    {
        goto L_10124264;
    }
    ecx = t22;
    edx = t23;
    loc_4 = 0xd0u;
    goto L_101241de;
L_10124209:;
    *out_edx = in_edx;
    t11 = (FsKeyboard_isCtrlDown((struct o_10123f40_0 *)self, 0x49u, &pnx_callee_eax), pnx_callee_eax);
    t12 = ((struct o_100384b0_1 *)(*out_ecx));
    t13 = (*out_edx);
    if (((uint8_t)t11) != 0u)
    {
        goto L_101241be;
    }
    ecx = t12;
    edx = t13;
    *out_edx = edx;
    t14 = (FsKeyboard_isCtrlDown((struct o_10123f40_0 *)ecx, 0xc9u, &pnx_callee_eax), pnx_callee_eax);
    t15 = ((struct o_100384b0_1 *)(*out_ecx));
    t16 = (*out_edx);
    if (((uint8_t)t14) != 0u)
    {
        goto L_101241be;
    }
    ecx = t15;
    edx = t16;
    *out_edx = edx;
    t17 = (FsKeyboard_isCtrlDown((struct o_10123f40_0 *)ecx, 0x51u, &pnx_callee_eax), pnx_callee_eax);
    t18 = ((struct o_100384b0_1 *)(*out_ecx));
    t19 = (*out_edx);
    if (((uint8_t)t17) != 0u)
    {
        goto L_10124264;
    }
    ecx = t18;
    edx = t19;
    loc_4 = 0xd1u;
L_1012425b:;
    t20 = (FsKeyboard_isCtrlDown((struct o_10123f40_0 *)ecx, loc_4, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    if (((uint8_t)t20) == 0u)
    {
        goto L_1012426d;
    }
L_10124264:;
    xi_fpush(pnx_st, pnx_top, (double)g_1032a3f0);
    return 0u;
L_10124234:;
    *out_edx = in_edx;
    t2 = (FsKeyboard_isCtrlDown((struct o_10123f40_0 *)self, 0x36u, &pnx_callee_eax), pnx_callee_eax);
    t3 = ((struct o_100384b0_1 *)(*out_ecx));
    t4 = (*out_edx);
    if (((uint8_t)t2) != 0u)
    {
        ecx = t3;
        edx = t4;
        goto L_1012424a;
    }
    ecx = t3;
    edx = t4;
    *out_edx = edx;
    t5 = (FsKeyboard_isCtrlDown((struct o_10123f40_0 *)ecx, 0x2au, &pnx_callee_eax), pnx_callee_eax);
    t6 = ((struct o_100384b0_1 *)(*out_ecx));
    t7 = (*out_edx);
    if (((uint8_t)t5) == 0u)
    {
        goto L_1012426d;
    }
    ecx = t6;
    edx = t7;
L_1012424a:;
    *out_edx = edx;
    t8 = (FsKeyboard_isCtrlDown((struct o_10123f40_0 *)ecx, 0x4du, &pnx_callee_eax), pnx_callee_eax);
    t9 = ((struct o_100384b0_1 *)(*out_ecx));
    t10 = (*out_edx);
    if (((uint8_t)t8) != 0u)
    {
        goto L_101241be;
    }
    ecx = t9;
    edx = t10;
    loc_4 = 0x4bu;
    goto L_1012425b;
L_1012426d:;
    xi_fpush(pnx_st, pnx_top, (double)g_103295d8);
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define getKeyboard_step_IsCursorActive(a0, a1, a2, a3, a4, a5, a6, a7, a8) getKeyboard_step_IsCursorActive((struct o_100384b0_1 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))

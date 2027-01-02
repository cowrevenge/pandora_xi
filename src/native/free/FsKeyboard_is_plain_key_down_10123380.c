/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10123380 */
#define XI_TYPED
#include "FsKeyboard_is_plain_key_down_10123380.h"
#include "Cell_TakeFlagBit2_10124090.h"
#include "Cell_TestFlagBit0_101240d0.h"
#include "Cell_TestFlagBit3_101240b0.h"
#include "Cursor_GetFlagBit4_10124110.h"
#include "Cursor_TakeEventFlag_101240f0.h"
#include "FsKeyboard_isCtrlDown_10124130.h"
#include "FsKeyboard_just_10124070.h"
#include "FsTextInput_isInputOn_101b5c90.h"

uint32_t FsKeyboard_is_plain_key_down(uintptr_t arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = (FsTextInput_isInputOn((struct o_100016c0_v666 *)g_10662d40, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        edx = t2;
        goto L_101233bb;
    }
    edx = t2;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t3 = (Cursor_GetFlagBit4((struct o_10123f40_0 *)(((struct o_104e1c40 *)&g_104e1958.a_0[0].p_2e8)), 0x45u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t4 = (*out_edx);
    if (((uint8_t)t3) == 0u)
    {
        edx = t4;
        goto L_101233bb;
    }
    edx = t4;
    if (((uint32_t)arg1 - 0x47u) > 0xbu)
    {
        goto L_101233bb;
    }
    switch ((uint32_t)arg1 - 0x47u)
    {
        case 0:
            ;
        case 1:
            ;
        case 2:
            ;
        case 4:
            ;
        case 5:
            ;
        case 6:
            ;
        case 8:
            ;
        case 9:
            ;
        case 10:
            ;
        case 11:
            eax = (uint32_t)arg1 - 0x47u;
            goto L_10123419;
        case 3:
            ;
        case 7:
            goto L_101233bb;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101233bb:;
    if ((uint32_t)arg2 > 5u)
    {
        eax = arg2;
        goto L_10123419;
    }
    switch ((uint32_t)arg2)
    {
        case 0:
            goto L_101233cb;
        case 1:
            goto L_101233d8;
        case 2:
            goto L_101233e5;
        case 3:
            goto L_101233f2;
        case 5:
            goto L_101233ff;
        case 4:
            goto L_1012340c;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101233cb:;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t17 = (Cell_TestFlagBit0((struct o_10123f40_0 *)(((struct o_104e1c40 *)&g_104e1958.a_0[0].p_2e8)), arg1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t18 = (*out_edx);
    *out_edx = t18;
    return t17;
L_101233d8:;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t15 = (FsKeyboard_just((struct o_10123f40_0 *)(((struct o_104e1c40 *)&g_104e1958.a_0[0].p_2e8)), arg1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t16 = (*out_edx);
    *out_edx = t16;
    return t15;
L_101233e5:;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t13 = (Cursor_TakeEventFlag((struct o_10123f40_0 *)(((struct o_104e1c40 *)&g_104e1958.a_0[0].p_2e8)), arg1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t14 = (*out_edx);
    *out_edx = t14;
    return t13;
L_101233f2:;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t11 = (Cell_TakeFlagBit2((struct o_10123f40_0 *)(((struct o_104e1c40 *)&g_104e1958.a_0[0].p_2e8)), arg1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t12 = (*out_edx);
    *out_edx = t12;
    return t11;
L_101233ff:;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t9 = (Cell_TestFlagBit3((struct o_10123f40_0 *)(((struct o_104e1c40 *)&g_104e1958.a_0[0].p_2e8)), arg1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t10 = (*out_edx);
    *out_edx = t10;
    return t9;
L_1012340c:;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t7 = (FsKeyboard_isCtrlDown((struct o_10123f40_0 *)(((struct o_104e1c40 *)&g_104e1958.a_0[0].p_2e8)), arg1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t8 = (*out_edx);
    *out_edx = t8;
    return t7;
L_10123419:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsKeyboard_is_plain_key_down(a0, a1, a2, a3, a4) FsKeyboard_is_plain_key_down((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))

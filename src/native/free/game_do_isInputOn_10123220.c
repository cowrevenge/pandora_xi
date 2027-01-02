/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10123220 */
#define XI_TYPED
#include "game_do_isInputOn_10123220.h"
#include "Cell_TakeFlagBit2_10124090.h"
#include "Cell_TestFlagBit0_101240d0.h"
#include "Cursor_TakeEventFlag_101240f0.h"
#include "FsKeyboard_isCtrlDown_10124130.h"
#include "FsKeyboard_just_10124070.h"
#include "FsTextInput_isInputOn_101b5c90.h"

uint32_t game_do_isInputOn(uintptr_t arg1, uintptr_t arg2, uintptr_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (g_10662d40 == 0)
    {
        eax = in_eax;
        goto L_101232be;
    }
    ecx = g_10662d40;
    *out_eax = in_eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (FsTextInput_isInputOn((struct o_100016c0_v666 *)ecx, &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        goto L_101232be;
    }
    eax = t1;
    edx = t2;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t3 = (FsKeyboard_isCtrlDown((struct o_10123f40_0 *)(((struct o_104e1c40 *)&g_104e1958.a_0[0].p_2e8)), 0x38u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t4 = (uint32_t)(*out_edx);
    if (((uint8_t)t3) != 0u)
    {
        edx = t4;
        goto L_1012325e;
    }
    eax = t3;
    edx = t4;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t5 = (FsKeyboard_isCtrlDown((struct o_10123f40_0 *)(((struct o_104e1c40 *)&g_104e1958.a_0[0].p_2e8)), 0xb8u, &pnx_callee_eax), pnx_callee_eax);
    }
    t6 = (uint32_t)(*out_edx);
    if (((uint8_t)t5) == 0u)
    {
        eax = t5;
        goto L_101232be;
    }
    edx = t6;
L_1012325e:;
    if ((uint32_t)arg2 > 5u)
    {
        eax = arg2;
        goto L_101232be;
    }
    switch ((uint32_t)arg2)
    {
        case 0:
            goto L_1012326e;
        case 1:
            goto L_1012327e;
        case 2:
            goto L_1012328e;
        case 3:
            goto L_1012329e;
        case 4:
            goto L_101232ae;
        case 5:
            eax = arg2;
            goto L_101232be;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1012326e:;
    *out_eax = arg1;
    {
        pnx_callee_eax = (*out_eax);
        t12 = (Cell_TestFlagBit0((struct o_10123f40_0 *)(((struct o_104e1c40 *)&g_104e1958.a_0[0].p_2e8)), arg1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    return t12;
L_1012327e:;
    *out_eax = arg2;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t11 = (FsKeyboard_just((struct o_10123f40_0 *)(((struct o_104e1c40 *)&g_104e1958.a_0[0].p_2e8)), arg1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    return t11;
L_1012328e:;
    *out_eax = arg2;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t10 = (Cursor_TakeEventFlag((struct o_10123f40_0 *)(((struct o_104e1c40 *)&g_104e1958.a_0[0].p_2e8)), arg1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    return t10;
L_1012329e:;
    *out_eax = arg1;
    {
        pnx_callee_eax = (*out_eax);
        t9 = (Cell_TakeFlagBit2((struct o_10123f40_0 *)(((struct o_104e1c40 *)&g_104e1958.a_0[0].p_2e8)), arg1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    return t9;
L_101232ae:;
    *out_eax = arg2;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t8 = (FsKeyboard_isCtrlDown((struct o_10123f40_0 *)(((struct o_104e1c40 *)&g_104e1958.a_0[0].p_2e8)), arg1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    return t8;
L_101232be:;
    return (uint32_t)eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_isInputOn(a0, a1, a2, a3, a4, a5, a6) game_do_isInputOn((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c6790 */
#define XI_TYPED
#include "XiTextInputContext__getColor_101c6790.h"
#include "CTkMsgWinData_fn_10129c70_10129c70.h"

uintptr_t XiTextInputContext__getColor(void *self, void *in_edx, uintptr_t arg_0x4)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uint32_t eax;
    uint32_t t1;
    if ((((uint32_t)((int8_t)((uint32_t)arg_0x4))) - 0x64u) > 5u)
    {
        goto L_101c67d8;
    }
    eax = ((uint32_t)((int8_t)((uint32_t)arg_0x4))) - 0x64u;
    switch (eax)
    {
        case 1:
            goto L_101c67a4;
        case 2:
            goto L_101c67b1;
        case 3:
            ;
        case 4:
            goto L_101c67be;
        case 5:
            goto L_101c67cb;
        case 0:
            goto L_101c67d8;
        default:
            XI_TRAP(0x1c679du, "switch");
    }
    return 0;
L_101c67a4:;
    arg_0x4 = 0xa0u;
    return CTkMsgWinData_fn_10129c70((uintptr_t)in_edx, (uintptr_t)self, (uintptr_t)in_edx, arg_0x4, &pnx_callee_ecx, &pnx_callee_edx);
L_101c67b1:;
    arg_0x4 = 0x9eu;
    return CTkMsgWinData_fn_10129c70((uintptr_t)in_edx, (uintptr_t)self, (uintptr_t)in_edx, arg_0x4, &pnx_callee_ecx, &pnx_callee_edx);
L_101c67be:;
    arg_0x4 = 0x9fu;
    return CTkMsgWinData_fn_10129c70((uintptr_t)in_edx, (uintptr_t)self, (uintptr_t)in_edx, arg_0x4, &pnx_callee_ecx, &pnx_callee_edx);
L_101c67cb:;
    arg_0x4 = 0xcfu;
    return CTkMsgWinData_fn_10129c70((uintptr_t)in_edx, (uintptr_t)self, (uintptr_t)in_edx, arg_0x4, &pnx_callee_ecx, &pnx_callee_edx);
L_101c67d8:;
    return 0x80808080u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiTextInputContext__getColor(a0, a1, a2, a3) ((uint32_t)(uintptr_t)XiTextInputContext__getColor((void *)(uintptr_t)(a0), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3)))

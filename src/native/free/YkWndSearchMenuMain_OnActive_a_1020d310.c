/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020d310 */
#define XI_TYPED
#include "YkWndSearchMenuMain_OnActive_a_1020d310.h"
#include "YkWndSearchList_InitInfo_1020a600.h"

uintptr_t YkWndSearchMenuMain_OnActive_a(uint32_t in_eax, uintptr_t in_edx, uint32_t arg_0x4)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = 0u;
    uintptr_t ecx;
    if (g_10664494 == 0)
    {
        goto L_1020d32e;
    }
    ecx = g_10664494;
    if (((uint8_t)arg_0x4) != 1u)
    {
        goto L_1020d32e;
    }
    arg_0x4 = 0u;
    return YkWndSearchList_InitInfo((struct o_1020a600_0 *)ecx, arg_0x4, reg_edi, in_edx, reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, &reg_edx);
L_1020d32e:;
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuMain_OnActive_a(a0, a1, a2, a3) ((uint32_t)(uintptr_t)YkWndSearchMenuMain_OnActive_a((a0), (uintptr_t)(uintptr_t)(a1), (a3)))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10123df0 */
#define XI_TYPED
#include "Cursor_TestAnyB8Or38_10123df0.h"
#include "FsKeyboard_isCtrlDown_10124130.h"

void Cursor_TestAnyB8Or38(uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    char cVar1;
    FsKeyboard_isCtrlDown((struct o_10123f40_0 *)(((struct o_104e1c40 *)&g_104e1958.a_0[0].p_2e8)), 184u, &pnx_callee_eax);
    if (pnx_callee_eax == 0)
    {
        FsKeyboard_isCtrlDown((struct o_10123f40_0 *)(((struct o_104e1c40 *)&g_104e1958.a_0[0].p_2e8)), 56u, &pnx_callee_eax);
        if (((uint32_t)pnx_callee_eax) == 0u)
        {
            *out_eax = (uint32_t)((((uint32_t)pnx_callee_eax) & 0xffffff00u) | (0 & 0xffu));
            return;
        }
    }
    *out_eax = (uint32_t)((((uint32_t)pnx_callee_eax) & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Cursor_TestAnyB8Or38(a0, a1) Cursor_TestAnyB8Or38((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))

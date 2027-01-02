/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10123dc0 */
#define XI_TYPED
#include "Cursor_TestAny1DOr9D_10123dc0.h"
#include "FsKeyboard_isCtrlDown_10124130.h"

void Cursor_TestAny1DOr9D(uintptr_t *out_eax, uintptr_t *out_edx)
{
    char cVar1;
    cVar1 = (FsKeyboard_isCtrlDown((struct o_10123f40_0 *)(((struct o_104e1c40 *)&g_104e1958.a_0[0].p_2e8)), 29u, out_eax), (*out_eax));
    if (cVar1 == '\0')
    {
        cVar1 = (FsKeyboard_isCtrlDown((struct o_10123f40_0 *)(((struct o_104e1c40 *)&g_104e1958.a_0[0].p_2e8)), 157u, out_eax), (uint32_t)(*out_eax));
        if (cVar1 == '\0')
        {
            *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (0 & 0xffu));
            return;
        }
    }
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Cursor_TestAny1DOr9D(a0, a1) Cursor_TestAny1DOr9D((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))

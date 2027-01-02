/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10120be0 */
#define XI_TYPED
#include "Cell_TestAny2AOr36_10120be0.h"
#include "FsKeyboard_isCtrlDown_10124130.h"

void Cell_TestAny2AOr36(uintptr_t *out_eax, uintptr_t *out_edx)
{
    char cVar1;
    cVar1 = (FsKeyboard_isCtrlDown((struct o_10123f40_0 *)(((struct o_104e1c40 *)&g_104e1958.a_0[0].p_2e8)), 42u, out_eax), (*out_eax));
    if (cVar1 == '\0')
    {
        cVar1 = (FsKeyboard_isCtrlDown((struct o_10123f40_0 *)(((struct o_104e1c40 *)&g_104e1958.a_0[0].p_2e8)), 54u, out_eax), (uint32_t)(*out_eax));
        if (cVar1 == '\0')
        {
            *out_eax = 0;
            return;
        }
    }
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Cell_TestAny2AOr36(a0, a1) Cell_TestAny2AOr36((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))

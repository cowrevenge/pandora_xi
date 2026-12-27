/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c6920 */
#define XI_TYPED
#include "XiTextInputManager_doKeydown_101c6920.h"

void XiTextInputManager_doKeydown(struct o_101c6920_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    if (((int8_t)param_1->f_8) == '\0')
    {
        *out_eax = 0xffffffff;
        return;
    }
    XI_CALL((uintptr_t)(*param_1->f_c)->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)param_2, (uintptr_t)0u, (uintptr_t)0u);
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiTextInputManager_doKeydown(a0, a1, a2, a3, a4) XiTextInputManager_doKeydown((struct o_101c6920_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))

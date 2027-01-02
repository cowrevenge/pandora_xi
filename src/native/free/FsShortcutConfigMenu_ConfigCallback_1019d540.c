/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019d540 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsShortcutConfigMenu_ConfigCallback_1019d540.h"
#include "FsShortcutConfigMenu_keyboardStoreToAssin_1019cfa0.h"

uint32_t FsShortcutConfigMenu_ConfigCallback(uintptr_t arg1, uint32_t arg2, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    if (((int32_t)arg1) < 106)
    {
        edx = in_edx;
    }
    else
    {
        if (((int32_t)arg1) > 134)
        {
            edx = in_edx;
        }
        else
        {
            if (g_10662774 == 0)
            {
                edx = in_edx;
            }
            else
            {
                ecx = g_10662774;
                *(uint8_t *)((unsigned char *)ecx - 65 + ((int32_t)((uint32_t)arg1)) * XI_BY(1, 5)) = (uint8_t)((uint8_t)arg2);
                *out_edx = (in_edx & 0xffffff00u) | ((uint8_t)arg2);
                (FsShortcutConfigMenu_keyboardStoreToAssin(g_10662774, arg1, (*out_edx), &pnx_callee_eax, &reg_ecx, out_edx), (uint32_t)pnx_callee_eax);
                t1 = (*out_edx);
                edx = t1;
            }
        }
    }
    *out_edx = edx;
    return 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsShortcutConfigMenu_ConfigCallback(a0, a1, a2, a3, a4) FsShortcutConfigMenu_ConfigCallback((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4))

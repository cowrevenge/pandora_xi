/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f7700 */
#define XI_TYPED
#include "gcPolMessageProc_100f7700.h"
#include "FFPMsg_Ctrl_DoProc_100f1d20.h"

void gcPolMessageProc(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_ecx = g_104df908;
    if (g_104df908 == 0)
    {
        *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (0 & 0xffu));
        return;
    }
    *out_eax = (XI_AT(-4) FFPMsg_Ctrl_DoProc((struct o_100f1d20_0 *)(*out_ecx), 0u, 0u, 0u, (*out_edx), 0u, out_eax, out_edx));
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcPolMessageProc(a0, a1, a2, a3) (XI_SP(a0) gcPolMessageProc((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))

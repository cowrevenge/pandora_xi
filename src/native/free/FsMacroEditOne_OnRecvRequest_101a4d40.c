/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a4d40 */
#define XI_TYPED
#include "FsMacroEditOne_OnRecvRequest_101a4d40.h"
#include "TargetMenu_SetText_10150ce0.h"

uint32_t FsMacroEditOne_OnRecvRequest(uint32_t arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax = (*out_eax);
    uintptr_t edx = in_edx;
    uint32_t t1;
    uintptr_t t2;
    if (arg1 == 8u)
    {
        goto L_101a4d55;
    }
    if (arg1 == 0x20u)
    {
        goto L_101a4d55;
    }
    if (arg1 != 0x800u)
    {
        eax = arg1;
        edx = in_edx;
        goto L_101a4d64;
    }
L_101a4d55:;
    *out_eax = arg1;
    *out_edx = in_edx;
    t1 = (uint32_t)(XI_AT(-12) TargetMenu_SetText((struct o_10150cd0_0 *)g_1057847c, 0u, 2u, eax, edx, 0u, out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
L_101a4d64:;
    *out_edx = edx;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroEditOne_OnRecvRequest(a0, a1, a2, a3, a4) (XI_SP(a2) FsMacroEditOne_OnRecvRequest((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))

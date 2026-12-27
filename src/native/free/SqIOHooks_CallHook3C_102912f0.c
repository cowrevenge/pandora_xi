/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102912f0 */
#define XI_TYPED
#include "SqIOHooks_CallHook3C_102912f0.h"

void SqIOHooks_CallHook3C(uint32_t pnx_entry, uintptr_t in_eax, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            goto E_102912fb;
        case 2:
            eax = in_eax;
            ecx = (*out_ecx);
            goto E_10291301;
        default:
            break;
    }
E_102912f0:;
    if (((struct o_100035b0_v27 *)arg_0x4)->f_3c == 0u)
    {
        goto L_10291301;
    }
    eax = ((struct o_100035b0_v27 *)arg_0x4)->f_3c;
    ecx = (uintptr_t)((struct o_100035b0_v27 *)arg_0x4);
E_102912fb:;
    arg_0x4 = ecx;
    XI_CALL_AT(0, (uintptr_t)eax, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)ecx, (uintptr_t)in_edx);
    return;
    return;
L_10291301:;
E_10291301:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqIOHooks_CallHook3C(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) SqIOHooks_CallHook3C(((a0) == 0x102912fbu ? 1u : (a0) == 0x10291301u ? 2u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))

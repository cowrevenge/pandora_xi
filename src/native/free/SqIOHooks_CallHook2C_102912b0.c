/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102912b0 */
#define XI_TYPED
#include "SqIOHooks_CallHook2C_102912b0.h"

void SqIOHooks_CallHook2C(uint32_t pnx_entry, uintptr_t in_eax, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uintptr_t ecx;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            goto E_102912bb;
        case 2:
            eax = in_eax;
            ecx = (*out_ecx);
            goto E_102912c1;
        default:
            break;
    }
    if (((struct o_10005a40_v6471 *)arg_0x4)->f_2c == 0u)
    {
        goto L_102912c1;
    }
    eax = ((struct o_10005a40_v6471 *)arg_0x4)->f_2c;
    ecx = (uintptr_t)((struct o_10005a40_v6471 *)arg_0x4);
E_102912bb:;
    arg_0x4 = ecx;
    reg_eax = XI_CALL_AT(0, (uintptr_t)eax, 0x17u, (uintptr_t)eax, (uintptr_t)ecx, (uintptr_t)in_edx, 1u, (uintptr_t)arg_0x4);
    return;
L_102912c1:;
E_102912c1:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqIOHooks_CallHook2C(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) SqIOHooks_CallHook2C(((a0) == 0x102912bbu ? 1u : (a0) == 0x102912c1u ? 2u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))

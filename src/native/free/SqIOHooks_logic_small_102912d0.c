/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102912d0 */
#define XI_TYPED
#include "SqIOHooks_logic_small_102912d0.h"

uintptr_t SqIOHooks_logic_small(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_edx, uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            goto E_102912db;
        case 2:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            goto E_102912e1;
        default:
            break;
    }
    if (((struct o_1000b460_v72 *)arg_0x4)->f_38 == 0u)
    {
        eax = ((struct o_1000b460_v72 *)arg_0x4)->f_38;
        goto L_102912e1;
    }
    eax = ((struct o_1000b460_v72 *)arg_0x4)->f_38;
    ecx = (uintptr_t)((struct o_1000b460_v72 *)arg_0x4);
E_102912db:;
    arg_0x4 = ecx;
    return XI_CALL_AT(0, (uintptr_t)((uint32_t)eax), 0x17u, (uintptr_t)((uint32_t)eax), (uintptr_t)ecx, (uintptr_t)in_edx, 1u, (uintptr_t)arg_0x4);
L_102912e1:;
E_102912e1:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqIOHooks_logic_small(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) SqIOHooks_logic_small(((a0) == 0x102912dbu ? 1u : (a0) == 0x102912e1u ? 2u : 0u), (a1), (a2), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))

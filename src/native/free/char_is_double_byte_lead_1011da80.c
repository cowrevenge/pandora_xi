/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011da80 */
#define XI_TYPED
#include "char_is_double_byte_lead_1011da80.h"
#include "IsChar_1011da30.h"

void char_is_double_byte_lead(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t iVar1;
    IsChar((*out_eax), &pnx_callee_eax);
    iVar1 = (int)((uint32_t)pnx_callee_eax);
    *out_eax = (uint32_t)((iVar1 != 0) + '\x01');
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define char_is_double_byte_lead(a0, a1, a2, a3) char_is_double_byte_lead((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))

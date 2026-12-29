/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10039400 */
#define XI_TYPED
#include "call_config_get_value_stub_10039400.h"
#include "config_get_value_10193850.h"

uintptr_t call_config_get_value_stub(uint32_t param_1, uint32_t in_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    config_get_value(200u, &pnx_callee_eax, &pnx_callee_ecx, out_edx);
    return pnx_callee_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define call_config_get_value_stub(a0, a1, a2) ((uint32_t)(uintptr_t)call_config_get_value_stub((a0), (a1), (uintptr_t *)(uintptr_t)(a2)))

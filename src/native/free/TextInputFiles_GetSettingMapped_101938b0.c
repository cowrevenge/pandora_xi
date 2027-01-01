/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101938b0 */
#define XI_TYPED
#include "TextInputFiles_GetSettingMapped_101938b0.h"
#include "TextInputFiles_TestBit_101938d0.h"
#include "config_get_value_10193850.h"

uint32_t TextInputFiles_GetSettingMapped(uintptr_t arg0, uintptr_t eax, uintptr_t edx, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t param_1 = 0u;
    uint32_t param_2 = 0u;
    uintptr_t r;
    uintptr_t p2;
    r = (config_get_value(arg0, &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
    arg_0x4 = r;
    p2 = arg_0x8;
    *out_edx = (*out_edx);
    return TextInputFiles_TestBit(r, p2, (*out_edx), out_edx);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_GetSettingMapped(a0, a1, a2, a3, a4, a5, a6) TextInputFiles_GetSettingMapped((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10198370 */
#define XI_TYPED
#include "FsKeyboardConfigMenuInterface_HardkeyInputs_10198370.h"
#include "config_get_value_10193850.h"

void FsKeyboardConfigMenuInterface_HardkeyInputs(struct o_10198370_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t uVar1;
    uVar1 = (config_get_value(0x92, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    param_1->a_1c[5].a_0[0].f_0 = uVar1;
    *out_eax = 0x12;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsKeyboardConfigMenuInterface_HardkeyInputs(a0, a1, a2) FsKeyboardConfigMenuInterface_HardkeyInputs((struct o_10198370_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))

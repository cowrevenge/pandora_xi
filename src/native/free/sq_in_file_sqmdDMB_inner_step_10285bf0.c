/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10285bf0 */
#define XI_TYPED
#include "sq_in_file_sqmdDMB_inner_step_10285bf0.h"

void sq_in_file_sqmdDMB_inner_step(uintptr_t param_1, uintptr_t eax, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = param_1;
    *out_ecx = 0u;
    uintptr_t cow_eax_base = param_1;
    ((struct o_10285bf0_0 *)param_1)->f_0 = (uint8_t)0x44;
    ((struct o_10285bf0_0 *)param_1)->f_1 = (uint8_t)0x4d;
    ((struct o_10285bf0_0 *)param_1)->f_2 = (uint8_t)0x42;
    ((struct o_10285bf0_0 *)param_1)->f_3 = (uint8_t)0;
    ((struct o_10285bf0_0 *)param_1)->f_4 = 0;
    ((struct o_10285bf0_0 *)param_1)->f_8 = 0;
    ((struct o_10285bf0_0 *)param_1)->f_c = 0;
    *out_eax = (uint32_t)(((uint32_t)cow_eax_base & 0xffffff00u) | (0xff & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sq_in_file_sqmdDMB_inner_step(a0, a1, a2, a3) sq_in_file_sqmdDMB_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))

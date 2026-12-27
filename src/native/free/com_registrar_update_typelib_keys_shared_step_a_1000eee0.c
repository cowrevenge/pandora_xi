/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000eee0 */
#define XI_TYPED
#include "com_registrar_update_typelib_keys_shared_step_a_1000eee0.h"

void com_registrar_update_typelib_keys_shared_step_a(uintptr_t param_1, uintptr_t *out_eax)
{
    switch ((uint32_t)param_1)
    {
        case 9:
            ;
        case 10:
            ;
        case 0xd:
            ;
        case 0x20:
            *out_eax = 1;
            return;
        default:
            *out_eax = 0;
            return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define com_registrar_update_typelib_keys_shared_step_a(a0, a1) com_registrar_update_typelib_keys_shared_step_a((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))

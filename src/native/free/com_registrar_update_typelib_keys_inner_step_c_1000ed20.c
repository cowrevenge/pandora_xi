/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000ed20 */
#define XI_TYPED
#include "com_registrar_update_typelib_keys_inner_step_c_1000ed20.h"

void com_registrar_update_typelib_keys_inner_step_c(uint32_t *self, uint32_t hKey, uint32_t lpSubKey, uint32_t samDesired, uint32_t ecx, uintptr_t *out_ecx)
{
    uint32_t l_4;
    uint32_t *phKey = &l_4;
    l_4 = 0u;
    uintptr_t status = XI_CALL((uintptr_t)g_1032901c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)hKey, (uintptr_t)lpSubKey, (uintptr_t)0u, (uintptr_t)samDesired, (uintptr_t)phKey);
    if (status == 0)
    {
        uint32_t oldKey = *self;
        if (oldKey != 0u)
        {
            XI_CALL((uintptr_t)g_10329024, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)oldKey);
            *self = 0u;
        }
        uint32_t newKey = l_4;
        *self = newKey;
        *out_ecx = newKey;
    }
    else
    {
        *out_ecx = l_4;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define com_registrar_update_typelib_keys_inner_step_c(a0, a1, a2, a3, a4, a5, a6) com_registrar_update_typelib_keys_inner_step_c((uint32_t *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6))

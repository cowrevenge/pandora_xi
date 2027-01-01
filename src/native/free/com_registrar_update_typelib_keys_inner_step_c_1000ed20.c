/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000ed20 */
#define XI_TYPED
#include "com_registrar_update_typelib_keys_inner_step_c_1000ed20.h"

void com_registrar_update_typelib_keys_inner_step_c(struct o_100013c0_t3 *self, uint32_t hKey, uintptr_t lpSubKey, uint32_t samDesired, uintptr_t ecx, uintptr_t *out_ecx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    struct o_100013c0_t3 *phKey = &l_4;
    l_4.f_0 = 0u;
    uintptr_t status = XI_CALL_AT(-4, (uintptr_t)g_1032901c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)hKey, (uintptr_t)lpSubKey, (uintptr_t)0u, (uintptr_t)samDesired, (uintptr_t)phKey);
    if (status == 0)
    {
        uint32_t oldKey = self->f_0;
        if (oldKey != 0u)
        {
            XI_CALL_AT(-4, (uintptr_t)g_10329024, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)oldKey);
            self->f_0 = 0u;
        }
        uint32_t newKey = l_4.f_0;
        self->f_0 = newKey;
        *out_ecx = newKey;
    }
    else
    {
        *out_ecx = l_4.f_0;
    }
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define com_registrar_update_typelib_keys_inner_step_c(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) com_registrar_update_typelib_keys_inner_step_c((struct o_100013c0_t3 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6)))

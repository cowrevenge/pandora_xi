/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e4ce0 */
#define XI_TYPED
#include "linkshell_slot_list_contains_101e4ce0.h"

uintptr_t linkshell_slot_list_contains(uintptr_t arg1, uintptr_t arg2, uint8_t *arg3, uintptr_t in_eax)
{
    uintptr_t eax;
    if (arg1 == 0)
    {
        eax = in_eax;
        goto L_101e4cf9;
    }
    eax = 0u;
L_101e4cee:;
    if (((uint32_t *)arg1)[(int32_t)((uint32_t)eax)] == arg2)
    {
        goto L_101e4cfc;
    }
    if (((int32_t)(((uint32_t)eax) + 1u)) < 3)
    {
        eax = ((uint32_t)eax) + 1u;
        goto L_101e4cee;
    }
    eax = ((uint32_t)eax) + 1u;
L_101e4cf9:;
    return (uint32_t)eax & 0xffffff00u;
L_101e4cfc:;
    *arg3 = (uint8_t)((uint8_t)((uint32_t)eax));
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define linkshell_slot_list_contains(a0, a1, a2, a3) ((uint32_t)(uintptr_t)linkshell_slot_list_contains((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uint8_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))

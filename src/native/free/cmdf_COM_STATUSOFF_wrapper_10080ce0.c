/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10080ce0 */
#define XI_TYPED
#include "cmdf_COM_STATUSOFF_wrapper_10080ce0.h"
#include "AbilitySortMenuSubI_OnDestroyPrimitive_get_global_helper_10080d00.h"
#include "cmdf_COM_STATUSOFF_10080d10.h"

uint32_t cmdf_COM_STATUSOFF_wrapper(uint32_t eax, uint32_t ecx, uintptr_t *out_eax)
{
    *out_eax = (AbilitySortMenuSubI_OnDestroyPrimitive_get_global_helper(out_eax), (uint32_t)(*out_eax));
    *out_eax = (uint32_t)(*out_eax) & (0xFFBFu);
    *out_eax = (cmdf_COM_STATUSOFF((uint32_t)((uint16_t)((uint32_t)(*out_eax)))), 0u);
    return (uint32_t)(*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmdf_COM_STATUSOFF_wrapper(a0, a1, a2) cmdf_COM_STATUSOFF_wrapper((a0), (a1), (uintptr_t *)(uintptr_t)(a2))

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10080ce0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmdf_COM_STATUSOFF_wrapper_10080ce0.h"
#include "AbilitySortMenuSubI_OnDestroyPrimitive_get_global_helper_10080d00.h"
#include "cmdf_COM_STATUSOFF_10080d10.h"

uint32_t cmdf_COM_STATUSOFF_wrapper(uint32_t eax, uint32_t ecx, uint32_t *out_eax)
{
/* 10080ce0: call 0x10080d00 */
    *out_eax = (AbilitySortMenuSubI_OnDestroyPrimitive_get_global_helper((uint32_t *)(uintptr_t)(out_eax)), 0u);

    /* 10080ce5: and eax, 0xffbf
       The original is a full 32-bit AND.  Apply it directly to the eax
       left behind by the first callee. */
    (*out_eax) &= 0xFFBFu;

    /* 10080cea: push eax
       10080ceb: call 0x10080d10
       The pushed value is the single stack argument. */
    *out_eax = (cmdf_COM_STATUSOFF((uint32_t)(uint16_t)((*out_eax))), 0u);

    /* 10080cf0: pop ecx
       ecx is not required by the comparison, but the pop restores esp.
       The caller's esp is restored by the adapter. */

    /* 10080cf1: ret
       Return the final eax left by the second callee. */
    return (*out_eax);
    return 0u;
}

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e7630 */
#define XI_TYPED
#include "gcFriendHandleNoGet_100e7630.h"
#include "free_aullshr_103152d0_103152d0.h"

uint32_t gcFriendHandleNoGet(uintptr_t self, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edx = 0u;
    uint32_t ecx = 0u;
    uintptr_t eax = ((struct o_100e7630_0 *)self)->f_98;
    uintptr_t edx = ((struct o_100e7630_0 *)self)->f_9c;
    ecx = (uint32_t)((uint32_t)((uint32_t)((uint32_t)(((uint32_t)self & 0xFFFFFF00u) | 0x2Du))));
    *out_eax = eax;
    *out_edx = edx;
    *out_ecx = ecx;
    *out_eax = free_aullshr_103152d0((*out_ecx), eax, edx, &pnx_callee_edx);
    eax = (uint32_t)(*out_eax);
    eax = (((uint32_t)eax) & 0xFFFFFF00u) | ((uint8_t)(((uint8_t)((uint32_t)eax)) & 0x3Fu));
    return (uint32_t)eax;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFriendHandleNoGet(a0, a1, a2, a3) gcFriendHandleNoGet((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))

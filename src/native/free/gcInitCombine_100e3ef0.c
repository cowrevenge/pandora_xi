/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e3ef0 */
#define XI_TYPED
#include "gcInitCombine_100e3ef0.h"

void gcInitCombine(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    char cVar1;
    cVar1 = XI_CALL_AT(0, (uintptr_t)c_100fc3b0, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)(*out_edx), 2u, (uintptr_t)111u, (uintptr_t)269369120u);
    if (cVar1 == '\0')
    {
        *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (0 & 0xffu));
        return;
    }
    cVar1 = XI_CALL_AT(0, (uintptr_t)c_100fc3b0, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)(*out_edx), 2u, (uintptr_t)112u, (uintptr_t)269369200u);
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (((uint32_t)(cVar1 != '\0')) & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcInitCombine(a0, a1, a2, a3) (XI_SP(a0) gcInitCombine((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))

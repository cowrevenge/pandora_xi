/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e4b80 */
#define XI_TYPED
#include "send_0x0BE_merits_wrapper_100e4b80.h"
#include "send_0x0BE_merits_100e4b00.h"

uint32_t send_0x0BE_merits_wrapper(uintptr_t self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    t1 = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | (((uint8_t)arg2) != 0u)));
    *out_eax = arg1;
    *out_edx = in_edx;
    t2 = (XI_AT(-20) send_0x0BE_merits(((void *)(*out_ecx)), 3u, t1, arg1, 0u, (uint32_t)(*out_edx), out_eax, out_ecx, out_edx));
    t3 = (*out_edx);
    *out_edx = t3;
    return t2;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x0BE_merits_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) send_0x0BE_merits_wrapper((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))

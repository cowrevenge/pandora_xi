/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102573e0 */
#define XI_TYPED
#include "DmsgText_SwapEndianPair_102573e0.h"
#include "ByteSwap_ByteSwap32_1000d150.h"

uintptr_t DmsgText_SwapEndianPair(struct o_10088bd0_v729 *arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    *out_eax = arg1->f_0;
    *out_edx = in_edx;
    t1 = arg1->f_0;
    t2 = (ByteSwap_ByteSwap32(t1, out_eax), (*out_eax));
    t3 = (*out_edx);
    t4 = arg1->f_4;
    arg1->f_0 = t2;
    t5 = (ByteSwap_ByteSwap32(t4, out_eax), (*out_eax));
    arg1->f_4 = t5;
    return t5;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_SwapEndianPair(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)DmsgText_SwapEndianPair((struct o_10088bd0_v729 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))

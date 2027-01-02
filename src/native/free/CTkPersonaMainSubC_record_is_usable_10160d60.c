/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10160d60 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkPersonaMainSubC_record_is_usable_10160d60.h"

uint32_t CTkPersonaMainSubC_record_is_usable(struct o_10160d60_0 *self, uint32_t arg1, uintptr_t arg2, uintptr_t *out_edx)
{
    uint32_t ecx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t zf;
    if (((struct o_10005a40_v6148 *)arg2)->f_4 != 0u)
    {
        goto L_10160da1;
    }
    if (((int32_t)(arg1 & 0x8000001fu)) >= 0)
    {
        ecx = arg1 & 0x8000001fu;
        pf = PARITY(arg1 & 0x1fu);
        zf = (arg1 & 0x8000001fu) == 0u;
        sf = ((int32_t)(arg1 & 0x8000001fu)) < 0;
        of = 0u;
    }
    else
    {
        ecx = (((arg1 & 0x8000001fu) - 1u) | 0xffffffe0u) + 1u;
        pf = PARITY((uint8_t)((((arg1 & 0x8000001fu) - 1u) | 0xffffffe0u) + 1u));
        zf = ((((arg1 & 0x8000001fu) - 1u) | 0xffffffe0u) + 1u) == 0u;
        sf = ((int32_t)((((arg1 & 0x8000001fu) - 1u) | 0xffffffe0u) + 1u)) < 0;
        of = ((((arg1 & 0x8000001fu) - 1u) | 0xffffffe0u) + 1u) == 0x80000000u;
    }
    t1 = (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x1c, 0x34) + ((int32_t)((uint32_t)(((int32_t)(arg1 + (((uint32_t)(((int32_t)arg1) >> 0x1fu)) & 0x1fu))) >> 5u))) * XI_BY(4, 8))) | (1u << (ecx & 0x1fu));
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x1c, 0x34) + ((int32_t)((uint32_t)(((int32_t)(arg1 + (((uint32_t)(((int32_t)arg1) >> 0x1fu)) & 0x1fu))) >> 5u))) * XI_BY(4, 8)) = t1;
    *out_edx = 1u << (ecx & 0x1fu);
    return (uint32_t)((uintptr_t)(((unsigned char *)self + XI_BY(0x1c, 0x34) + ((int32_t)((uint32_t)(((int32_t)(arg1 + (((uint32_t)(((int32_t)arg1) >> 0x1fu)) & 0x1fu))) >> 5u))) * XI_BY(4, 8))) & 0xffffff00u);
L_10160da1:;
    return ((uint32_t)arg2 & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersonaMainSubC_record_is_usable(a0, a1, a2, a3) CTkPersonaMainSubC_record_is_usable((struct o_10160d60_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))

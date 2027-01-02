/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10160cf0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkPersonaMainSubC_get_record_by_id_10160cf0.h"

uint32_t CTkPersonaMainSubC_get_record_by_id(struct o_10160cf0_0 *self, uint32_t arg1, uintptr_t *out_edx)
{
    uint32_t ecx;
    if (((int32_t)arg1) < 3072)
    {
        goto L_10160d05;
    }
    return 0xffffffffu;
L_10160d05:;
    if (((int32_t)(arg1 & 0x8000001fu)) >= 0)
    {
        ecx = arg1 & 0x8000001fu;
    }
    else
    {
        ecx = (((arg1 & 0x8000001fu) - 1u) | 0xffffffe0u) + 1u;
    }
    if (((uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x1c, 0x34) + ((int32_t)((uint32_t)(((int32_t)(arg1 + (((uint32_t)(((int32_t)arg1) >> 0x1fu)) & 0x1fu))) >> 5u))) * XI_BY(4, 8))) & (1u << (ecx & 0x1fu))) == 0u)
    {
        goto L_10160d33;
    }
    *out_edx = ((uint32_t)(((int32_t)arg1) >> 0x1fu)) & 0x1fu;
    return 0xffffffffu;
L_10160d33:;
    *out_edx = ((uint32_t)(((int32_t)arg1) >> 0x1fu)) & 0x1fu;
    return self->f_18;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersonaMainSubC_get_record_by_id(a0, a1, a2) CTkPersonaMainSubC_get_record_by_id((struct o_10160cf0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c7c80 */
#define XI_TYPED
#include "YmIcon_dtor_101c7c80.h"

void YmIcon_dtor(struct o_100013c0_v172 ***self, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    struct o_100013c0_v172 **ecx;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    edx = in_edx;
    esi = 0u;
L_101c7c86:;
    if (self[(int32_t)esi] != 0)
    {
        ecx = self[(int32_t)esi];
        *out_edx = edx;
        XI_CALL_AT(0, (uintptr_t)(*(uint32_t *)((unsigned char *)(*ecx) + 24)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)1u);
        t1 = (*out_edx);
        self[(int32_t)esi] = 0;
        edx = t1;
    }
    if (((int32_t)(esi + 1u)) < 4)
    {
        esi = esi + 1u;
        goto L_101c7c86;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmIcon_dtor(a0, a1, a2, a3) (XI_SP(a2) YmIcon_dtor((struct o_100013c0_v172 ***)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))

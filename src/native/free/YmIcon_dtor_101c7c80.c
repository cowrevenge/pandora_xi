/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c7c80 */
#define XI_TYPED
#include "YmIcon_dtor_101c7c80.h"

void YmIcon_dtor(struct x_YmMusicLoadTask **self, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    struct x_YmMusicLoadTask *ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    edx = in_edx;
    esi = 0u;
L_101c7c86:;
    if (self[(int32_t)esi] != 0)
    {
        ecx = self[(int32_t)esi];
        *out_edx = edx;
        XI_CALL_AT(0, (uintptr_t)ecx->f_0->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)1u);
        t1 = (uint32_t)(*out_edx);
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
#define YmIcon_dtor(a0, a1, a2, a3) (XI_SP(a2) YmIcon_dtor((struct x_YmMusicLoadTask **)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))

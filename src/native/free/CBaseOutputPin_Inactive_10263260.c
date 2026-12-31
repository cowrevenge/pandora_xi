/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10263260 */
#define XI_TYPED
#include "CBaseOutputPin_Inactive_10263260.h"

uintptr_t CBaseOutputPin_Inactive(uint32_t pnx_entry, struct o_10263260_1 *self, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t ecx;
    struct o_10001cc0_1 *t1;
    uintptr_t t2;
    switch (pnx_entry)
    {
        case 1:
            ecx = (uintptr_t)((struct x_YmMusicLoadTask *)(*out_ecx));
            goto E_1026326e;
        case 2:
            ecx = (uintptr_t)((struct x_YmMusicLoadTask *)(*out_ecx));
            goto E_10263274;
        default:
            break;
    }
E_10263260:;
    self->f_24 = (uint8_t)0u;
    if (self->f_98 != 0)
    {
        ecx = (uintptr_t)self->f_98;
        goto L_10263274;
    }
E_1026326e:;
    return 0x8004020au;
L_10263274:;
E_10263274:;
    *out_eax = (uintptr_t)((struct x_YmMusicLoadTask *)ecx)->f_0;
    t1 = ((struct x_YmMusicLoadTask *)ecx)->f_0;
    XI_CALL_AT(0, (uintptr_t)t1->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct x_YmMusicLoadTask *)ecx), (uintptr_t)((struct x_YmMusicLoadTask *)ecx));
    t2 = (uint32_t)(*out_eax);
    return t2;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseOutputPin_Inactive(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) CBaseOutputPin_Inactive(((a0) == 0x1026326eu ? 1u : (a0) == 0x10263274u ? 2u : 0u), (struct o_10263260_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))

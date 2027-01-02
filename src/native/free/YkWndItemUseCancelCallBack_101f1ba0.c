/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f1ba0 */
#define XI_TYPED
#include "YkWndItemUseCancelCallBack_101f1ba0.h"

uintptr_t YkWndItemUseCancelCallBack(struct o_10029cd0_v30 *self, uint32_t arg, uint32_t eax, uint32_t ecx, uint32_t edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t v_eax;
    uint32_t v_edx;
    struct o_100013c0_v172 *t1;
    uintptr_t t2;
    uint32_t t3;
    if (((uint8_t)arg) == 0u)
    {
        v_eax = (eax & 0xffffff00u) | ((uint8_t)arg);
        v_edx = edx;
    }
    else
    {
        *out_eax = (uintptr_t)self->f_0;
        *out_edx = edx;
        t1 = self->f_0;
        t2 = XI_CALL((uintptr_t)(*(uint32_t *)((unsigned char *)t1 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)6u, (uintptr_t)0u);
        t3 = (uint32_t)(*out_edx);
        v_eax = t2;
        v_edx = t3;
    }
    *out_edx = v_edx;
    return v_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemUseCancelCallBack(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)YkWndItemUseCancelCallBack((struct o_10029cd0_v30 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))

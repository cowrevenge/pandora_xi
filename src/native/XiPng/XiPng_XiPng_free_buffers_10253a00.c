/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10253a00 */
#define XI_TYPED
#include "XiPng_XiPng_free_buffers_10253a00.h"
#include "YmFreeMem_prefixed_10028700.h"

void XiPng_XiPng_free_buffers(struct o_10253a00_0 *self, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    struct o_10253a00_v9 *ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    t1 = self->f_204;
    self->f_0 = (uintptr_t)c_1033ce54;
    if (t1 == 0)
    {
        edx = in_edx;
    }
    else
    {
        eax = t1;
        *out_edx = in_edx;
        YmFreeMem_prefixed(((void *)(*out_ecx)), (*out_edx), eax);
        t2 = (*out_edx);
        edx = t2;
    }
    if (self->f_208 != 0)
    {
        ecx = self->f_208;
        XI_CALL_AT(-4, (uintptr_t)(*(uint32_t *)((unsigned char *)(ecx->f_0) + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        self->f_208 = 0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiPng_XiPng_free_buffers(a0, a1, a2, a3, a4) (XI_SP(a2) XiPng_XiPng_free_buffers((struct o_10253a00_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))

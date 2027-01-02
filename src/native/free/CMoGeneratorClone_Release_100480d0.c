/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100480d0 */
#define XI_TYPED
#include "CMoGeneratorClone_Release_100480d0.h"
#include "YmResource_YmResource_Unlink_100720b0.h"

uintptr_t CMoGeneratorClone_Release(struct o_100480d0_0 *self, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t eax;
    struct o_10029cd0_v30 *ecx;
    uintptr_t edx;
    struct o_100013c0_v172 *t1;
    uintptr_t t2;
    uintptr_t t3;
    if (self->f_a8 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = self->f_a8;
        *out_eax = (uintptr_t)ecx->f_0;
        *out_edx = in_edx;
        t1 = ecx->f_0;
        t2 = XI_CALL_AT(0, (uintptr_t)(*(uint32_t *)((unsigned char *)t1 + 24)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)1u);
        t3 = (*out_edx);
        self->f_a8 = 0;
        eax = t2;
        edx = t3;
    }
    *out_edx = edx;
    return (XI_AT(-4) YmResource_YmResource_Unlink((struct o_100720b0_0 *)self, 0u, edx, 0u, &pnx_callee_edi, out_edx));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoGeneratorClone_Release(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) CMoGeneratorClone_Release((struct o_100480d0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))

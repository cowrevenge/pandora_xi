/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018aeb0 */
#define XI_TYPED
#include "Blend_AllocResult_1018aeb0.h"
#include "Mem_AllocObject_10028640.h"

struct o_101874a0_v59 *Blend_AllocResult(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    struct o_1018ada0_v1 *eax;
    struct o_1018ada0_v1 *t1;
    uint32_t t2;
    t1 = ((struct o_1018ada0_v1 *)(XI_AT(-12) Mem_AllocObject(self, 0xacu, 2u, in_edx, out_ecx, out_edx)));
    eax = t1;
    if (eax != 0)
    {
        t2 = eax->f_0;
        eax->f_0 = (uint32_t)(t2 | 4u);
    }
    return (struct o_101874a0_v59 *)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Blend_AllocResult(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) Blend_AllocResult((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))

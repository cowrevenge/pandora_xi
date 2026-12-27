/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10260c50 */
#define XI_TYPED
#include "CRendererInputPin_dtor_adjustor_4_10260c50.h"

/* not converted yet: CRendererInputPin_dtor */
#ifdef XI_JUDGE32
#include "CRendererInputPin_dtor_1025f970.h"
#define CRendererInputPin_dtor(a0, a2, ...) (CRendererInputPin_dtor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a2))
#else
extern void CRendererInputPin_dtor(uintptr_t, uintptr_t, ...);
#endif
void CRendererInputPin_dtor_adjustor_4(void *self, uint32_t in_eax, uint32_t in_edx, uint32_t arg_0x4)
{
    uint32_t t1;
    t1 = arg_0x4;
    arg_0x4 = (uint32_t)(t1 - 4u);
    CRendererInputPin_dtor((uintptr_t)self, arg_0x4, arg_0x4);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CRendererInputPin_dtor_adjustor_4(a0, a1, a2, a3, a4) CRendererInputPin_dtor_adjustor_4((void *)(uintptr_t)(a0), (a1), (a2), (a4))

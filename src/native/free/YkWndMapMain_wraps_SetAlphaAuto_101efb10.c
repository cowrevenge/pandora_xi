/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101efb10 */
#define XI_TYPED
#include "YkWndMapMain_wraps_SetAlphaAuto_101efb10.h"
#include "YkWndImage_SetAlphaAuto_101efad0.h"

uint32_t YkWndMapMain_wraps_SetAlphaAuto(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    struct o_101efad0_0 *in0_ecx = ((struct o_101efad0_0 *)(*out_ecx));
    struct o_101efad0_0 *self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    *out_edx = in_edx;
    t1 = YkWndImage_SetAlphaAuto(self, 0xffu, 0xffu);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_wraps_SetAlphaAuto(a0, a1, a2) YkWndMapMain_wraps_SetAlphaAuto((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))

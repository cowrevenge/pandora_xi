/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101efb10 */
#define XI_TYPED
#include "YkWndMapMain_wraps_SetAlphaAuto_101efb10.h"
#include "YkWndImage_SetAlphaAuto_101efad0.h"

void YkWndMapMain_wraps_SetAlphaAuto(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    (YkWndImage_SetAlphaAuto(((struct o_101efad0_0 *)(*out_ecx)), 255u, 255u), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_wraps_SetAlphaAuto(a0, a1, a2) YkWndMapMain_wraps_SetAlphaAuto((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))

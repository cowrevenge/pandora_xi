/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101efb10 */
#define XI_TYPED
#include "YkWndMapMain_wraps_SetAlphaAuto_101efb10.h"

/* not converted yet: YkWndImage_SetAlphaAuto */
#ifdef XI_JUDGE32
#include "YkWndImage_SetAlphaAuto_101efad0.h"
#define YkWndImage_SetAlphaAuto(a0, a1, a2) (YkWndImage_SetAlphaAuto)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2))
#else
extern void YkWndImage_SetAlphaAuto(uintptr_t, uintptr_t, uintptr_t);
#endif
void YkWndMapMain_wraps_SetAlphaAuto(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    (YkWndImage_SetAlphaAuto((uintptr_t)((struct o_101efb00_1 *)(*out_ecx)), 255u, 255u), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_wraps_SetAlphaAuto(a0, a1, a2) YkWndMapMain_wraps_SetAlphaAuto((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))

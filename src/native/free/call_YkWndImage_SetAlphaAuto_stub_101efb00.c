/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101efb00 */
#define XI_TYPED
#include "call_YkWndImage_SetAlphaAuto_stub_101efb00.h"

/* not converted yet: YkWndImage_SetAlphaAuto */
#ifdef XI_JUDGE32
#include "YkWndImage_SetAlphaAuto_101efad0.h"
#define YkWndImage_SetAlphaAuto(a0, a1, a2) (YkWndImage_SetAlphaAuto)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2))
#else
extern void YkWndImage_SetAlphaAuto(uintptr_t, uintptr_t, uintptr_t);
#endif
void call_YkWndImage_SetAlphaAuto_stub(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    (YkWndImage_SetAlphaAuto((uintptr_t)((struct o_101efb00_1 *)(*out_ecx)), 0u, 255u), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define call_YkWndImage_SetAlphaAuto_stub(a0, a1, a2) call_YkWndImage_SetAlphaAuto_stub((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))

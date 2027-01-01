/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101efb00 */
#define XI_TYPED
#include "call_YkWndImage_SetAlphaAuto_stub_101efb00.h"
#include "YkWndImage_SetAlphaAuto_101efad0.h"

void call_YkWndImage_SetAlphaAuto_stub(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    (YkWndImage_SetAlphaAuto(((struct o_101efad0_0 *)(*out_ecx)), 0u, 255u), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define call_YkWndImage_SetAlphaAuto_stub(a0, a1, a2) call_YkWndImage_SetAlphaAuto_stub((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))

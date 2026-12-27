/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10017ba0 */
#define XI_TYPED
#include "XiCapture_GetRuntimeClass_10017ba0.h"

void XiCapture_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_10329f28);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiCapture_GetRuntimeClass(a0) XiCapture_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))

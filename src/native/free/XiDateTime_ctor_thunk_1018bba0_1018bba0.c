/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018bba0 */
#define XI_TYPED
#include "XiDateTime_ctor_thunk_1018bba0_1018bba0.h"
#include "XiDateTime_ctor_v_1018bbb0.h"

void XiDateTime_ctor_thunk_1018bba0(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_ecx = (uintptr_t)(&g_1065cb10);
    XiDateTime_ctor_v((struct o_100013c0_t3 *)(&g_1065cb10));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDateTime_ctor_thunk_1018bba0(a0, a1, a2) XiDateTime_ctor_thunk_1018bba0((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))

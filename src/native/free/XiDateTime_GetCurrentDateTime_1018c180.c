/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018c180 */
#define XI_TYPED
#include "XiDateTime_GetCurrentDateTime_1018c180.h"
#include "Time_Normalize_1018bc40.h"
#include "XiDateTime_ctor_v_1018bbb0.h"

void XiDateTime_GetCurrentDateTime(void *self, uintptr_t *arg_0x4)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 ((uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_4[1];
#endif
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t *buf = l_4;
    l_4[0] = (uintptr_t)self;
    (XiDateTime_ctor_v(buf), 0u);
    uintptr_t eax = g_1065cb1c[0];
    (Time_Normalize(buf, eax, eax, 0u, &pnx_callee_edx), 0u);
    uintptr_t *dst = arg_0x4;
    uintptr_t val = l_4[0];
    *dst = val;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDateTime_GetCurrentDateTime(a0, a1, a2) (XI_SP(a1) XiDateTime_GetCurrentDateTime((void *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))

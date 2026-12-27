/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a80d0 */
#define XI_TYPED
#include "lockstyle_resend_on_zone_101a80d0.h"
#include "config_get_value_10193850.h"
#include "send_0x053_lockstyle_b_100e5520.h"

void lockstyle_resend_on_zone(void *self, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (config_get_value(0xbfu, &pnx_callee_eax, out_ecx, out_edx), 0u);
    t2 = (uintptr_t)((void *)(*out_ecx));
    t3 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        ecx = t2;
        edx = t3;
        goto L_101a80ee;
    }
    ecx = t2;
    edx = t3;
    (XI_AT(-12) send_0x053_lockstyle_b(((void *)(*out_ecx)), 1u, 0u, edx, &pnx_callee_eax, out_ecx, out_edx));
    return;
L_101a80ee:;
    (XI_AT(-12) send_0x053_lockstyle_b(((void *)(*out_ecx)), 0u, 0u, edx, &pnx_callee_eax, out_ecx, out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define lockstyle_resend_on_zone(a0, a1, a2, a3, a4, a5) (XI_SP(a3) lockstyle_resend_on_zone((void *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))

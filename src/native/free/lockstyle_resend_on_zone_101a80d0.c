/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a80d0 */
#define XI_TYPED
#include "lockstyle_resend_on_zone_101a80d0.h"
#include "config_get_value_10193850.h"
#include "send_0x053_lockstyle_b_100e5520.h"

uintptr_t lockstyle_resend_on_zone(void *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = in_eax;
        t1 = (config_get_value(0xbfu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t2 = (uintptr_t)((void *)(*out_ecx));
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101a80ee;
    }
    reg_eax = eax;
    t4 = send_0x053_lockstyle_b(((void *)(*out_ecx)), 1u, 0u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
    eax = t4;
    return eax;
L_101a80ee:;
    reg_eax = eax;
    t5 = send_0x053_lockstyle_b(((void *)(*out_ecx)), 0u, 0u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
    eax = t5;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define lockstyle_resend_on_zone(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)lockstyle_resend_on_zone((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))

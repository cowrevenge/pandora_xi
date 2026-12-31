/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018bf00 */
#define XI_TYPED
#include "XiDateTime_SetMinute_1018bf00.h"
#include "Time_Normalize_1018bc40.h"

void XiDateTime_SetMinute(uintptr_t *self, uintptr_t arg1)
{
    uintptr_t pnx_callee_edx = 0u;
    int64_t q1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    q1 = (int64_t)cow_muls(0x9b583739u, (uint32_t)self[0]);
    t2 = (uint32_t)(((int32_t)(cow_qhi(q1) + (uint32_t)self[0])) >> 0x11u);
    t3 = xi_divs((uint32_t)self[0], 0xe10u);
    t4 = xi_mods((uint32_t)self[0], 0xe10u);
    t5 = ((((uint32_t)arg1 * 0xe10u) + (t2 * 0x34bc0u)) + t4) + ((t2 >> 0x1fu) * 0x34bc0u);
    (Time_Normalize(self, t5, 0u, 0u, &pnx_callee_edx), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDateTime_SetMinute(a0, a1, a2) XiDateTime_SetMinute((uintptr_t *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))

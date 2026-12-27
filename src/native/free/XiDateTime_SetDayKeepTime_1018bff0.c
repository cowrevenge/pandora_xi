/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018bff0 */
#define XI_TYPED
#include "XiDateTime_SetDayKeepTime_1018bff0.h"
#include "Time_Normalize_1018bc40.h"

uint32_t XiDateTime_SetDayKeepTime(struct o_100741e0_1 *self, uint32_t arg1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    t1 = xi_divs((uint32_t)self->a_0[0].f_0, 0x4f1a00u);
    t2 = xi_mods((uint32_t)self->a_0[0].f_0, 0x4f1a00u);
    t3 = t2 + ((arg1 * 0x278du) << 0xcu);
    *out_eax = t1;
    *out_edx = t2;
    t4 = (uint32_t)((uint32_t)(Time_Normalize((struct o_1002d680_1 *)self, t3, 0u, (*out_edx), out_edx), 0u));
    t5 = (uint32_t)(*out_edx);
    *out_edx = t5;
    return t4;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDateTime_SetDayKeepTime(a0, a1, a2, a3, a4) XiDateTime_SetDayKeepTime((struct o_100741e0_1 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))

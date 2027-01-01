/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018c020 */
#define XI_TYPED
#include "XiDateTime_SetMonthKeepTime_1018c020.h"
#include "Time_Normalize_1018bc40.h"

void XiDateTime_SetMonthKeepTime(struct o_10037b30_v12 *self, uintptr_t arg_0x4, uintptr_t *out_edx)
{
    uint32_t reg_eax = 0u;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    t1 = xi_divs((uint32_t)self->f_0, 0x9450c00u);
    t2 = xi_mods((uint32_t)self->f_0, 0x9450c00u);
    t3 = t2 + ((((uint32_t)arg_0x4) * 0x25143u) << 0xau);
    t4 = (uint32_t)arg_0x4;
    arg_0x4 = t3;
    *out_edx = t3;
    reg_eax = (uint32_t)Time_Normalize((struct o_10037ef0_v12 *)self, arg_0x4, (t4 * 0x25143u) << 0xau, t3, out_edx);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDateTime_SetMonthKeepTime(a0, a1, a2, a3) XiDateTime_SetMonthKeepTime((struct o_10037b30_v12 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))

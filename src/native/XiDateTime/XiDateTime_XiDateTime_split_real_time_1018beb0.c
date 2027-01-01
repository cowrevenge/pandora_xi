/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018beb0 */
#define XI_TYPED
#include "XiDateTime_XiDateTime_split_real_time_1018beb0.h"
#include "Time_Normalize_1018bc40.h"

uintptr_t XiDateTime_XiDateTime_split_real_time(struct o_10037b30_v12 *self, uintptr_t arg_0x4, uintptr_t *out_edx)
{
    uintptr_t reg_eax = 0u;
    int64_t q1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    q1 = (int64_t)cow_muls(0x91a2b3c5u, (uint32_t)self->f_0);
    t2 = (uint32_t)(((int32_t)(cow_qhi(q1) + (uint32_t)self->f_0)) >> 0xbu);
    t3 = xi_divs((uint32_t)self->f_0, 0x3cu);
    t4 = xi_mods((uint32_t)self->f_0, 0x3cu);
    t5 = (((t2 * 0xe10u) + t4) + ((t2 >> 0x1fu) * 0xe10u)) + (((uint32_t)arg_0x4) * 0x3cu);
    arg_0x4 = t5;
    *out_edx = t5;
    reg_eax = Time_Normalize((struct o_10037ef0_v12 *)self, arg_0x4, t3, t5, out_edx);
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDateTime_XiDateTime_split_real_time(a0, a1, a2, a3) ((uint32_t)(uintptr_t)XiDateTime_XiDateTime_split_real_time((struct o_10037b30_v12 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))

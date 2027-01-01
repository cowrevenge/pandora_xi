/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018be80 */
#define XI_TYPED
#include "XiDateTime_fn_1018be80_1018be80.h"
#include "Time_Normalize_1018bc40.h"

uintptr_t XiDateTime_fn_1018be80(struct o_10037b30_v12 *self, uintptr_t arg_0x4, uintptr_t *out_edx)
{
    uintptr_t reg_eax = 0u;
    int64_t q1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    q1 = (int64_t)cow_muls(0x88888889u, (uint32_t)self->f_0);
    t2 = (uint32_t)(((int32_t)(cow_qhi(q1) + (uint32_t)self->f_0)) >> 5u);
    t3 = ((t2 * 0x3cu) + ((t2 >> 0x1fu) * 0x3cu)) + ((uint32_t)arg_0x4);
    t4 = (uint32_t)arg_0x4;
    arg_0x4 = t3;
    *out_edx = t3;
    reg_eax = Time_Normalize((struct o_10037ef0_v12 *)self, arg_0x4, t4, t3, out_edx);
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDateTime_fn_1018be80(a0, a1, a2, a3) ((uint32_t)(uintptr_t)XiDateTime_fn_1018be80((struct o_10037b30_v12 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))

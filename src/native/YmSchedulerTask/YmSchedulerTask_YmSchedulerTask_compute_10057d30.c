/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10057d30 */
#define XI_TYPED
#include "YmSchedulerTask_YmSchedulerTask_compute_10057d30.h"

uintptr_t YmSchedulerTask_YmSchedulerTask_compute(struct x_YmCameraTask *self, uintptr_t arg_0x4, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax;
    struct o_10037730_v6 *t1;
    if ((*((uint32_t *)arg_0x4)) == 1u)
    {
        eax = (*((uint32_t *)arg_0x4)) - 1u;
        goto L_10057d3e;
    }
    eax = (*((uint32_t *)arg_0x4)) - 1u;
    if (eax != 3u)
    {
        eax = eax - 3u;
        goto L_10057d4f;
    }
    eax = eax - 3u;
L_10057d3e:;
    if (self == 0)
    {
        goto L_10057d4f;
    }
    t1 = self->f_0;
    arg_0x4 = 1u;
    *out_edx = (uintptr_t)t1;
    return XI_CALL_AT(0, (uintptr_t)t1->a_0[0].f_18_4, 0x17u, (uintptr_t)eax, (uintptr_t)self, (uintptr_t)t1, 1u, (uintptr_t)((uint32_t)arg_0x4));
L_10057d4f:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSchedulerTask_YmSchedulerTask_compute(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) YmSchedulerTask_YmSchedulerTask_compute((struct x_YmCameraTask *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))

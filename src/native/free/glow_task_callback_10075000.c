/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10075000 */
#define XI_TYPED
#include "glow_task_callback_10075000.h"

void glow_task_callback(struct o_10075000_v3 **arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t edx;
    struct o_10075000_v3 *t1;
    uintptr_t t2;
    uint32_t t3;
    *out_eax = (uintptr_t)(*arg1);
    *out_edx = in_edx;
    t1 = *arg1;
    t2 = XI_CALL_AT(-4, (uintptr_t)t1->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 0u);
    t3 = (uint32_t)(*out_edx);
    if (((uint8_t)t2) != 0u)
    {
        eax = t2;
        edx = t3;
        goto L_10075018;
    }
    eax = t2;
    *out_edx = (uintptr_t)(*arg1);
    {
        *out_eax = XI_CALL_AT(0, (uintptr_t)(*arg1)->f_24, 0x17u, (uintptr_t)eax, (uintptr_t)arg1, (uintptr_t)(*arg1), 1u, (uintptr_t)arg1);
        return;
    }
L_10075018:;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define glow_task_callback(a0, a1, a2, a3, a4) (XI_SP(a2) glow_task_callback((struct o_10075000_v3 **)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))

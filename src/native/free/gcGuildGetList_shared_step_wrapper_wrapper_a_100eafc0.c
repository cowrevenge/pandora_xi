/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100eafc0 */
#define XI_TYPED
#include "gcGuildGetList_shared_step_wrapper_wrapper_a_100eafc0.h"
#include "gcGuildGetList_shared_step_wrapper_100eaff0.h"

uint32_t gcGuildGetList_shared_step_wrapper_wrapper_a(void *self, struct o_1007b0f0_8 *arg3, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER

    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    t1 = (in_eax & 0xffff0000u) | arg3->f_4;
    *out_eax = t1;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t2 = (XI_AT(-4) gcGuildGetList_shared_step_wrapper(0u, t1, out_eax, out_ecx, out_edx), (*out_eax));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 != 0)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        goto L_100eafdc;
    }
    eax = t2;
    edx = t4;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_100eafdc:;
    if (((struct o_100eafc0_v8 *)eax)->f_0 != 0u)
    {
        ((struct o_100eafc0_v8 *)eax)->f_2 = (uint8_t)arg3->f_6;
    }
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcGuildGetList_shared_step_wrapper_wrapper_a(a0, a1, a2, a3, a4, a5, a6, a7) gcGuildGetList_shared_step_wrapper_wrapper_a((void *)(uintptr_t)(a0), (struct o_1007b0f0_8 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))

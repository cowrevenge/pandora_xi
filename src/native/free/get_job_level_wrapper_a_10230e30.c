/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10230e30 */
#define XI_TYPED
#include "get_job_level_wrapper_a_10230e30.h"
#include "get_job_level_100f0fb0.h"

uintptr_t get_job_level_wrapper_a(uintptr_t in_eax, struct o_10230e30_2 *arg_0x4)
{
    XI_ENTER
#ifdef XI_STACK
#define arg_at_4 (*(struct o_n22558 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_n22558 arg_at_4;
    arg_at_4.f_0_4 = (uintptr_t)arg_0x4;
#endif
    struct o_10230e30_2 *esi;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    if (arg_0x4 != 0)
    {
        esi = arg_0x4;
        goto L_10230e3d;
    }
    return (uint32_t)in_eax & 0xffffff00u;
L_10230e3d:;
    t1 = ((uint32_t)in_eax & 0xffffff00u) | esi->f_1_1;
    t2 = get_job_level(t1, in_eax);
    t3 = esi->f_0_4;
    arg_at_4.f_0_1 = (uint8_t)t2;
    return ((uint32_t)t2 & 0xffffff00u) | (((uint8_t)arg_at_4.f_0_4) >= ((uint8_t)t3));
    return 0u;
}

#undef arg_at_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define get_job_level_wrapper_a(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) get_job_level_wrapper_a((uintptr_t)(uintptr_t)(a0), (struct o_10230e30_2 *)(uintptr_t)(a2))))

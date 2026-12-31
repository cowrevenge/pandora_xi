/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10155d80 */
#define XI_TYPED
#include "TargetMenuSubF_do_PickFormString_a_wrapper_10155d80.h"

uintptr_t TargetMenuSubF_do_PickFormString_a_wrapper(uint32_t arg4, uint32_t arg5, struct o_1010c990_v324 *arg1, uint32_t arg2, uint32_t arg3, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    t1 = arg1->f_4;
    t2 = arg1->f_8;
    t3 = arg1->f_c;
    *out_eax = t3;
    *out_edx = arg2;
    t4 = XI_CALL((uintptr_t)c_10155610, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 9u, (uintptr_t)t3, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)arg2, (uintptr_t)arg3, (uintptr_t)arg4, (uintptr_t)arg5, (uintptr_t)t2, (uintptr_t)t1);
    t5 = (uint32_t)(*out_edx);
    *out_edx = t5;
    return t4;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenuSubF_do_PickFormString_a_wrapper(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)TargetMenuSubF_do_PickFormString_a_wrapper((a0), (a1), (struct o_1010c990_v324 *)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))

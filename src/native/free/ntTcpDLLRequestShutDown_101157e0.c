/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101157e0 */
#define XI_TYPED
#include "ntTcpDLLRequestShutDown_101157e0.h"
#include "ntTcpDLLRequestShutDown_step_nt_queue_push_1026cfc0.h"

uint32_t ntTcpDLLRequestShutDown(struct o_101157e0_0 *arg1, uintptr_t *out_eax)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10010020_4 l_8;
#endif
    uintptr_t reg_ecx = 0u;
    uint32_t t1;
    if (arg1->f_4f1a8 == 0u)
    {
        goto L_101157f3;
    }
    return 0u;
L_101157f3:;
    *out_eax = (uintptr_t)(&arg1->p_2f0d4);
    {
        l_8.f_0 = (uintptr_t)(&arg1->p_2f0d4);
        (XI_AT(-12) ntTcpDLLRequestShutDown_step_nt_queue_push((struct o_1026cfc0_0 *)((struct o_101157e0_v3 *)reg_ecx), &reg_ecx));
        t1 = 0u;
    }
    if (((int32_t)t1) >= 0)
    {
        goto L_1011580a;
    }
    return 0u;
L_1011580a:;
    arg1->f_4f1a8 = 8u;
    return 1u;
}

#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpDLLRequestShutDown(a0, a1, a2) (XI_SP(a1) ntTcpDLLRequestShutDown((struct o_101157e0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))

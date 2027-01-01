/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102050c0 */
#define XI_TYPED
#include "XiEvent_do_shared_step_a_wrapper_102050c0.h"

/* not converted yet: XiEvent_do_shared_step_a_wrapper_inner_step */
#ifdef XI_JUDGE32
#include "XiEvent_do_shared_step_a_wrapper_inner_step_100e8eb0.h"
#define XiEvent_do_shared_step_a_wrapper_inner_step(a0, a1) (XiEvent_do_shared_step_a_wrapper_inner_step)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void XiEvent_do_shared_step_a_wrapper_inner_step(uintptr_t, uintptr_t *);
#endif
/* not converted yet: XiEvent_do_shared_step_a */
#ifdef XI_JUDGE32
#include "XiEvent_do_shared_step_a_100e99b0.h"
#ifdef XI_STACK
#define XiEvent_do_shared_step_a(sp, a0, a1, a2, a4) ((uintptr_t)(uint32_t)(XiEvent_do_shared_step_a)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4)))
#else
#define XiEvent_do_shared_step_a(sp, a0, a1, a2, a4) ((uintptr_t)(uint32_t)(XiEvent_do_shared_step_a)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t XiEvent_do_shared_step_a(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define XiEvent_do_shared_step_a(sp, ...) (XiEvent_do_shared_step_a)(__VA_ARGS__)
#endif
uintptr_t XiEvent_do_shared_step_a_wrapper(struct o_1000be50_v51 *arg1, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax = 0u;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (g_106643fc == 0)
    {
        eax = g_106643fc;
        edx = in_edx;
    }
    else
    {
        eax = g_106643fc;
        if (arg1->f_4 == 0u)
        {
            edx = in_edx;
        }
        else
        {
            ecx = arg1->f_4;
            *out_ecx = ecx;
            *out_edx = in_edx;
            t1 = (XiEvent_do_shared_step_a_wrapper_inner_step(eax, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
            t2 = (uint32_t)(*out_ecx);
            t3 = (uint32_t)(*out_edx);
            t4 = arg1->f_4;
            *out_ecx = t2;
            *out_edx = t3;
            t5 = (XiEvent_do_shared_step_a_wrapper_inner_step(t4, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
            t6 = (uint32_t)(*out_ecx);
            t7 = (uint32_t)(*out_edx);
            *out_edx = t7;
            t8 = ((uint32_t)XiEvent_do_shared_step_a(-28, t1, t5, 0u, &pnx_callee_eax));
            t9 = (uint32_t)(*out_edx);
            eax = t8;
            edx = t9;
        }
    }
    *out_edx = edx;
    return eax;
}

#undef XiEvent_do_shared_step_a_wrapper_inner_step
#undef XiEvent_do_shared_step_a

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_do_shared_step_a_wrapper(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) XiEvent_do_shared_step_a_wrapper((struct o_1000be50_v51 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))

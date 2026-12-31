/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102225b0 */
#define XI_TYPED
#include "menu_sortyn_fn_102225b0_102225b0.h"
#include "YmTask_dtor_forward_helper_inner_step_inner_step_a_1022d9f0.h"
#include "YmTask_dtor_forward_helper_inner_step_inner_step_b_1022b1a0.h"
#include "YmTask_dtor_forward_helper_inner_step_inner_step_c_102294d0.h"
#include "YmTask_dtor_forward_helper_inner_step_inner_step_d_10222ad0.h"
#include "YmTask_dtor_forward_helper_inner_step_step_file_request_list_dtor_wrapper_102277e0.h"

/* not converted yet: YmTask_dtor_forward_helper_inner_step_inner_step */
#ifdef XI_JUDGE32
#include "YmTask_dtor_forward_helper_inner_step_inner_step_1022f540.h"
#ifdef XI_STACK
#define YmTask_dtor_forward_helper_inner_step_inner_step(sp, a0, a1, a3, a4) (YmTask_dtor_forward_helper_inner_step_inner_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
#define YmTask_dtor_forward_helper_inner_step_inner_step(sp, a0, a1, a3, a4) (YmTask_dtor_forward_helper_inner_step_inner_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void YmTask_dtor_forward_helper_inner_step_inner_step(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define YmTask_dtor_forward_helper_inner_step_inner_step(sp, ...) (YmTask_dtor_forward_helper_inner_step_inner_step)(__VA_ARGS__)
#endif
void menu_sortyn_fn_102225b0(void *self, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_101f33a0_v150 *ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_ecx = (uintptr_t)self;
    t1 = (YmTask_dtor_forward_helper_inner_step_inner_step(-4, in_eax, in_edx, &pnx_callee_eax, out_edx), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    t4 = ((XI_AT(-4) YmTask_dtor_forward_helper_inner_step_inner_step_a(0u, &pnx_callee_eax, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *out_ecx = t5;
    t7 = ((XI_AT(-4) YmTask_dtor_forward_helper_inner_step_inner_step_c(in_eax, &pnx_callee_eax)), pnx_callee_eax);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    *out_ecx = t8;
    t10 = ((XI_AT(-4) YmTask_dtor_forward_helper_inner_step_inner_step_b(in_eax, t9, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t11 = (uint32_t)(*out_ecx);
    t12 = (*out_edx);
    *out_ecx = t11;
    t13 = ((XI_AT(-4) YmTask_dtor_forward_helper_inner_step_inner_step_d(t12, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t14 = (uint32_t)(*out_ecx);
    t15 = (*out_edx);
    ((XI_AT(-4) YmTask_dtor_forward_helper_inner_step_step_file_request_list_dtor_wrapper(in_eax, t15, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t16 = (*out_edx);
    if (g_10666ea4 != 0)
    {
        ecx = g_10666ea4;
        edx = t16;
        XI_CALL_AT(0, (uintptr_t)(*ecx->f_0), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)1u);
        g_10666ea4 = 0;
    }
    return;
}

#undef YmTask_dtor_forward_helper_inner_step_inner_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_sortyn_fn_102225b0(a0, a1, a2, a3, a4, a5) (XI_SP(a3) menu_sortyn_fn_102225b0((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))

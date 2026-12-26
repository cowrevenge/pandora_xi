/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102225b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_sortyn_fn_102225b0_102225b0.h"
#include "YmTask_dtor_forward_helper_inner_step_inner_step_1022f540.h"
#include "YmTask_dtor_forward_helper_inner_step_inner_step_a_1022d9f0.h"
#include "YmTask_dtor_forward_helper_inner_step_inner_step_b_1022b1a0.h"
#include "YmTask_dtor_forward_helper_inner_step_inner_step_c_102294d0.h"
#include "YmTask_dtor_forward_helper_inner_step_inner_step_d_10222ad0.h"
#include "YmTask_dtor_forward_helper_inner_step_step_file_request_list_dtor_wrapper_102277e0.h"

void menu_sortyn_fn_102225b0(struct menu_sortyn *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    t1 = (YmTask_dtor_forward_helper_inner_step_inner_step(in_eax, in_edx, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    t4 = (YmTask_dtor_forward_helper_inner_step_inner_step_a(0u, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *out_ecx = t5;
    t7 = (YmTask_dtor_forward_helper_inner_step_inner_step_c(in_eax, (pnx_esp - 0x4u), &pnx_callee_eax), pnx_callee_eax);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    *out_ecx = t8;
    t10 = (YmTask_dtor_forward_helper_inner_step_inner_step_b(in_eax, t9, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    *out_ecx = t11;
    t13 = (YmTask_dtor_forward_helper_inner_step_inner_step_d(t12, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    (YmTask_dtor_forward_helper_inner_step_step_file_request_list_dtor_wrapper(in_eax, t15, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t16 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x10666ea4u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666ea4u));
        edx = t16;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        XI_GLOBAL(uint32_t, 0x10666ea4u) = (uint32_t)(0u);
;
    }
    return;
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102225b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_sortyn_fn_102225b0_102225b0.h"
#include "YmTask_dtor_forward_helper_inner_step_inner_step_1022f540.h"
#include "YmTask_dtor_forward_helper_inner_step_inner_step_c_102294d0.h"
#include "YmTask_dtor_forward_helper_inner_step_inner_step_d_10222ad0.h"
#include "YmTask_dtor_forward_helper_inner_step_step_file_request_list_dtor_wrapper_102277e0.h"

void menu_sortyn_fn_102225b0(struct menu_sortyn *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    t1 = (YmTask_dtor_forward_helper_inner_step_inner_step(in_eax, in_edx, in_edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    *out_ecx = t2;
    t4 = ((uint32_t (*)(void))(uintptr_t)0x1022d9f0u)();
    t5 = in_ecx;
    t6 = machine_edx;
    *out_ecx = t5;
    t7 = (YmTask_dtor_forward_helper_inner_step_inner_step_c(in_eax, &pnx_callee_eax), 0u);
    t8 = in_ecx;
    t9 = machine_edx;
    *out_ecx = t8;
    t10 = ((uint32_t (*)(void))(uintptr_t)0x1022b1a0u)();
    t11 = in_ecx;
    t12 = machine_edx;
    *out_ecx = t11;
    t13 = (YmTask_dtor_forward_helper_inner_step_inner_step_d(in_eax, in_ecx, t12, t12, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t14 = in_ecx;
    t15 = machine_edx;
    (YmTask_dtor_forward_helper_inner_step_step_file_request_list_dtor_wrapper(in_eax, in_ecx, t15, in_eax, t15, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t16 = machine_edx;
    if ((XI_GLOBAL(uint32_t, 0x10666ea4u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666ea4u));
        edx = t16;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (0))))(ecx, 1u);
        XI_GLOBAL(uint32_t, 0x10666ea4u) = (uint32_t)(0u);
;
    }
    return;
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102277e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmTask_dtor_forward_helper_inner_step_step_file_request_list_dtor_wrapper_102277e0.h"
#include "YmTask_wraps_shared_step_102281d0.h"
#include "file_request_list_dtor_wrapper_10227190.h"
#include "operator_delete_10311bf0.h"

void YmTask_dtor_forward_helper_inner_step_step_file_request_list_dtor_wrapper(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_eax, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((XI_GLOBAL(uint32_t, 0x106671b8u)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106671b8u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = in_edx;
        t1 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t2 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (0))))(ecx, 1u);
        t3 = machine_edx;
        XI_GLOBAL(uint32_t, 0x106671b8u) = (uint32_t)(0u);
;
        eax = t2;
        edx = t3;
    }
    if ((XI_GLOBAL(uint32_t, 0x106671bcu)) != 0u)
    {
        esi = (XI_GLOBAL(uint32_t, 0x106671bcu));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t4 = (YmTask_wraps_shared_step(XI_CAST(unsigned char *, esi), eax, edx, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
        t5 = in_ecx;
        t6 = machine_edx;
        t7 = operator_delete(esi, machine_eax);
        t8 = machine_edx;
        XI_GLOBAL(uint32_t, 0x106671bcu) = (uint32_t)(0u);
;
        eax = t7;
        edx = t8;
    }
    if ((XI_GLOBAL(uint32_t, 0x106671b4u)) != 0u)
    {
        esi = (XI_GLOBAL(uint32_t, 0x106671b4u));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t9 = (file_request_list_dtor_wrapper(XI_CAST(unsigned char *, esi), eax, edx, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
        t10 = in_ecx;
        t11 = machine_edx;
        operator_delete(esi, machine_eax);
        XI_GLOBAL(uint32_t, 0x106671b4u) = (uint32_t)(0u);
;
    }
    return;
}

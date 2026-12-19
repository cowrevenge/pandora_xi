/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101be140.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "word_filter_list_filenames_step_forward_o_inner_step_101be140.h"
#include "word_filter_list_filenames_step_forward_o_shared_step_b_101be240.h"
#include "word_filter_list_filenames_step_forward_o_shared_step_c_101be220.h"
#include "word_filter_list_filenames_step_forward_o_shared_step_d_101be200.h"
#include "word_filter_list_filenames_step_forward_o_shared_step_e_101be1e0.h"
#include "word_filter_list_filenames_step_forward_o_shared_step_f_101be1c0.h"

uint32_t word_filter_list_filenames_step_forward_o_inner_step(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = word_filter_list_filenames_step_forward_o_shared_step_f(arg1, arg2, eax, eax);
    t2 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        edx = t2;
        goto L_101be160;
    }
    eax = t1;
    return (eax & 0xffffff00u) | 1u;
L_101be160: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t3 = word_filter_list_filenames_step_forward_o_shared_step_e(arg1, arg2, eax);
    t4 = (*out_edx);
    if ((uint8_t)t3 == 0u)
    {
        edx = t4;
        goto L_101be175;
    }
    eax = t3;
    return (eax & 0xffffff00u) | 1u;
L_101be175: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t5 = word_filter_list_filenames_step_forward_o_shared_step_d(arg1, arg2, arg2);
    t6 = (*out_edx);
    if ((uint8_t)t5 == 0u)
    {
        edx = t6;
        goto L_101be18a;
    }
    eax = t5;
    return (eax & 0xffffff00u) | 1u;
L_101be18a: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t7 = word_filter_list_filenames_step_forward_o_shared_step_c(arg1, arg2, 0u);
    t8 = (*out_edx);
    if ((uint8_t)t7 == 0u)
    {
        edx = t8;
        goto L_101be19f;
    }
    eax = t7;
    return (eax & 0xffffff00u) | 1u;
L_101be19f: ;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t9 = word_filter_list_filenames_step_forward_o_shared_step_b(arg1, arg2, arg2);
    return (t9 & 0xffffff00u) | (uint8_t)t9 != 0u;
    return eax;
}

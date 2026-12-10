/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a3570.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndShopBuyCtrl_add_row_step_get_job_level_inner_step_shared_step_wrapper_100a3570.h"
#include "YkWndShopBuyCtrl_add_row_step_get_job_level_inner_step_shared_step_100a35a0.h"

uint32_t YkWndShopBuyCtrl_add_row_step_get_job_level_inner_step_shared_step_wrapper(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_eax = arg1;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = YkWndShopBuyCtrl_add_row_step_get_job_level_inner_step_shared_step(arg1, arg2, eax);
    t2 = machine_edx;
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        edx = t2;
        goto L_100a3589;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return eax;
L_100a3589: ;
    t3 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) >> 5u & 0x3ffu;
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t3));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a3540.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndShopBuyCtrl_add_row_step_get_job_level_inner_step_100a3540.h"
#include "YkWndShopBuyCtrl_add_row_step_get_job_level_inner_step_shared_step_100a35a0.h"

uint32_t YkWndShopBuyCtrl_add_row_step_get_job_level_inner_step(uint32_t arg1, uint32_t arg2, uint32_t *out_eax)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_eax = arg1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = YkWndShopBuyCtrl_add_row_step_get_job_level_inner_step_shared_step(arg1, arg2, eax);
    if ((uint8_t)t1 != 0u) goto L_100a3559;
    eax = t1;
    return eax;
L_100a3559: ;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) & 0x1fu;
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t2));
    return (t2 & 0xffffff00u) | 1u;
    return eax;
}

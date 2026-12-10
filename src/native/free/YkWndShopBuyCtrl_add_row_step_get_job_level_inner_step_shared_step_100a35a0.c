/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a35a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndShopBuyCtrl_add_row_step_get_job_level_inner_step_shared_step_100a35a0.h"

uint32_t YkWndShopBuyCtrl_add_row_step_get_job_level_inner_step_shared_step(uint32_t arg1, uint32_t arg2, uint32_t in_eax)
{
uint32_t eax;

    if (arg2 != 0u) goto L_100a35ab;
    return in_eax & 0xffffff00u;
L_100a35ab: ;
    if ((XI_GLOBAL(uint32_t, 0x10485824u)) & 1u) goto L_100a35b7;
    return in_eax & 0xffffff00u;
L_100a35b7: ;
    if ((int8_t)(xi_ld16(XI_PTR(unsigned char *, 0x104856a4u + arg1 * 2u)) >> 8u) >= 0)
    {
        eax = (arg1 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, 0x104856a4u + arg1 * 2u));
        goto L_100a35d1;
    }
    eax = (arg1 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, 0x104856a4u + arg1 * 2u));
    if ((eax & 0x7fffu) != 0u) goto L_100a35d1;
    return eax & 0xffffff00u;
L_100a35d1: ;
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(eax & 0x7fffu));
    return (eax & 0x7f00u) | 1u;
    return eax;
}

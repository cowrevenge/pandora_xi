/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10140850.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuWind_CTkMenuWind_send_trade_reply_10140850.h"
#include "CTkInputCtrl_fn_10157780_10157780.h"

uint32_t CTkMenuWind_CTkMenuWind_send_trade_reply(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x5, uint32_t arg_0x6, uint32_t arg_0x7)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax = in_eax;
    uint32_t t1;
;
    if ((int32_t)arg_0x4 < 0)
    {
        eax = in_eax & 0xffffff00u;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | 5u;
    }
    arg_0x5 = (uint32_t)((uint8_t)eax);
    arg_0x4 = (uint32_t)(1u);
    arg_0x7 = (uint32_t)(1u);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    t1 = (XI_GLOBAL(uint32_t, 0x1057876cu));
    arg_0x6 = (uint32_t)(0u);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0xcu);
    return (uint32_t)(CTkInputCtrl_fn_10157780(XI_CAST(struct CTkInputCtrl *, t1), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 1u));
}

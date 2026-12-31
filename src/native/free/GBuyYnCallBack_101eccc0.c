/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101eccc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GBuyYnCallBack_101eccc0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "guild_send_buy_or_sell_100eb1e0.h"

uint32_t GBuyYnCallBack(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if ((uint8_t)arg2 != 0u)
    {
        if ((int32_t)(XI_GLOBAL(uint32_t, 0x106636a4u)) >= 0)
        {
            eax = (XI_GLOBAL(uint32_t, 0x106636a4u));
    t1 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (0)));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            guild_send_buy_or_sell(eax, 0u, t1, 0u, (pnx_esp - 0x14u), &pnx_callee_ecx);
        }
    }
    t2 = (XI_GLOBAL(uint32_t, 0x106636b0u));
    xi_st8(XI_PTR(unsigned char *, t2) + (16), (uint8_t)(0u));
    t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664508u))) + (8));
    *out_eax = (XI_GLOBAL(uint32_t, 0x10664508u));
    t4 = (XI_GLOBAL(uint32_t, 0x10664508u));
    pnx_esp = pnx_sp0_src - 0x0u;
    t5 = CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t3, 0u, t2, (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
}

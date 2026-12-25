/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020fde0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndYesno_do_gcShopBuyReqSet_1020fde0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "gcShopBuyReqSet_100f8970.h"

void YkWndYesno_do_gcShopBuyReqSet(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if ((uint8_t)arg2 != 0u)
    {
        t1 = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664518u))) + (17));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        gcShopBuyReqSet(XI_CAST(unsigned char *, (*out_ecx)), t1, arg1, 0u, (*out_edx), (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    }
    t2 = (XI_GLOBAL(uint32_t, 0x10664518u));
    xi_st8(XI_PTR(unsigned char *, t2) + (16), (uint8_t)(0u));
    t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664508u))) + (8));
    *out_eax = t2;
    pnx_esp = pnx_sp0_src - 0x0u;
    t4 = (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t3, 0u, t3, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_edx);
    *out_edx = t5;
    return;
}

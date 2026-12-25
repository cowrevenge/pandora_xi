/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102102b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndShopSellCtrl_OnOK_102102b0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "gcShopSellReq_100f89d0.h"
#include "gcShopSellSet_100f8a40.h"

void YkWndShopSellCtrl_OnOK(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if ((uint8_t)arg2 != 0u)
    {
        if ((int32_t)(XI_GLOBAL(uint32_t, 0x10664504u)) >= 0)
        {
            eax = (XI_GLOBAL(uint32_t, 0x10664504u));
            if (eax <= xi_ld32(XI_PTR(unsigned char *, arg1) + (4)))
            {
                t1 = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (2));
                *out_eax = t1;
                *out_ecx = arg1;
                *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
                t2 = gcShopSellReq(t1, eax, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx));
                t3 = (*out_ecx);
                t4 = (*out_edx);
                if ((uint8_t)t2 != 0u)
                {
                    eax = t2;
                    ecx = t3;
                    edx = t4;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
                    (gcShopSellSet((pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                }
            }
        }
    }
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066451cu))) + (16), (uint8_t)(0u));
    t5 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664508u))) + (8));
    *out_eax = t5;
    t6 = (XI_GLOBAL(uint32_t, 0x10664508u));
    pnx_esp = pnx_sp0_src - 0x0u;
    t7 = (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t5, 0u, t6, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = (*out_edx);
    *out_edx = t8;
    return;
}

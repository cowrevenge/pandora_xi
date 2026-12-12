/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102102b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndShopSellCtrl_OnOK_102102b0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"

void YkWndShopSellCtrl_OnOK(uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    const unsigned char *sp0 = pnx_sp0 + (0);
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
                xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
                t2 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x100f89d0u)(t1, eax);
                t3 = in_ecx;
                t4 = machine_edx;
                if ((uint8_t)t2 != 0u)
                {
                    eax = t2;
                    ecx = t3;
                    edx = t4;
                    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
                    ((uint32_t (*)(void))(uintptr_t)0x100f8a40u)();
                }
            }
        }
    }
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066451cu))) + (16), (uint8_t)(0u));
    t5 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664508u))) + (8));
    *out_eax = t5;
    t6 = (XI_GLOBAL(uint32_t, 0x10664508u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t7 = (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t5, 0u, t6, &pnx_callee_edx), 0u);
    t8 = machine_edx;
    *out_edx = t8;
    return;
}

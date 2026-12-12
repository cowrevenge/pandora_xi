/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ed3e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndGuildSellCtrl_OnOK_101ed3e0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"

void YkWndGuildSellCtrl_OnOK(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((uint8_t)arg2 != 0u)
    {
        if ((int32_t)(XI_GLOBAL(uint32_t, 0x106636a8u)) >= 0)
        {
            ecx = (XI_GLOBAL(uint32_t, 0x106636a8u));
            if ((int32_t)ecx <= (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (4)))
            {
                t1 = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (2));
                t2 = (in_edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (0));
                xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
                ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x100eb1e0u)(1u, t2, t1, ecx);
            }
        }
    }
    t3 = (XI_GLOBAL(uint32_t, 0x106636b8u));
    xi_st8(XI_PTR(unsigned char *, t3) + (16), (uint8_t)(0u));
    t4 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664508u))) + (8));
    *out_eax = t3;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t5 = (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t4, 0u, t4, &pnx_callee_edx), 0u);
    t6 = machine_edx;
    *out_edx = t6;
    return;
}

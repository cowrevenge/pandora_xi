/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101eccc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GBuyYnCallBack_101eccc0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"

void GBuyYnCallBack(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((uint8_t)arg2 != 0u)
    {
        if ((int32_t)(XI_GLOBAL(uint32_t, 0x106636a4u)) >= 0)
        {
            eax = (XI_GLOBAL(uint32_t, 0x106636a4u));
    t1 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (0)));
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
            ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x100eb1e0u)(0u, t1, 0u, eax);
        }
    }
    t2 = (XI_GLOBAL(uint32_t, 0x106636b0u));
    xi_st8(XI_PTR(unsigned char *, t2) + (16), (uint8_t)(0u));
    t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664508u))) + (8));
    *out_eax = (XI_GLOBAL(uint32_t, 0x10664508u));
    t4 = (XI_GLOBAL(uint32_t, 0x10664508u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t5 = (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t3, 0u, t2, &pnx_callee_edx), 0u);
    t6 = in_edx;
    *out_edx = t6;
    return;
}

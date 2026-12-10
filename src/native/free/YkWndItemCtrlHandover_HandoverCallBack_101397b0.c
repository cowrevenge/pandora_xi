/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101397b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlHandover_HandoverCallBack_101397b0.h"
#include "CTkHandOver_SetItem_10139e30.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"

void YkWndItemCtrlHandover_HandoverCallBack(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((int32_t)arg1 <= 0)
    {
        edx = in_edx;
    }
    else
    {
    t1 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg2) + (0)));
        t2 = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (2));
        *out_edx = t2;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        (CTkHandOver_SetItem(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x105781f0u))), t2, t1, arg1, 0u), 0u);
        t3 = machine_edx;
        edx = t3;
    }
    t4 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x105781f0u))) + (8));
    *out_eax = (XI_GLOBAL(uint32_t, 0x105781f0u));
    t5 = (XI_GLOBAL(uint32_t, 0x105781f0u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t6 = (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t4, 0u, edx, &pnx_callee_edx), 0u);
    t7 = machine_edx;
    *out_edx = t7;
    return;
}

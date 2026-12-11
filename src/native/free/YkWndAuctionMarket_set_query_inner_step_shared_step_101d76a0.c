/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d76a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndAuctionMarket_set_query_inner_step_shared_step_101d76a0.h"
#include "YkWndAuctionMain_OnInitialUpdatePrimitive_shared_step_shared_step_101d7620.h"

uint32_t YkWndAuctionMarket_set_query_inner_step_shared_step(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = arg1;
    t1 = YkWndAuctionMain_OnInitialUpdatePrimitive_shared_step_shared_step(arg1, edx, edx, &pnx_callee_edx);
    t2 = in_ecx;
    t3 = in_edx;
    if ((uint8_t)t1 == 0u) goto L_101d76e4;
    ecx = t2;
    edx = t3;
    if ((int32_t)arg2 < 0) goto L_101d76e4;
    if ((int32_t)arg2 >= (int8_t)xi_ld8(XI_PTR(unsigned char *, ecx + edx + 0x530u))) goto L_101d76e4;
    t4 = (uint32_t)((int32_t)((ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2 + ecx + edx * 0x14u + 8u))) >> 4u) & 0xfu;
    xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(t4));
    return xi_ld8(XI_PTR(unsigned char *, arg2 + ecx + edx * 0x14u + 8u)) & 0xfu;
L_101d76e4: ;
    return 0u;
    return 0u;
}

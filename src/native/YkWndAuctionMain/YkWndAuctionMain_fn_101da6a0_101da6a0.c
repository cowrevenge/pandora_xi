/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101da6a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndAuctionMain_fn_101da6a0_101da6a0.h"
#include "FFWCaSetAuctionCategory_10103fa0.h"
#include "FFWCaSetAuctionMarket_10103f90.h"
#include "YkWndAuctionItem_MakeListOwn_shared_step_101d7280.h"
#include "YkWndAuctionMarket_init_query_1020a730.h"
#include "YkWndAuctionMarket_set_query_inner_step_101d7780.h"

void YkWndAuctionMain_fn_101da6a0(uint32_t arg1, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        *out_edx = in_edx;
        t1 = (XI_GLOBAL(uint32_t, 0x10663428u));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        (YkWndAuctionMarket_init_query(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t2 = (*out_edx);
        t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246608));
        *out_eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        *out_ecx = t3;
        *out_edx = t2;
        t4 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        t5 = YkWndAuctionItem_MakeListOwn_shared_step(t3);
        t6 = (*out_ecx);
        t7 = (*out_edx);
        *out_ecx = t6;
        *out_edx = t7;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
        t8 = (FFWCaSetAuctionMarket(XI_CAST(uint32_t *, t1 + 0x7ecu), t5), 0u);
        t9 = (*out_ecx);
        t10 = (*out_edx);
        *out_edx = t10;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
        t11 = (FFWCaSetAuctionCategory(XI_CAST(uint32_t *, t1 + 0x7ecu), arg1), 0u);
        t12 = (*out_edx);
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-8)));
        (YkWndAuctionMarket_set_query_inner_step(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663448u))), arg1, t1 + 0x7ecu, 0u, arg1), 0u);
        xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663428u))) + (2248), (uint16_t)((uint16_t)arg1));
    }
    return;
}

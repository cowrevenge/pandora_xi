/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101da6a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndAuctionMain_fn_101da6a0_101da6a0.h"
#include "FFWCaSetAuctionCategory_10103fa0.h"
#include "FFWCaSetAuctionMarket_10103f90.h"
#include "YkWndAuctionItem_MakeListOwn_shared_step_101d7280.h"
#include "YkWndAuctionMarket_init_query_1020a730.h"
#include "YkWndAuctionMarket_set_query_inner_step_101d7780.h"

void YkWndAuctionMain_fn_101da6a0(uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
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
        { *out_ecx = t1; YkWndAuctionMarket_init_query((*out_eax), out_ecx, out_edx); }
        t2 = (*out_edx);
        t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x3c350u));
        *out_eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        *out_ecx = t3;
        *out_edx = t2;
        t4 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        t5 = YkWndAuctionItem_MakeListOwn_shared_step(t3);
        t6 = (*out_ecx);
        t7 = (*out_edx);
        *out_ecx = t6;
        *out_edx = t7;
        FFWCaSetAuctionMarket(t1 + 0x7ecu, t5, out_ecx); t8 = 0u;
        t9 = (*out_ecx);
        t10 = (*out_edx);
        *out_edx = t10;
        FFWCaSetAuctionCategory(XI_CAST(uint32_t *, t1 + 0x7ecu), arg1); t11 = 0u;
        t12 = (*out_edx);
        YkWndAuctionMarket_set_query_inner_step(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663448u))), arg1, t1 + 0x7ecu, reg_ebp, (pnx_sp0_src - 0x14u), arg1, reg_ebx, reg_edi, reg_esi);
        xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663428u)) + 0x8c8u), (uint16_t)((uint16_t)arg1));
    }
    return;
}

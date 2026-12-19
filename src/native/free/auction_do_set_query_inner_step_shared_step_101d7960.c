/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d7960.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "auction_do_set_query_inner_step_shared_step_101d7960.h"
#include "YkWndAuctionMarket_set_query_inner_step_shared_step_101d76a0.h"
#include "fn_10312031_10312031.h"

void auction_do_set_query_inner_step_shared_step(unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[364];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 324;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-264), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0x1037ee34u));
    xi_st32(pnx_sp0 + (-284), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-296), xi_ld32(pnx_sp0 + (-264)));
    fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), 0x1037ee34u, arg1, eax, in_ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t1 = (*out_edx);
    xi_st32(pnx_sp0 + (-276), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(arg1));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = t1;
    xi_st32(pnx_sp0 + (264), xi_ld32(pnx_sp0 + (-272)));
    t2 = YkWndAuctionMarket_set_query_inner_step_shared_step(XI_CAST(unsigned char *, arg1), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260)), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 == 0u)
    {
        eax = t2;
        edx = t4;
        goto L_101d79c5;
    }
    eax = t2;
    ecx = t3;
    esi = 0u;
L_101d7999: ;
    t5 = xi_ld32(pnx_sp0 + (-260));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0x1037ee28u));
    xi_st32(pnx_sp0 + (-292), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    *out_edx = t5;
    xi_st32(pnx_sp0 + (272), xi_ld32(pnx_sp0 + (-272)));
    fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), 0x1037ee28u, esi, eax, in_ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-276), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(esi + 1u));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(arg1));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = t6;
    t7 = YkWndAuctionMarket_set_query_inner_step_shared_step(XI_CAST(unsigned char *, arg1), esi + 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260)), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (t7 != 0u)
    {
        eax = t7;
        ecx = t8;
        esi = esi + 1u;
        goto L_101d7999;
    }
    eax = t7;
    edx = t9;
L_101d79c5: ;
    *out_edx = edx;
    return;
}

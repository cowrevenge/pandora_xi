/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d7780.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndAuctionMarket_set_query_inner_step_101d7780.h"
#include "YkWndAuctionMarket_OnKeyDown_shared_step_b_10104170.h"
#include "YkWndAuctionMarket_set_query_inner_step_shared_step_101d76a0.h"
#include "YkWndAuctionMarket_set_query_inner_step_shared_step_a_101040e0.h"

void YkWndAuctionMarket_set_query_inner_step(unsigned char *self, uint32_t arg0, uint32_t arg1, uint32_t ebp, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = in_edi;
    uint32_t reg_edx = 0u;
    uint32_t reg_esi = in_esi;
    uint32_t in_edx = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    t1 = arg0;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t1));
    reg_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    reg_edx = in_edx;
    t2 = YkWndAuctionMarket_set_query_inner_step_shared_step(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t1, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), &reg_ecx, &reg_edx);
    t3 = reg_edx;
    eax = t2;
    edx = t3;
    ebx = t1;
    if (eax == 0u)
    {
        esi = in_esi;
        loc_4 = in_ebx;
        loc_8 = ebp;
        loc_c = in_edi;
        goto L_101d77fa;
    }
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    esi = arg1;
    edi = 0u;
    loc_4 = in_ebx;
    loc_8 = ebp;
    loc_c = in_edi;
    loc_10 = in_esi;
L_101d77a0: ;
    if (eax - 2u > 6u)
    {
        ecx = eax - 2u;
        goto L_101d77d5;
    }
    ecx = eax - 2u;
    t4 = xi_ld32(XI_PTR(unsigned char *, 0x101d7800u + xi_ld8(XI_PTR(unsigned char *, 0x101d780cu + ecx)) * 4u));
    edx = xi_ld8(XI_PTR(unsigned char *, 0x101d780cu + ecx));
    switch (t4 - XI_RD)
    {
    case 0x101d77b7u: goto L_101d77b7;
    case 0x101d77bbu: goto L_101d77bb;
    case 0x101d77d5u: goto L_101d77d5;
    default: XI_TRAP(0u, "switch");
    }
    return;
L_101d77b7: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0xffffffffu));
    loc_14 = 0xffffffffu;
L_101d77d7: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint16_t)eax));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
    reg_esi = esi;
    reg_eax = (uint16_t)eax;
    t7 = YkWndAuctionMarket_OnKeyDown_shared_step_b(esi, (uint16_t)eax, loc_14, reg_esi);
    eax = t7;
L_101d77e6: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(edi + 1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(ebx));
    reg_eax = eax;
    reg_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    t8 = YkWndAuctionMarket_set_query_inner_step_shared_step(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), ebx, edi + 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), &reg_ecx, &reg_edx);
    t9 = reg_edx;
    eax = t8;
    edx = t9;
    edi = edi + 1u;
    if (eax != 0u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        goto L_101d77a0;
    }
    esi = xi_ld32(pnx_sp0 + (-16));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
L_101d77fa: ;
    reg_ebx = loc_4;
    reg_esi = esi;
    reg_edi = loc_c;
    reg_ebp = loc_8;
    return;
L_101d77bb: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    t5 = arg0;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint16_t)eax));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
    reg_esi = esi;
    reg_eax = (uint16_t)eax;
    { pnx_callee_eax = reg_eax; t6 = (YkWndAuctionMarket_set_query_inner_step_shared_step_a(esi, (uint16_t)eax, t5, 0u, 0u, &pnx_callee_eax), pnx_callee_eax); }
    eax = t6;
    goto L_101d77e6;
L_101d77d5: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    loc_14 = 0u;
    goto L_101d77d7;
    return;
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013fc70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuWind_TradeCallBack_1013fc70.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkMenuMng_CTkMenuMng_OpenDrawMenu_1015e530.h"
#include "CTkMenuWind_CTkMenuWind_send_trade_reply_10140850.h"
#include "CTkMenuWind_DoTrade_1013fd30.h"
#include "TargetMenu_SetText_10150ce0.h"

void CTkMenuWind_TradeCallBack(uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    const double xin0 = xi_st(pnx_st, pnx_top, 0);

    *out_edx = in_edx;
    t1 = (CTkMenuWind_CTkMenuWind_send_trade_reply(0xffffffffu, 0xffffffffu, 0u, 0u, 0u), 0u);
    t2 = machine_edx;
    *out_edx = t2;
    t3 = (TargetMenu_SetText(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), 0u, 2u, eax, edx, 0u, edx, &pnx_callee_edx), 0u);
    t4 = machine_edx;
    *out_edx = t4;
    (CTkHelp_SetHelpString(eax, (XI_GLOBAL(uint32_t, 0x105781f8u)), edx), 0u);
    t5 = machine_edx;
    t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (112));
    *out_eax = t6;
    *out_edx = t5;
    xi_fpush(pnx_st, pnx_top, xin0);
    t7 = CTkMenuWind_DoTrade(0u, t6, eax, in_ebp, in_ebx, in_ecx, in_edi, edx, in_esi, in_ebx, in_esi, t6, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    t8 = machine_edx;
    if ((uint8_t)t7 != 0u)
    {
        eax = t7;
        edx = t8;
    }
    else
    {
        eax = t7;
        t9 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057823cu))) + (8));
        *out_edx = t9;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        (CTkMenuMng_CTkMenuMng_OpenDrawMenu(0u, XI_CAST(struct CTkMenuMng *, 0x10621838u), t9, in_ebp, in_ebx, 0x10621838u, in_edi, machine_edx, in_esi, eax, in_ebp, in_ebx, in_edi, machine_edx, in_esi, t9, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t10 = machine_edx;
        t11 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578170u))) + (8));
        *out_edx = t10;
        t12 = (XI_GLOBAL(uint32_t, 0x10578170u));
        t13 = (CTkMenuMng_CTkMenuMng_OpenDrawMenu(0u, XI_CAST(struct CTkMenuMng *, 0x10621838u), t11, in_ebp, in_ebx, 0x10621838u, in_edi, machine_edx, in_esi, t12, in_ebp, in_ebx, in_edi, machine_edx, in_esi, t11, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t14 = machine_edx;
        eax = t13;
        edx = t14;
    }
    *out_edx = edx;
    (*pnx_top) = ((*pnx_top) + 1u) & 7u;
    return;
}

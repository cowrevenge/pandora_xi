/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013fc70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuWind_TradeCallBack_1013fc70.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkMenuMng_CTkMenuMng_OpenDrawMenu_1015e530.h"
#include "CTkMenuWind_CTkMenuWind_send_trade_reply_10140850.h"
#include "CTkMenuWind_DoTrade_1013fd30.h"
#include "TargetMenu_SetText_10150ce0.h"

void CTkMenuWind_TradeCallBack(uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = in_eax;
    uint32_t edx = in_edx;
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
    t1 = CTkMenuWind_CTkMenuWind_send_trade_reply(0xffffffffu, (pnx_esp - 0x8u), 0xffffffffu, 0u, 0u, 0u);
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (TargetMenu_SetText(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), 0u, 2u, eax, edx, in_esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_edx);
    *out_edx = t4;
    (CTkHelp_SetHelpString((XI_GLOBAL(uint32_t, 0x105781f8u)), 0u, 0u, 2u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_edx);
    t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (112));
    *out_eax = t6;
    *out_edx = t5;
    xi_fpush(pnx_st, pnx_top, xin0);
    t7 = CTkMenuWind_DoTrade(0u, t6, in_ebp, in_ebx, in_edi, in_esi, in_ebx, in_esi, (pnx_esp - 0x8u), t6, out_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t8 = (*out_edx);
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        (CTkMenuMng_CTkMenuMng_OpenDrawMenu(0u, XI_CAST(struct CTkMenuMng *, 0x10621838u), t9, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), t9, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t10 = (*out_edx);
        t11 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578170u))) + (8));
        *out_edx = t10;
        t12 = (XI_GLOBAL(uint32_t, 0x10578170u));
        t13 = (CTkMenuMng_CTkMenuMng_OpenDrawMenu(0u, XI_CAST(struct CTkMenuMng *, 0x10621838u), t11, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), t11, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
    }
    *out_edx = edx;
    (*pnx_top) = ((*pnx_top) + 1u) & 7u;
    return;
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10151cb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkTrade_RequestEnterTradeMode_10151cb0.h"
#include "CTkMenuMng_CTkMenuMng_IsPropertyWindow_1015ecc0.h"
#include "CTkMenuMng_CTkMenuMng_is_interface_hidden_10160740.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkTrade_RequestExitTradeMode_10151d90.h"
#include "CTkTrade_TradeCancel_10151340.h"
#include "YkWndItem_Open_101f23a0.h"

uint32_t CTkTrade_RequestEnterTradeMode(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x10151cbau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10151cba;
    case 0x10151cc3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10151cc3;
    case 0x10151ccau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10151cca;
    case 0x10151cceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10151cce;
    case 0x10151cd7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10151cd7;
    case 0x10151cdeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10151cde;
    case 0x10151ce7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10151ce7;
    case 0x10151cebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10151ceb;
    case 0x10151cfau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10151cfa;
    case 0x10151cfeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10151cfe;
    case 0x10151d07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10151d07;
    case 0x10151d0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10151d0b;
    case 0x10151d1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10151d1d;
    case 0x10151d30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10151d30;
    case 0x10151d43u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10151d43;
    case 0x10151d56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10151d56;
    case 0x10151d74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10151d74;
    case 0x10151d7du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10151d7d;
    case 0x10151d81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10151d81;
    case 0x10151d88u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10151d88;
    default: break;
    }
E_10151cb0:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));

    t1 = (CTkMenuMng_CTkMenuMng_is_interface_hidden(8u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_10151cba:
    if ((uint8_t)eax != 0u) goto L_10151cce;
E_10151cc3:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));

    t4 = (uint32_t)(uintptr_t)(CTkTrade_TradeCancel((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t *)(uintptr_t)(out_eax)));
    eax = t4;
E_10151cca:
    *out_esi = in_esi;
    return eax & 0xffffff00u;
L_10151cce: ;
E_10151cce:
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x6cu);
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));

    t5 = (uint32_t)(uintptr_t)(pnx_gcall(0x10152490u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x6cu)), 0u));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_10151cd7:
    if ((uint8_t)eax != 0u) goto L_10151ceb;
E_10151cde:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));

    t7 = (uint32_t)(uintptr_t)(CTkTrade_TradeCancel((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t *)(uintptr_t)(out_eax)));
    eax = t7;
E_10151ce7:
    *out_esi = in_esi;
    return eax & 0xffffff00u;
L_10151ceb: ;
E_10151ceb:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));

    t8 = CTkMenuMng_CTkMenuMng_IsPropertyWindow(XI_CAST(struct CTkMenuMng *, 0x10621838u), 0x20000u, edx, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
E_10151cfa:
    if ((uint8_t)eax == 0u) goto L_10151d0b;
E_10151cfe:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));

    t10 = (uint32_t)(uintptr_t)(CTkTrade_TradeCancel((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t *)(uintptr_t)(out_eax)));
    eax = t10;
E_10151d07:
    *out_esi = in_esi;
    return eax & 0xffffff00u;
L_10151d0b: ;
E_10151d0b:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));

    t11 = (YkWndItem_Open(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))), (XI_GLOBAL(uint32_t, 0x10578488u)), in_df, in_ebp, in_ebx, in_edi, in_esi, in_zf, in_esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
E_10151d1d:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));

    t13 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1036f718u, 1u, 0u, in_ebx, 0x10621838u, in_edi, edx, in_esi, in_zf, in_ebx, in_edi, in_esi, 0x1036f718u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
E_10151d30:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));

    t15 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10371d84u, 1u, 0u, in_ebx, 0x10621838u, in_edi, edx, in_esi, in_zf, in_ebx, in_edi, in_esi, 0x10371d84u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
E_10151d43:
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));

    CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10371d70u, 1u, 0u, in_ebx, 0x10621838u, in_edi, edx, in_esi, in_zf, in_ebx, in_edi, in_esi, 0x10371d70u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_10151d56:
    xi_st32(self + (196), (uint32_t)(3u));
    xi_st32(self + (192), (uint32_t)(3u));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578484u))) + (8)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578484u))) + (8));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578484u))) + (8));
        edx = (XI_GLOBAL(uint32_t, 0x10578484u));
E_10151d74:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));

    t17 = (uint32_t)(uintptr_t)(CTkTrade_TradeCancel((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t *)(uintptr_t)(out_eax)));
        t18 = (*out_edx);
        eax = t17;
        edx = t18;
E_10151d7d:
        if ((uint8_t)eax != 0u)
        {
E_10151d81:
            *out_eax = eax;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));

            t19 = CTkTrade_RequestExitTradeMode(edx, (uint32_t *)(uintptr_t)(out_edx));
            eax = t19;
        }
    }
E_10151d88:
    *out_esi = in_esi;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}

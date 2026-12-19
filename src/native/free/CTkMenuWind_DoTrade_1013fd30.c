/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013fd30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuWind_DoTrade_1013fd30.h"
#include "CTkHandOver_HandOverStart_10139dc0.h"
#include "CTkMenuMng_CTkMenuMng_OpenDrawMenu_1015e530.h"
#include "CTkTrade_ShowInvalidTargetMessage_10152100.h"
#include "CTkTrade_TradeMenuSelected_10151e40.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "YkMyroom_fn_101cc0d0_101cc0d0.h"
#include "chat_sender_is_blacklisted_100e0a50.h"
#include "gcZoneCharID_100fc510.h"

uint32_t CTkMenuWind_DoTrade(uint32_t pnx_entry, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_esi, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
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
;
    switch (pnx_entry)
    {
    case 0x1013fd44u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1013fd44;
    case 0x1013fd56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1013fd56;
    case 0x1013fd5eu: ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1013fd5e;
    case 0x1013fd6au: ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1013fd6a;
    case 0x1013fd78u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1013fd78;
    case 0x1013fd81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1013fd81;
    case 0x1013fd8eu: ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1013fd8e;
    case 0x1013fd9fu: ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1013fd9f;
    case 0x1013fda7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; goto E_1013fda7;
    case 0x1013fdaeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1013fdae;
    case 0x1013fdb6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; goto E_1013fdb6;
    case 0x1013fdc1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1013fdc1;
    case 0x1013fdc8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1013fdc8;
    case 0x1013fdd4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1013fdd4;
    case 0x1013fddeu: ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1013fdde;
    case 0x1013fdedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1013fded;
    case 0x1013fdf0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1013fdf0;
    case 0x1013fdf6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; goto E_1013fdf6;
    case 0x1013fdfeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; goto E_1013fdfe;
    case 0x1013fe0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1013fe0e;
    case 0x1013fe18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; goto E_1013fe18;
    case 0x1013fe1eu: ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1013fe1e;
    case 0x1013fe23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; goto E_1013fe23;
    case 0x1013fe24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1013fe24;
    case 0x1013fe2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; goto E_1013fe2f;
    case 0x1013fe44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1013fe44;
    case 0x1013fe58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1013fe58;
    default: break;
    }
E_1013fd30:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578484u))) + (116)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10578484u));
        edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578484u))) + (116));
        goto L_1013fd5e;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x10578484u));
    edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578484u))) + (116));
E_1013fd44:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-16)));

    t1 = CTkTrade_TradeMenuSelected(0u, XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), in_df, in_ebp, ebx, in_edi, edx, esi, in_ebp, ebx, in_edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    eax = t1;
E_1013fd56:
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    return eax;
L_1013fd5e: ;
E_1013fd5e:
    if (arg_0x4 == 0u) goto L_1013fe1e;
    esi = arg_0x4;
E_1013fd6a:
    if (!(xi_ld32(XI_PTR(unsigned char *, esi) + (288)) >> 0xdu & 1u))
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (288)) >> 0xdu;
        goto L_1013fd8e;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (288)) >> 0xdu;
E_1013fd78:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(esi + 0x74u));
    *out_eax = 0u;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));

    t2 = (CTkTrade_ShowInvalidTargetMessage(0u, esi + 0x74u, in_df, eax, in_ebp, in_edi, edx, esi), 0u);
    eax = t2;
E_1013fd81:
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    return eax & 0xffffff00u;
L_1013fd8e: ;
E_1013fd8e:
    if ((xi_ld32(XI_PTR(unsigned char *, esi) + (120)) & 0xff000000u) != 0x1000000u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, esi) + (120)) & 0xff000000u;
        goto L_1013fdde;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, esi) + (120)) & 0xff000000u;
E_1013fd9f:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x43u));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));

    t3 = YkMyroom_fn_101cc0d0(XI_CAST(struct YkMyroom *, (*out_ecx)), 0x43u, 0u, 0u, ebx, edx, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
E_1013fda7:
    if ((uint8_t)eax != 0u) goto L_1013fdb6;
E_1013fdae:
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    return eax;
L_1013fdb6: ;
E_1013fdb6:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi + 0x74u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));

    t6 = pnx_gcall(0x10152490u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(esi + 0x74u), 1u);
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
    esi = esi + 0x74u;
E_1013fdc1:
    if ((uint8_t)eax == 0u) goto L_1013fe0e;
E_1013fdc8:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(esi));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));

    t8 = (CTkHandOver_HandOverStart(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x105781f0u))), esi, 0u, ebx, (XI_GLOBAL(uint32_t, 0x105781f0u)), 0u, esi, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    eax = t8;
E_1013fdd4:
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    return (eax & 0xffffff00u) | 1u;
L_1013fdde: ;
E_1013fdde:
    t9 = xi_ld16(XI_PTR(unsigned char *, esi) + (528));
    if ((uint16_t)t9 != 0u)
    {
        eax = esi + 0x214u;
    }
    else
    {
E_1013fded:
        eax = esi + 0x7cu;
    }
E_1013fdf0:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));

    t10 = (chat_sender_is_blacklisted(ecx, 0u, ebx, 0u, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
E_1013fdf6:
    if (eax != 1u) goto L_1013fe18;
E_1013fdfe:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0xb3u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));

    t12 = ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0xb3u, 0u, 0u, 0u, ebx, 0u, edx, esi, 0u, 0u, 0u, 0u, edx, 0xb3u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    eax = t12;
L_1013fe0e: ;
E_1013fe0e:
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    return eax & 0xffffff00u;
L_1013fe18: ;
E_1013fe18:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(esi + 0x74u));
    loc_14 = esi + 0x74u;
L_1013fe24: ;
E_1013fe24:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));

    t15 = CTkTrade_TradeMenuSelected(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578484u))), loc_14, in_df, in_ebp, ebx, in_edi, edx, esi, in_ebp, ebx, in_edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
E_1013fe2f:
    t17 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057823cu))) + (8));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t17));
    *out_ebx = (in_ebx & 0xffffff00u) | (uint8_t)eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));

    (CTkMenuMng_CTkMenuMng_OpenDrawMenu(0u, XI_CAST(struct CTkMenuMng *, 0x10621838u), t17, in_ebp, ebx, 0x10621838u, in_edi, edx, esi, (XI_GLOBAL(uint32_t, 0x1057823cu)), in_ebp, ebx, in_edi, edx, esi, t17, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    ebx = (in_ebx & 0xffffff00u) | (uint8_t)eax;
E_1013fe44:
    t18 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578170u))) + (8));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t18));
    *out_ebx = ebx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));

    t19 = (CTkMenuMng_CTkMenuMng_OpenDrawMenu(0u, XI_CAST(struct CTkMenuMng *, 0x10621838u), t18, in_ebp, ebx, 0x10621838u, in_edi, (XI_GLOBAL(uint32_t, 0x10578170u)), esi, t18, in_ebp, ebx, in_edi, (XI_GLOBAL(uint32_t, 0x10578170u)), esi, t18, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    eax = t19;
E_1013fe58:
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    return (eax & 0xffffff00u) | (uint8_t)ebx;
L_1013fe1e: ;
E_1013fe1e:
    *out_eax = 0u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));

    t13 = gcZoneCharID((uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
E_1013fe23:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
    loc_14 = eax;
    goto L_1013fe24;
    return eax;
}

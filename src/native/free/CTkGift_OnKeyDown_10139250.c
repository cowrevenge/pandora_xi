/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10139250.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkGift_OnKeyDown_10139250.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkTrade_RequestExitTradeMode_10151d90.h"
#include "CTkTrade_TradeCancel_10151340.h"
#include "YmSePlayWindowSelect_10037e90.h"

void CTkGift_OnKeyDown(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edx, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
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
    case 0x1013925au: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; goto E_1013925a;
    case 0x1013925fu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; goto E_1013925f;
    case 0x10139268u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; goto E_10139268;
    case 0x1013926bu: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; goto E_1013926b;
    case 0x10139275u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; goto E_10139275;
    case 0x1013927cu: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; goto E_1013927c;
    case 0x101392a6u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; goto E_101392a6;
    case 0x101392bbu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; goto E_101392bb;
    case 0x101392c5u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; goto E_101392c5;
    case 0x101392d0u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; goto E_101392d0;
    case 0x101392d7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_101392d7;
    case 0x101392ddu: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; goto E_101392dd;
    case 0x101392ebu: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; goto E_101392eb;
    case 0x101392fau: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_101392fa;
    case 0x101392feu: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_101392fe;
    case 0x10139307u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10139307;
    case 0x1013930cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1013930c;
    default: break;
    }
E_10139250:
    if ((uint32_t)(int16_t)arg_0x4 == 2u)
    {
        eax = (uint32_t)(int16_t)arg_0x4 - 2u;
        goto L_101392bb;
    }
    eax = (uint32_t)(int16_t)arg_0x4 - 2u;
E_1013925a:
    if (eax == 4u)
    {
        eax = eax - 4u;
        goto L_1013926b;
    }
    eax = eax - 4u;
E_1013925f:
    if (eax == 2u)
    {
        eax = eax - 2u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        goto L_1013930c;
    }
    eax = eax - 2u;
L_10139268: ;
E_10139268:
    return;
L_1013926b: ;
E_1013926b:
    if ((XI_GLOBAL(uint32_t, 0x10578484u)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10578484u));
        goto L_101392a6;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x10578484u));
E_10139275:
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (8)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
        goto L_101392a6;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
E_1013927c:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, eax), 0xau, 0u, in_df, eax, in_ebp, in_ebx, eax, in_edi, machine_edx, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, eax, in_edi, machine_edx, in_esi, 0xau, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t1 = (XI_GLOBAL(uint32_t, 0x10578484u));
    arg_0x8 = (uint32_t)(0u);
    t2 = xi_ld32(XI_PTR(unsigned char *, t1) + (8));
    arg_0x4 = (uint32_t)(t2);
    *out_edx = t1;
    CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (8))), t1, (uint32_t *)(uintptr_t)(out_edx)); return;
L_101392a6: ;
E_101392a6:
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t3 = CTkTrade_TradeCancel(XI_CAST(unsigned char *, ecx), eax, &pnx_callee_eax);
    t4 = machine_edx;
    *out_edx = t4;
    t5 = CTkTrade_RequestExitTradeMode(edx, edx, &pnx_callee_edx);
    t6 = machine_edx;
    *out_edx = t6;
    return;
L_101392bb: ;
E_101392bb:
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (90)) != 2u) goto L_10139268;
    ecx = xi_ld32(self + (8));
E_101392c5:
    if ((uint32_t)(int16_t)arg_0x8 - 1u > 3u)
    {
        eax = (uint32_t)(int16_t)arg_0x8 - 1u;
        edx = in_edx;
        goto L_1013930c;
    }
    eax = (uint32_t)(int16_t)arg_0x8 - 1u;
E_101392d0:
    t7 = xi_ld32(XI_PTR(unsigned char *, 0x10139330u + eax * 4u));
    switch (t7 - XI_RD)
    {
    case 0x101392d7u: goto L_101392d7;
    case 0x101392ddu: goto L_101392dd;
    case 0x101392ebu: goto L_101392eb;
    case 0x101392fau: goto L_101392fa;
    default: XI_TRAP(0x101392d0u, "switch");
    }
    return;
L_101392d7: ;
E_101392d7:
    loc_8 = 5u;
L_101392fe: ;
E_101392fe:
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578484u))) + (8));
    edx = (XI_GLOBAL(uint32_t, 0x10578484u));
L_10139307: ;
E_10139307:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t8 = (CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, ecx), loc_8, 0u, in_df, eax, in_ebp, in_ebx, ecx, in_edi, machine_edx, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, eax, in_edi, machine_edx, in_esi, loc_8, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t9 = in_ecx;
    t10 = machine_edx;
    eax = t8;
    ecx = t9;
    edx = t10;
L_1013930c: ;
E_1013930c:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (YmSePlayWindowSelect(XI_CAST(unsigned char *, ecx), ecx, edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
    t11 = machine_edx;
    t12 = (XI_GLOBAL(uint32_t, 0x10578484u));
    arg_0x8 = (uint32_t)(0u);
    t13 = xi_ld32(XI_PTR(unsigned char *, t12) + (8));
    arg_0x4 = (uint32_t)(t13);
    *out_edx = t11;
    CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (8))), t11, (uint32_t *)(uintptr_t)(out_edx)); return;
L_101392dd: ;
E_101392dd:
    eax = (XI_GLOBAL(uint32_t, 0x10578484u));
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578484u))) + (8));
    edx = in_edx;
    loc_8 = 6u;
    goto L_10139307;
L_101392eb: ;
E_101392eb:
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578484u))) + (8));
    edx = in_edx;
    loc_8 = 7u;
    goto L_10139307;
L_101392fa: ;
E_101392fa:
    loc_8 = 8u;
    goto L_101392fe;
}

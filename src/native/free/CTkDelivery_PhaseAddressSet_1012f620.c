/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012f620.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDelivery_PhaseAddressSet_1012f620.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMsgWinData_CTkMsgWinData_AddMsg_10129de0.h"
#include "CTkStringDlg_GetStatus_1014f820.h"
#include "CTkStringDlg_GetString_1014f810.h"
#include "YmSePlayBeep_10037c50.h"
#include "fn_10312090_10312090.h"
#include "normalize_player_name_case_10077c30.h"

void CTkDelivery_PhaseAddressSet(unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[124];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 84;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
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
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578470u))) + (8)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578470u))) + (8));
        ecx = (XI_GLOBAL(uint32_t, 0x10578470u));
        goto L_1012f651;
    }
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    t1 = xi_ld32(self + (8));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-56), xi_ld32(pnx_sp0 + (-36)));
    (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t1, 0u, in_edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st16(self + (436), (uint16_t)(0x18u));
    return;
L_1012f651: ;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-40)));
    t2 = (CTkStringDlg_GetStatus(XI_CAST(uint32_t *, ecx), &pnx_callee_eax), 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if ((uint16_t)t2 == 0u)
    {
        ecx = t3;
        edx = t4;
        edi = t2;
    }
    else
    {
        eax = t2;
        edi = t2;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
        xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578470u))) + (348), (uint16_t)(0u));
        t5 = xi_ld32(self + (8));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t5));
        xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
        (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t5, 0u, t5, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t6 = (*out_ecx);
        t7 = (*out_edx);
        ecx = t6;
        edx = t7;
    }
    if ((uint32_t)(int16_t)edi > 5u)
    {
        eax = (uint32_t)(int16_t)edi;
        edi = xi_ld32(pnx_sp0 + (-40));
        goto L_1012f73e;
    }
    eax = (uint32_t)(int16_t)edi;
    edi = xi_ld32(pnx_sp0 + (-40));
    t8 = xi_ld32(XI_PTR(unsigned char *, 0x1012f770u + eax * 4u));
    switch (t8 - XI_RD)
    {
    case 0x1012f691u: goto L_1012f691;
    case 0x1012f6fcu: goto L_1012f6fc;
    case 0x1012f713u: goto L_1012f713;
    case 0x1012f73eu: goto L_1012f73e;
    case 0x1012f76au: goto L_1012f76a;
    default: XI_TRAP(0x1012f68au, "switch");
    }
    return;
L_1012f691: ;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x20u));
    *out_edx = edx;
    t11 = (XI_GLOBAL(uint32_t, 0x10578470u));
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    t12 = (CTkStringDlg_GetString(t11, &pnx_callee_eax), 0u);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t12));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    *out_edx = t14;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-36)));
    t15 = fn_10312090((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), t12, 0x20u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t16 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    *out_edx = t16;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-24)));
    t17 = normalize_player_name_case(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), (*out_ecx), (*out_edx), t15, (*out_edx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), (uint32_t *)(uintptr_t)(out_edx));
    t18 = (*out_ecx);
    t19 = (*out_edx);
    if ((uint8_t)t17 == 0u)
    {
        eax = t17;
        ecx = t18;
        edx = t19;
        goto L_1012f73e;
    }
    ecx = t18;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x20u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1c6u));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-36)));
    t20 = (uint32_t)(uintptr_t)(fn_10312090((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1c6u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), 0x20u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1c6u), (*out_edx), (uint32_t *)(uintptr_t)(out_edx)));
    t21 = (*out_edx);
    t22 = xi_ld32(self + (8));
    xi_st8(self + (498), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    (CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, t22), 1u, 0u, in_df, t20, in_ebp, in_ebx, t22, edi, (*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, t20, edi, (*out_edx), in_esi, 1u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (93), (uint8_t)(1u));
    xi_st16(self + (436), (uint16_t)(7u));
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    *out_edi = edi;
    return;
L_1012f6fc: ;
    xi_st16(self + (438), (uint16_t)(0x18u));
    xi_st16(self + (436), (uint16_t)(0x15u));
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    *out_edi = edi;
    return;
L_1012f713: ;
    if ((XI_GLOBAL(uint32_t, 0x10578158u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10578158u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x32u));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
        t9 = CTkMsgWinData_CTkMsgWinData_AddMsg(XI_CAST(struct CTkMsgWinData *, ecx), 0x32u, 0u, in_df, in_ebp, in_ebx, edi, edx, 0u, in_of, 0u, in_sf, in_zf, edx, 0x32u, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
    }
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
    (CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 0u, in_df, eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), edi, (*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, eax, edi, (*out_edx), in_esi, 5u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    xi_st16(self + (436), (uint16_t)(0xfu));
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    *out_edi = edi;
    return;
L_1012f73e: ;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
    t23 = (YmSePlayBeep(XI_CAST(unsigned char *, ecx), ecx, edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    *out_edx = (XI_GLOBAL(uint32_t, 0x10578470u));
    t24 = (XI_GLOBAL(uint32_t, 0x10578470u));
    (CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t24) + (8))), 1u, 0u, in_df, t23, in_ebp, in_ebx, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t24) + (8))), edi, (*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, t23, edi, (*out_edx), in_esi, 1u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t25 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    t26 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578470u))) + (8));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t26));
    (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t26, 0u, t25, (uint32_t *)(uintptr_t)(out_edx)), 0u);
L_1012f76a: ;
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    *out_edi = edi;
    return;
}

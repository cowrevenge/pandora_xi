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

void CTkDelivery_PhaseAddressSet(unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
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

    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578470u)) + 8u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578470u)) + 8u));
        ecx = (XI_GLOBAL(uint32_t, 0x10578470u));
        goto L_1012f651;
    }
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t1));
    CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t1, 0u, in_edx, out_edx);
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b4u), (uint16_t)(0x18u));
    return;
L_1012f651: ;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
    *out_edx = in_edx;
    { pnx_callee_eax = eax; t2 = (CTkStringDlg_GetStatus(XI_CAST(uint32_t *, ecx), &pnx_callee_eax), pnx_callee_eax); }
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
        xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578470u)) + 0x15cu), (uint16_t)(0u));
        t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t5));
        CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t5, 0u, t5, out_edx);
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
    switch (eax)
    {
    case 1: goto L_1012f691;
    case 2: goto L_1012f6fc;
    case 5: goto L_1012f713;
    case 3: case 4: goto L_1012f73e;
    case 0: goto L_1012f76a;
    default: XI_TRAP(0u, "switch");
    }
    return;
L_1012f691: ;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x20u));
    *out_edx = edx;
    t11 = (XI_GLOBAL(uint32_t, 0x10578470u));
    { pnx_callee_eax = (*out_eax); t12 = (CTkStringDlg_GetString(t11, &pnx_callee_eax), pnx_callee_eax); }
    t13 = (*out_ecx);
    t14 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t12));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    *out_edx = t14;
    t15 = fn_10312090((uint32_t)(pnx_sp0_src + (uint32_t)(-32)), t12, 0x20u, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), (*out_edx), out_edx);
    t16 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
    *out_edx = t16;
    { xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32)))); xi_st32(pnx_sp0 + (-44), (uint32_t)(xi_ld32(pnx_sp0 + (-44)))); xi_st32(pnx_sp0 + (-40), (uint32_t)(0x20u)); xi_st32(pnx_sp0 + (-36), (uint32_t)(xi_ld32(pnx_sp0 + (-36)))); xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); t17 = normalize_player_name_case(XI_CAST(unsigned char *, (*out_ecx)), t15, (*out_edx), t15, (pnx_sp0_src - 0x38u), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), out_ecx, out_edx); }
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
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x1c6u));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
    t20 = fn_10312090((uint32_t)(uintptr_t)(self) + 0x1c6u, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x20u, (uint32_t)(uintptr_t)(self) + 0x1c6u, (*out_edx), out_edx);
    t21 = (*out_edx);
    t22 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1f2u), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, t22), 0u, 0u, in_df, t20, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (*out_esi), (pnx_sp0_src - 0x30u), 1u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x5du), (uint8_t)(1u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b4u), (uint16_t)(7u));
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    *out_edi = edi;
    return;
L_1012f6fc: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b6u), (uint16_t)(0x18u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b4u), (uint16_t)(0x15u));
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    *out_edi = edi;
    return;
L_1012f713: ;
    if ((XI_GLOBAL(uint32_t, 0x10578158u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10578158u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x32u));
        *out_edx = edx;
        t9 = CTkMsgWinData_CTkMsgWinData_AddMsg(XI_CAST(struct CTkMsgWinData *, ecx), 0u, 0u, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x2cu), 0x32u, (0x32u >> 8), (0x32u >> 16), &pnx_callee_eax, out_edx);
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
    }
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(5u));
    CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 0u, 0u, in_df, eax, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (*out_esi), (pnx_sp0_src - 0x30u), 5u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b4u), (uint16_t)(0xfu));
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    *out_edi = edi;
    return;
L_1012f73e: ;
    *out_eax = eax;
    t23 = YmSePlayBeep(XI_CAST(unsigned char *, ecx), (*out_edx), (*out_esi), (pnx_sp0_src - 0x28u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    *out_edx = (XI_GLOBAL(uint32_t, 0x10578470u));
    t24 = (XI_GLOBAL(uint32_t, 0x10578470u));
    CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t24 + 8u))), 0u, 0u, in_df, t23, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (*out_esi), (pnx_sp0_src - 0x30u), 1u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t25 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    t26 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578470u)) + 8u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t26));
    CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t26, 0u, t25, out_edx);
L_1012f76a: ;
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    *out_edi = edi;
    return;
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012ccd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkChat_OnInitialUpdatePrimitive_1012ccd0.h"
#include "CTkChat_OnInitialUpdatePrimitive_test_member_helper_100a3600.h"
#include "CTkChat_SetChatMode_1012cc20.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp_101186a0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "FsAcquaintanceContainer_getCurrentTellPersonIndex_1012d1d0.h"
#include "FsPreParser_get_currentIndex_101ad830.h"
#include "gcGroupComlinkActiveGet_100e9730.h"
#include "player_get_linkshell_id_100e3730.h"

void CTkChat_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = FsAcquaintanceContainer_getCurrentTellPersonIndex(edx, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    xi_st16(self + (20), (uint16_t)((uint16_t)t1));
    *out_edx = t2;
    t3 = (FsPreParser_get_currentIndex(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x10662da4u))), &pnx_callee_eax), 0u);
    t4 = (*out_edx);
    if (t3 - 2u > 0xau)
    {
        eax = t3 - 2u;
        edx = t4;
        goto L_1012cd28;
    }
    eax = t3 - 2u;
    edx = t4;
    t5 = xi_ld32(XI_PTR(unsigned char *, 0x1012cdf8u + eax * 4u));
    switch (t5 - XI_RD)
    {
    case 0x1012ccf8u: goto L_1012ccf8;
    case 0x1012cd00u: goto L_1012cd00;
    case 0x1012cd08u: goto L_1012cd08;
    case 0x1012cd10u: goto L_1012cd10;
    case 0x1012cd18u: goto L_1012cd18;
    case 0x1012cd20u: goto L_1012cd20;
    case 0x1012cd28u: goto L_1012cd28;
    default: XI_TRAP(0x1012ccf1u, "switch");
    }
    return;
L_1012ccf8: ;
    xi_st16(self + (22), (uint16_t)(2u));
L_1012cd2e: ;
    t6 = xi_ld32(self + (8));
    t7 = (eax & 0xffff0000u) | xi_ld16(self + (22));
    *out_ebx = 0u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t8 = (CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, t6), t7, 0u, in_df, t7, in_ebp, in_ebx, t6, in_edi, (*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, t7, in_edi, (*out_edx), in_esi, t7, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t9 = (*out_edx);
    *out_edi = t6;
    *out_edx = t9;
    (CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, XI_CAST(struct CTkMenuCtrlData *, t6), in_af, in_cf, in_df, eax, in_ebp, in_ebx, t6, in_edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_edi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t10 = (*out_edx);
    t11 = (XI_GLOBAL(uint32_t, 0x10578474u));
    xi_st32(XI_PTR(unsigned char *, t11) + (40), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t11) + (32), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t11) + (36), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, t11) + (48), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t11) + (52), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t11) + (44), (uint32_t)(0x3e8u));
    *out_edx = t10;
    CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1036f630u, 1u, 0u, in_ebx, 0x10621838u, in_edi, edx, in_esi, in_zf, in_ebx, in_edi, in_esi, 0x1036f630u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    *out_ecx = t12;
    *out_edx = t13;
    t14 = (player_get_linkshell_id(&pnx_callee_eax), 0u);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if ((uint16_t)t14 != 0u)
    {
        ecx = t15;
        edx = t16;
    }
    else
    {
        ecx = t15;
        edx = t16;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t17 = gcGroupComlinkActiveGet(XI_CAST(unsigned char *, ecx), 0u, 0u, 0u, 1u, eax, (uint32_t *)(uintptr_t)(out_edx));
        t18 = (*out_ecx);
        t19 = (*out_edx);
        if ((uint8_t)t17 != 0u)
        {
            ecx = t18;
            edx = t19;
        }
        else
        {
            eax = t17;
            edx = t19;
            *out_edx = edx;
            t20 = xi_ld32(self + (8));
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
            (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, t20), 5u, 4u, eax, t20, 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t21 = (*out_ecx);
            t22 = (*out_edx);
            ecx = t21;
            edx = t22;
        }
    }
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t23 = (player_get_linkshell_id(&pnx_callee_eax), 0u);
    t24 = (*out_ecx);
    t25 = (*out_edx);
    if ((uint16_t)t23 != 0u)
    {
        ecx = t24;
        edx = t25;
    }
    else
    {
        ecx = t24;
        edx = t25;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t26 = gcGroupComlinkActiveGet(XI_CAST(unsigned char *, ecx), 0u, 0u, 0u, 2u, eax, (uint32_t *)(uintptr_t)(out_edx));
        t27 = (*out_ecx);
        t28 = (*out_edx);
        if ((uint8_t)t26 != 0u)
        {
            ecx = t27;
            edx = t28;
        }
        else
        {
            eax = t26;
            edx = t28;
            *out_edx = edx;
            t29 = xi_ld32(self + (8));
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
            (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, t29), 5u, 5u, eax, t29, 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t30 = (*out_ecx);
            t31 = (*out_edx);
            ecx = t30;
            edx = t31;
        }
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t32 = CTkChat_OnInitialUpdatePrimitive_test_member_helper(eax);
    t33 = (*out_edx);
    if ((uint8_t)t32 != 0u)
    {
        eax = t32;
        edx = t33;
    }
    else
    {
        eax = t32;
        edx = t33;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t34 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 6u, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t35 = (*out_edx);
        eax = t34;
        edx = t35;
    }
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066268cu))) + (269), (uint8_t)(1u));
    t36 = (edx & 0xffff0000u) | xi_ld16(self + (22));
    *out_eax = eax;
    *out_edx = t36;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t37 = (CTkChat_SetChatMode(t36), 0u);
    t38 = (*out_edx);
    xi_st8(self + (24), (uint8_t)(0u));
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = t38;
    return;
L_1012cd00: ;
    xi_st16(self + (22), (uint16_t)(3u));
    goto L_1012cd2e;
L_1012cd08: ;
    xi_st16(self + (22), (uint16_t)(4u));
    goto L_1012cd2e;
L_1012cd10: ;
    xi_st16(self + (22), (uint16_t)(5u));
    goto L_1012cd2e;
L_1012cd18: ;
    xi_st16(self + (22), (uint16_t)(6u));
    goto L_1012cd2e;
L_1012cd20: ;
    xi_st16(self + (22), (uint16_t)(7u));
    goto L_1012cd2e;
L_1012cd28: ;
    xi_st16(self + (22), (uint16_t)(1u));
    goto L_1012cd2e;
}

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

uint32_t CTkChat_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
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
    t1 = FsAcquaintanceContainer_getCurrentTellPersonIndex((*out_edx), (pnx_sp0_src - 0x10u), out_edx);
    t2 = (*out_edx);
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint16_t)((uint16_t)t1));
    *out_edx = t2;
    { pnx_callee_eax = (*out_eax); t3 = (FsPreParser_get_currentIndex(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x10662da4u))), &pnx_callee_eax), pnx_callee_eax); }
    t4 = (*out_edx);
    if (t3 - 2u > 0xau)
    {
        eax = t3 - 2u;
        edx = t4;
        goto L_1012cd28;
    }
    eax = t3 - 2u;
    edx = t4;
    switch (eax)
    {
    case 2: goto L_1012ccf8;
    case 3: goto L_1012cd00;
    case 4: goto L_1012cd08;
    case 10: goto L_1012cd10;
    case 9: goto L_1012cd18;
    case 1: case 7: goto L_1012cd20;
    case 0: case 5: case 6: case 8: goto L_1012cd28;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_1012ccf8: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u), (uint16_t)(2u));
L_1012cd2e: ;
    t6 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    t7 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u));
    *out_ebx = 0u;
    *out_edx = edx;
    t8 = CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, t6), in_af, in_cf, in_df, t7, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), reg_esi, (pnx_sp0_src - 0x18u), t7, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t9 = (*out_edx);
    *out_edi = t6;
    *out_edx = t9;
    { pnx_callee_eax = (*out_eax); CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, XI_CAST(struct CTkMenuCtrlData *, t6), in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebp, (*out_edi), reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t10 = (*out_edx);
    t11 = (XI_GLOBAL(uint32_t, 0x10578474u));
    xi_st32(XI_PTR(unsigned char *, t11 + 0x28u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t11 + 0x20u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t11 + 0x24u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, t11 + 0x30u), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t11 + 0x34u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t11 + 0x2cu), (uint32_t)(0x3e8u));
    *out_edx = t10;
    { pnx_callee_eax = (*out_eax); CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), in_cf, reg_ebp, (*out_ebx), (*out_edi), reg_esi, in_zf, (*out_ebx), (*out_edi), reg_esi, (pnx_sp0_src - 0x1cu), 0x1036f630u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t12 = (*out_ecx);
    t13 = (*out_edx);
    *out_ecx = t12;
    *out_edx = t13;
    { pnx_callee_eax = (*out_eax); t14 = (player_get_linkshell_id(&pnx_callee_eax), pnx_callee_eax); }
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
        t17 = gcGroupComlinkActiveGet(XI_CAST(unsigned char *, ecx), 1u, 0u, 0u, 0u, (*out_eax), out_edx);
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
            t20 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
            CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, t20), 5u, 4u, (*out_edi), (*out_edx), reg_esi, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            t21 = (*out_ecx);
            t22 = (*out_edx);
            ecx = t21;
            edx = t22;
        }
    }
    *out_ecx = ecx;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t23 = (player_get_linkshell_id(&pnx_callee_eax), pnx_callee_eax); }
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
        t26 = gcGroupComlinkActiveGet(XI_CAST(unsigned char *, ecx), 2u, 0u, 0u, 0u, (*out_eax), out_edx);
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
            t29 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
            CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, t29), 5u, 5u, (*out_edi), (*out_edx), reg_esi, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            t30 = (*out_ecx);
            t31 = (*out_edx);
            ecx = t30;
            edx = t31;
        }
    }
    *out_edx = edx;
    t32 = CTkChat_OnInitialUpdatePrimitive_test_member_helper(&pnx_callee_eax);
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
        t34 = CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 5u, 6u, (*out_edi), (*out_edx), reg_esi, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t35 = (*out_edx);
        eax = t34;
        edx = t35;
    }
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066268cu)) + 0x10du), (uint8_t)(1u));
    t36 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u));
    *out_eax = eax;
    *out_edx = t36;
    t37 = CTkChat_SetChatMode(t36);
    t38 = (*out_edx);
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint8_t)(0u));
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = t38;
    return t37;
L_1012cd00: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u), (uint16_t)(3u));
    goto L_1012cd2e;
L_1012cd08: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u), (uint16_t)(4u));
    goto L_1012cd2e;
L_1012cd10: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u), (uint16_t)(5u));
    goto L_1012cd2e;
L_1012cd18: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u), (uint16_t)(6u));
    goto L_1012cd2e;
L_1012cd20: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u), (uint16_t)(7u));
    goto L_1012cd2e;
L_1012cd28: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u), (uint16_t)(1u));
    goto L_1012cd2e;
    return 0u;
}

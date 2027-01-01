/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012dbb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDbAccount_OnKeyDown_1012dbb0.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "TextInputFiles_CloseTextInput_101c68a0.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"

uint32_t CTkDbAccount_OnKeyDown(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_eax, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_edi = in_edi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x1012dbc2u: in_eax = machine_eax; in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1012dbc2;
    case 0x1012dbceu: eax = machine_eax; in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1012dbce;
    case 0x1012dbddu: in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1012dbdd;
    case 0x1012dbe4u: eax = machine_eax; in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1012dbe4;
    case 0x1012dc1du: eax = machine_eax; in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1012dc1d;
    case 0x1012dc56u: eax = machine_eax; in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1012dc56;
    case 0x1012dc8fu: eax = machine_eax; in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1012dc8f;
    case 0x1012dcc8u: eax = machine_eax; in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1012dcc8;
    case 0x1012dce1u: eax = machine_eax; self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1012dce1;
    case 0x1012dcecu: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1012dcec;
    case 0x1012dcf3u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1012dcf3;
    case 0x1012dd09u: edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1012dd09;
    case 0x1012dd2du: eax = machine_eax; edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1012dd2d;
    default: break;
    }

    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14cu)) != 0u) goto L_1012dce1;
    E_1012dbc2: ;
    if ((uint16_t)arg1 != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1012dd2d;
    }
    E_1012dbce: ;
    if ((uint32_t)(int16_t)arg2 - 1u > 8u)
    {
        eax = (uint32_t)(int16_t)arg2 - 1u;
        edx = in_edx;
        goto L_1012dd2d;
    }
    E_1012dbdd: ;
    switch ((uint32_t)(int16_t)arg2 - 1u)
    {
    case 0: goto L_1012dbe4;
    case 1: goto L_1012dc1d;
    case 2: goto L_1012dc56;
    case 3: goto L_1012dc8f;
    case 8: goto L_1012dcc8;
    case 4: case 5: case 6: case 7: eax = (uint32_t)(int16_t)arg2 - 1u; edx = in_edx; goto L_1012dd2d;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_1012dbe4: ;
    E_1012dbe4: ;
    t23 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14cu), (uint8_t)(1u));
    t24 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, t23 + 0x4cu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x148u), (uint32_t)(t24));
    xi_st8(XI_PTR(unsigned char *, t23 + 0x62u), (uint8_t)(0u));
    { pnx_callee_eax = t23; *out_edx = in_edx; pnx_callee_esi = (*out_esi); t25 = (TextInputFiles_CloseTextInput((XI_GLOBAL(uint32_t, 0x10662da0u)), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t26 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x138u));
    *out_edx = t26;
    t27 = (XiTextInputManager_textInputManagerOn((XI_GLOBAL(uint32_t, 0x10662da0u)), t26, reg_edi, (*out_esi), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t28 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t28;
    return t27;
L_1012dc1d: ;
    E_1012dc1d: ;
    t17 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14cu), (uint8_t)(1u));
    t18 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, t17 + 0x4cu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x148u), (uint32_t)(t18));
    xi_st8(XI_PTR(unsigned char *, t17 + 0x62u), (uint8_t)(0u));
    { pnx_callee_eax = t17; *out_edx = in_edx; pnx_callee_esi = (*out_esi); t19 = (TextInputFiles_CloseTextInput((XI_GLOBAL(uint32_t, 0x10662da0u)), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t20 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x13cu));
    *out_edx = t20;
    t21 = (XiTextInputManager_textInputManagerOn((XI_GLOBAL(uint32_t, 0x10662da0u)), t20, reg_edi, (*out_esi), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t22 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t22;
    return t21;
L_1012dc56: ;
    E_1012dc56: ;
    t11 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14cu), (uint8_t)(1u));
    t12 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, t11 + 0x4cu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x148u), (uint32_t)(t12));
    xi_st8(XI_PTR(unsigned char *, t11 + 0x62u), (uint8_t)(0u));
    { pnx_callee_eax = t11; *out_edx = in_edx; pnx_callee_esi = (*out_esi); t13 = (TextInputFiles_CloseTextInput((XI_GLOBAL(uint32_t, 0x10662da0u)), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t14 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x140u));
    *out_edx = t14;
    t15 = (XiTextInputManager_textInputManagerOn((XI_GLOBAL(uint32_t, 0x10662da0u)), t14, reg_edi, (*out_esi), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t16 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t16;
    return t15;
L_1012dc8f: ;
    E_1012dc8f: ;
    t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14cu), (uint8_t)(1u));
    t6 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, t5 + 0x4cu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x148u), (uint32_t)(t6));
    xi_st8(XI_PTR(unsigned char *, t5 + 0x62u), (uint8_t)(0u));
    { pnx_callee_eax = t5; *out_edx = in_edx; pnx_callee_esi = (*out_esi); t7 = (TextInputFiles_CloseTextInput((XI_GLOBAL(uint32_t, 0x10662da0u)), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t8 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x144u));
    *out_edx = t8;
    t9 = (XiTextInputManager_textInputManagerOn((XI_GLOBAL(uint32_t, 0x10662da0u)), t8, reg_edi, (*out_esi), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t10 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t10;
    return t9;
L_1012dcc8: ;
    E_1012dcc8: ;
    t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    *out_edx = in_edx;
    t3 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t2, 1u, t2, (*out_edx), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_edx);
    t4 = (*out_edx);
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint8_t)(1u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t4;
    return t3;
L_1012dce1: ;
    E_1012dce1: ;
    if ((uint32_t)(int16_t)arg1 - 1u > 5u)
    {
        eax = (uint32_t)(int16_t)arg1 - 1u;
        edx = in_edx;
        goto L_1012dd2d;
    }
    E_1012dcec: ;
    switch ((uint32_t)(int16_t)arg1 - 1u)
    {
    case 0: case 1: case 2: case 3: goto L_1012dcf3;
    case 4: case 5: goto L_1012dd09;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_1012dcf3: ;
    E_1012dcf3: ;
    t35 = ((uint32_t)(uintptr_t)(self) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x148u));
    *out_ebx = 0u;
    *out_edx = in_edx;
    t36 = CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 0u, 0u, in_df, (uint32_t)(int16_t)arg1 - 1u, reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, reg_edi, (*out_esi), (pnx_sp0_src - 0x14u), t35, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t37 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t37;
    return t36;
L_1012dd09: ;
    E_1012dd09: ;
    t30 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14cu), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, t30 + 0x62u), (uint8_t)(1u));
    { pnx_callee_eax = (uint32_t)(int16_t)arg1 - 1u; *out_edx = t30; pnx_callee_esi = (*out_esi); t31 = (TextInputFiles_CloseTextInput((XI_GLOBAL(uint32_t, 0x10662da0u)), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t32 = (*out_edx);
    *out_edx = t32;
    t33 = (XiTextInputManager_textInputManagerOn((XI_GLOBAL(uint32_t, 0x10662da0u)), 0u, reg_edi, (*out_esi), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t34 = (*out_edx);
    eax = t33;
    edx = t34;
L_1012dd2d: ;
    E_1012dd2d: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10245230.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwTopMenu_OnKeyDown_10245230.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol_10118170.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "CTkMouse_RequestJumpWindow_10124b70.h"
#include "CTkMouse_fn_10037b30_10037b30.h"
#include "YmSePlayBeep_10037c50.h"

uint32_t CIwTopMenu_OnKeyDown(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) == 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
        edx = 1u;
        goto L_102452e1;
    }
    if ((uint32_t)(int16_t)arg1 - 1u > 8u)
    {
        eax = (uint32_t)(int16_t)arg1 - 1u;
        edx = 1u;
        goto L_102452e1;
    }
    switch ((uint32_t)((uint32_t)(int16_t)arg1 - 1u))
    {
    case 0: case 1: case 8: goto L_1024525f;
    case 4: goto L_1024527d;
    case 5: goto L_102452a3;
    case 2: case 3: case 6: case 7: eax = (uint32_t)(int16_t)arg1 - 1u; edx = 1u; goto L_102452e1;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_1024525f: ;
    t18 = (uint32_t)(int16_t)arg2 - 1u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(t18));
    t19 = (XI_GLOBAL(uint32_t, 0x10669078u));
    xi_st32(XI_PTR(unsigned char *, t19 + 0x2cu), (uint32_t)(t18 + 7u));
    *out_eax = t18 + 7u;
    *out_edx = 1u;
    t20 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, t19), (*out_edx), reg_esi, (pnx_sp0_src - 0x8u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t21 = (*out_edx);
    *out_edx = t21;
    return t20;
L_1024527d: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) * 4u + 0x1cu)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
        goto L_1024529a;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)(1u));
    t13 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st8(XI_PTR(unsigned char *, t13 + 0x5du), (uint8_t)(1u));
    *out_eax = eax;
    *out_edx = 1u;
    t14 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, t13), (*out_edx), reg_esi, (pnx_sp0_src - 0x8u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t15 = (*out_edx);
    *out_edx = t15;
    return t14;
L_1024529a: ;
    *out_eax = eax;
    *out_edx = 1u;
    t16 = YmSePlayBeep(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_edx), reg_esi, (pnx_sp0_src - 0x8u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t17 = (*out_edx);
    *out_edx = t17;
    return t16;
L_102452a3: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(2u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669078u)) + 0x2cu), (uint32_t)(9u));
    t2 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st16(XI_PTR(unsigned char *, t3 + 0x4cu), (uint16_t)((uint16_t)(t2 + 1u)));
    t4 = ((uint32_t)(int16_t)arg1 - 1u & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu));
    *out_eax = t4;
    *out_edx = t3;
    { pnx_callee_eax = (*out_eax); t5 = CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol(0u, XI_CAST(struct CTkMenuCtrlData *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), reg_ebx, reg_edi, (*out_edx), reg_esi, reg_edi, reg_esi, (pnx_sp0_src - 0xcu), t4, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
    t8 = CTkMouse_RequestJumpWindow(XI_CAST(unsigned char *, t7), (*out_edx), reg_esi, (pnx_sp0_src - 0x8u), out_edx);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, t9), (*out_edx), reg_esi, (pnx_sp0_src - 0x8u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
L_102452e1: ;
    *out_edx = edx;
    return eax;
}

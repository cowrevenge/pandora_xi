/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10238d60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwPassMenu_OnKeyDown_10238d60.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "SetMusicTrackVolume_B_10037bf0.h"
#include "TextInputFiles_CloseTextInput_101c68a0.h"
#include "XiTextInputContext_setString_101c5f30.h"
#include "XiTextInputManager_doKeydown_101c6920.h"

uint32_t CIwPassMenu_OnKeyDown(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d15;
    uint32_t eax = in_eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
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
    if (xi_ld32(self + (20)) == 1u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_10238e04;
    }
    if ((uint32_t)(int16_t)arg1 - 3u > 3u)
    {
        eax = (uint32_t)(int16_t)arg1 - 3u;
        edx = in_edx;
        goto L_10238e04;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10238e0cu + (uint32_t)(int16_t)arg1 * 4u - 0xcu));
    switch (t1 - XI_RD)
    {
    case 0x10238d8au: goto L_10238d8a;
    case 0x10238da5u: goto L_10238da5;
    case 0x10238de5u: goto L_10238de5;
    case 0x10238df7u: goto L_10238df7;
    default: XI_TRAP(0x10238d83u, "switch");
    }
    return (uint32_t)(eax);
L_10238d8a: ;
    t16 = (XI_GLOBAL(uint32_t, 0x10662da0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t17 = (TextInputFiles_CloseTextInput(t16, (pnx_sp0_src - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    xi_st32(self + (40), (uint32_t)(1u));
    xi_st32(self + (20), (uint32_t)(1u));
    *out_edx = t19;
    t20 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, t18), edx, 0u, (pnx_sp0_src - 0xcu), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t21 = (*out_edx);
    *out_edx = t21;
    return (uint32_t)(eax);
L_10238da5: ;
    t6 = (XI_GLOBAL(uint32_t, 0x10662da0u));
    pnx_esp = pnx_sp0_src - 0x8u;
    (TextInputFiles_CloseTextInput(t6, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    t7 = (*out_ecx);
    eax = 0x103d3c84u;
    ecx = t7;
L_10238dba: ;
    t8 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTRP(unsigned char *, eax + (uint32_t)(uintptr_t)(self) - 0x103d3c84u + 0x18u), (uint8_t)((uint8_t)t8));
    if ((uint8_t)t8 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t8;
        goto L_10238dba;
    }
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x18u - 0x103d3c84u);
    t9 = xi_ld32(self + (56));
    pnx_esp = pnx_sp0_src - 0x8u;
    t10 = XiTextInputContext_setString(XI_CAST(unsigned char *, t9), 0x103d3c84u, 0u, edx, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    xi_st32(self + (40), (uint32_t)(0xffffffffu));
    xi_st32(self + (20), (uint32_t)(1u));
    *out_edx = t12;
    t13 = SetMusicTrackVolume_B(XI_CAST(unsigned char *, t11), edx, 0u, (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_edx);
    d15 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t14;
    xi_fpush(pnx_st, pnx_top, d15);
    return (uint32_t)(eax);
L_10238de5: ;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t4 = (XiTextInputManager_doKeydown((XI_GLOBAL(uint32_t, 0x10662da0u)), 5u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t5 = (*out_edx);
    *out_edx = t5;
    return (uint32_t)(eax);
L_10238df7: ;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t2 = (XiTextInputManager_doKeydown((XI_GLOBAL(uint32_t, 0x10662da0u)), 4u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
L_10238e04: ;
    *out_edx = edx;
    return (uint32_t)(eax);
}

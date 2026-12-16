/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10238d60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwPassMenu_OnKeyDown_10238d60.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "SetMusicTrackVolume_B_10037bf0.h"
#include "TextInputFiles_CloseTextInput_101c68a0.h"
#include "XiTextInputContext_setString_101c5f30.h"
#include "XiTextInputManager_doKeydown_101c6920.h"

void CIwPassMenu_OnKeyDown(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d15;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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
    return;
L_10238d8a: ;
    t16 = (XI_GLOBAL(uint32_t, 0x10662da0u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t17 = (TextInputFiles_CloseTextInput(t16, (uint32_t)(int16_t)arg1 - 3u, t16, in_edx, &pnx_callee_eax), 0u);
    t18 = in_ecx;
    t19 = machine_edx;
    xi_st32(self + (40), (uint32_t)(1u));
    xi_st32(self + (20), (uint32_t)(1u));
    *out_edx = t19;
    t20 = (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, t18), t18, edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
    t21 = machine_edx;
    *out_edx = t21;
    return;
L_10238da5: ;
    t6 = (XI_GLOBAL(uint32_t, 0x10662da0u));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    (TextInputFiles_CloseTextInput(t6, (uint32_t)(int16_t)arg1 - 3u, t6, in_edx, &pnx_callee_eax), 0u);
    t7 = in_ecx;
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
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t10 = XiTextInputContext_setString(XI_CAST(unsigned char *, t9), 0x103d3c84u, 0u, t9, edx, edx, &pnx_callee_eax, &pnx_callee_edx);
    t11 = in_ecx;
    t12 = machine_edx;
    xi_st32(self + (40), (uint32_t)(0xffffffffu));
    xi_st32(self + (20), (uint32_t)(1u));
    *out_edx = t12;
    t13 = (SetMusicTrackVolume_B(XI_CAST(unsigned char *, t11), t11, edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t14 = machine_edx;
    d15 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t14;
    xi_fpush(pnx_st, pnx_top, d15);
    return;
L_10238de5: ;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t4 = (XiTextInputManager_doKeydown((XI_GLOBAL(uint32_t, 0x10662da0u)), 5u, (uint32_t)(int16_t)arg1 - 3u, (XI_GLOBAL(uint32_t, 0x10662da0u)), machine_edx, &pnx_callee_eax), 0u);
    t5 = machine_edx;
    *out_edx = t5;
    return;
L_10238df7: ;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t2 = (XiTextInputManager_doKeydown((XI_GLOBAL(uint32_t, 0x10662da0u)), 4u, (uint32_t)(int16_t)arg1 - 3u, (XI_GLOBAL(uint32_t, 0x10662da0u)), machine_edx, &pnx_callee_eax), 0u);
    t3 = machine_edx;
    eax = t2;
    edx = t3;
L_10238e04: ;
    *out_edx = edx;
    return;
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014f350.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkStringDlg_OnActive_1014f350.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "TargetMenu_SetText_10150ce0.h"

void CTkStringDlg_OnActive(unsigned char *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_8;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((uint8_t)arg1 == 0u) goto L_1014f416;
    if ((uint8_t)arg1 != 1u)
    {
        eax = (uint8_t)arg1 - 1u;
        edx = in_edx;
        goto L_1014f454;
    }
    xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (133), (uint8_t)(1u));
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))) + (116), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))) + (116)) | 1u));
    t1 = (XI_GLOBAL(uint32_t, 0x10578470u));
    xi_st32(XI_PTR(unsigned char *, t1) + (24), (uint32_t)(0u));
    if ((uint32_t)(int8_t)xi_ld8(self + (20)) == 1u)
    {
        edx = t1;
        goto L_1014f3cd;
    }
    eax = (uint32_t)(int8_t)xi_ld8(self + (20)) - 1u;
    edx = t1;
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_1014f454;
    }
    if ((XI_GLOBAL(uint32_t, 0x1057847cu)) == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1057847cu));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t2 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xdu, 0x11u);
        t3 = machine_edx;
        *out_edx = t3;
        t4 = (XI_GLOBAL(uint32_t, 0x1057847cu));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
        (TargetMenu_SetText(XI_CAST(unsigned char *, t4), t2, 2u, eax, edx, 0u, edx, &pnx_callee_edx), 0u);
        t5 = in_ecx;
        t6 = machine_edx;
        ecx = t5;
        edx = t6;
    }
    if ((XI_GLOBAL(uint32_t, 0x105781f8u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
        goto L_1014f454;
    }
    eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
    loc_8 = 0x35u;
L_1014f3fd: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t12 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xeu, loc_8);
    t13 = machine_edx;
    *out_edx = t13;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    t14 = (CTkHelp_SetHelpString(eax, (XI_GLOBAL(uint32_t, 0x105781f8u)), edx), 0u);
    t15 = machine_edx;
    *out_edx = t15;
    return;
L_1014f3cd: ;
    if ((XI_GLOBAL(uint32_t, 0x1057847cu)) == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1057847cu));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t7 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xdu, 0x10u);
        t8 = machine_edx;
        *out_edx = t8;
        t9 = (XI_GLOBAL(uint32_t, 0x1057847cu));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
        (TargetMenu_SetText(XI_CAST(unsigned char *, t9), t7, 2u, eax, edx, 0u, edx, &pnx_callee_edx), 0u);
        t10 = in_ecx;
        t11 = machine_edx;
        ecx = t10;
        edx = t11;
    }
    if ((XI_GLOBAL(uint32_t, 0x105781f8u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
        goto L_1014f454;
    }
    eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
    loc_8 = 0x34u;
    goto L_1014f3fd;
L_1014f416: ;
    xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (133), (uint8_t)(0u));
    t16 = (XI_GLOBAL(uint32_t, 0x1057876cu));
    xi_st8(XI_PTR(unsigned char *, t16) + (116), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, t16) + (116)) & 0xfeu));
    if ((XI_GLOBAL(uint32_t, 0x1057847cu)) == 0u)
    {
        eax = t16;
        edx = in_edx;
    }
    else
    {
        eax = t16;
        ecx = (XI_GLOBAL(uint32_t, 0x1057847cu));
        *out_eax = eax;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t17 = (TargetMenu_SetText(XI_CAST(unsigned char *, ecx), 0u, 2u, eax, edx, 0u, edx, &pnx_callee_edx), 0u);
        t18 = machine_edx;
        eax = t17;
        edx = t18;
    }
    if ((XI_GLOBAL(uint32_t, 0x105781f8u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x105781f8u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t19 = (CTkHelp_SetHelpString(eax, ecx, edx), 0u);
        t20 = machine_edx;
        eax = t19;
        edx = t20;
    }
L_1014f454: ;
    *out_edx = edx;
    return;
}

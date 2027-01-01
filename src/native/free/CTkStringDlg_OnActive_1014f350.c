/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014f350.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkStringDlg_OnActive_1014f350.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "TargetMenu_SetText_10150ce0.h"

uint32_t CTkStringDlg_OnActive(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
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
    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x85u), (uint8_t)(1u));
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu)) + 0x74u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu)) + 0x74u)) | 1u));
    t1 = (XI_GLOBAL(uint32_t, 0x10578470u));
    xi_st32(XI_PTR(unsigned char *, t1 + 0x18u), (uint32_t)(0u));
    if ((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) == 1u)
    {
        edx = t1;
        goto L_1014f3cd;
    }
    eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) - 1u;
    edx = t1;
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_1014f454;
    }
    if ((XI_GLOBAL(uint32_t, 0x1057847cu)) == 0u)
    {
        ecx = (uint32_t)(uintptr_t)(self);
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1057847cu));
        *out_eax = eax;
        *out_edx = edx;
        t2 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x11u, (*out_edx), (pnx_sp0_src - 0x10u), 0xdu, 0x11u, &pnx_callee_eax, out_ecx, out_edx);
        t3 = (*out_edx);
        *out_edx = t3;
        t4 = (XI_GLOBAL(uint32_t, 0x1057847cu));
        TargetMenu_SetText(XI_CAST(unsigned char *, t4), t2, 2u, (*out_eax), (*out_edx), reg_esi, (pnx_sp0_src - 0xcu), out_edx);
        t5 = (*out_ecx);
        t6 = (*out_edx);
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
    t12 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), loc_8, (*out_edx), (pnx_sp0_src - 0x10u), 0xeu, loc_8, &pnx_callee_eax, out_ecx, out_edx);
    t13 = (*out_edx);
    *out_edx = t13;
    { *out_ecx = (XI_GLOBAL(uint32_t, 0x105781f8u)); t14 = CTkHelp_SetHelpString((*out_eax), (pnx_sp0_src - 0xcu), t12, 2u, out_ecx, out_edx); }
    t15 = (*out_edx);
    *out_edx = t15;
    return t14;
L_1014f3cd: ;
    if ((XI_GLOBAL(uint32_t, 0x1057847cu)) == 0u)
    {
        ecx = (uint32_t)(uintptr_t)(self);
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1057847cu));
        *out_eax = eax;
        *out_edx = edx;
        t7 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x10u, (*out_edx), (pnx_sp0_src - 0x10u), 0xdu, 0x10u, &pnx_callee_eax, out_ecx, out_edx);
        t8 = (*out_edx);
        *out_edx = t8;
        t9 = (XI_GLOBAL(uint32_t, 0x1057847cu));
        TargetMenu_SetText(XI_CAST(unsigned char *, t9), t7, 2u, (*out_eax), (*out_edx), reg_esi, (pnx_sp0_src - 0xcu), out_edx);
        t10 = (*out_ecx);
        t11 = (*out_edx);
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
    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x85u), (uint8_t)(0u));
    t16 = (XI_GLOBAL(uint32_t, 0x1057876cu));
    xi_st8(XI_PTR(unsigned char *, t16 + 0x74u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, t16 + 0x74u)) & 0xfeu));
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
        t17 = TargetMenu_SetText(XI_CAST(unsigned char *, ecx), 0u, 2u, (*out_eax), (*out_edx), reg_esi, (pnx_sp0_src - 0xcu), out_edx);
        t18 = (*out_edx);
        eax = t17;
        edx = t18;
    }
    if ((XI_GLOBAL(uint32_t, 0x105781f8u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x105781f8u));
        *out_eax = eax;
        *out_edx = edx;
        { *out_ecx = ecx; t19 = CTkHelp_SetHelpString((*out_eax), (pnx_sp0_src - 0xcu), 0u, 2u, out_ecx, out_edx); }
        t20 = (*out_edx);
        eax = t19;
        edx = t20;
    }
L_1014f454: ;
    *out_edx = edx;
    return eax;
}

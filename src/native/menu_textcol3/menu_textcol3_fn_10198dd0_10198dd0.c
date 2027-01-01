/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10198dd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_textcol3_fn_10198dd0_10198dd0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "FsConfig_setConfigValue_10193830.h"
#include "FsTextColorColorMenu__handleColorAdjust_10198fc0.h"

uint32_t menu_textcol3_fn_10198dd0(struct menu_textcol3 *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t sf;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) == 0u) goto L_10198deb;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    zf = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) == 0u;
    sf = (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) < 0;
    if (zf || sf)
    {
        edx = in_edx;
    }
    else
    {
        if ((int32_t)eax > 3)
        {
            edx = in_edx;
        }
        else
        {
            t1 = arg_0x4;
            *out_eax = t1;
            *out_edx = in_edx;
            t2 = FsTextColorColorMenu__handleColorAdjust(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t1, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x8u), &pnx_callee_edi, out_edx);
            t3 = (*out_edx);
            eax = t2;
            edx = t3;
        }
    }
    *out_edx = edx;
    return eax;
L_10198deb: ;
    t4 = arg_0x8;
    t5 = arg_0x4;
    arg_0x8 = t4;
    arg_0x4 = t5;
    edx = t4;
    if ((uint32_t)(int16_t)(uint16_t)arg_0x4 == 5u) goto L_10198f13;
    eax = (uint32_t)(int16_t)(uint16_t)arg_0x4 - 5u;
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_10198f82;
    }
    eax = eax - 1u;
L_10198f01: ;
    *out_eax = eax;
    *out_edx = edx;
    t18 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037a780u, reg_esi, (pnx_sp0_src - 0x8u), out_edx);
    t19 = (*out_edx);
    *out_edx = t19;
    return t18;
L_10198f13: ;
    if ((uint32_t)(int16_t)(uint16_t)arg_0x8 - 1u > 4u)
    {
        eax = (uint32_t)(int16_t)(uint16_t)arg_0x8 - 1u;
        goto L_10198f82;
    }
    eax = (uint32_t)(int16_t)(uint16_t)arg_0x8 - 1u;
    switch (eax)
    {
    case 4: goto L_10198f01;
    case 3: goto L_10198f25;
    case 0: goto L_10198f51;
    case 1: goto L_10198f5a;
    case 2: goto L_10198f63;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_10198f25: ;
    t10 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u));
    t11 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) * 0x10u + 0xcu));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) << 4u;
    t12 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    t13 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    { pnx_callee_eax = t12; t14 = (FsConfig_setConfigValue(t11, t10, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t15 = (*out_edx);
    *out_edx = t15;
    t16 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037a780u, reg_esi, (pnx_sp0_src - 0x8u), out_edx);
    t17 = (*out_edx);
    *out_edx = t17;
    return t16;
L_10198f51: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(1u));
L_10198f6a: ;
    t7 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu));
    t8 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), (uint32_t)(t7));
    xi_st8(XI_PTR(unsigned char *, t8 + 0x62u), (uint8_t)(0u));
    t9 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st8(XI_PTR(unsigned char *, t9 + 0x85u), (uint8_t)(0u));
    eax = t9;
    edx = t7 & 0xffffff00u;
L_10198f82: ;
    *out_edx = edx;
    return eax;
L_10198f5a: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(2u));
    goto L_10198f6a;
L_10198f63: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(3u));
    goto L_10198f6a;
    return 0u;
}

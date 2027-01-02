/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10198dd0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "menu_textcol3_fn_10198dd0_10198dd0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "FsConfig_setConfigValue_10193830.h"
#include "FsTextColorColorMenu__handleColorAdjust_10198fc0.h"

uintptr_t menu_textcol3_fn_10198dd0(struct o_10198dd0_0 *self, uint32_t in_edx, uint32_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t sf;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    struct o_10197470_v447 *t8;
    struct o_10197470_v447 *t9;
    uint32_t zf;
    if (self->f_14 == 0)
    {
        goto L_10198deb;
    }
    eax = self->f_14;
    zf = self->f_14 == 0;
    sf = ((int32_t)self->f_14) < 0;
    if (zf || sf)
    {
        edx = in_edx;
    }
    else
    {
        if (((int32_t)eax) > 3)
        {
            edx = in_edx;
        }
        else
        {
            t1 = arg_0x4;
            *out_eax = t1;
            *out_edx = in_edx;
            t2 = (uint32_t)(XI_AT(-8) FsTextColorColorMenu__handleColorAdjust((struct o_10198fc0_0 *)self, t1, 0u, 0u, 0u, reg_ebp, reg_ebx, (uint32_t)reg_edi, (uint32_t)reg_esi, 0u, 0u, 0u, 0u, 0u, &pnx_callee_edi, out_edx));
            t3 = (*out_edx);
            eax = t2;
            edx = t3;
        }
    }
    *out_edx = edx;
    return eax;
L_10198deb:;
    t4 = arg_0x8;
    t5 = arg_0x4;
    arg_0x8 = t4;
    arg_0x4 = t5;
    edx = t4;
    if (((uint32_t)((int16_t)((uint16_t)arg_0x4))) == 5u)
    {
        goto L_10198f13;
    }
    eax = ((uint32_t)((int16_t)((uint16_t)arg_0x4))) - 5u;
    if (((uint32_t)eax) != 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        goto L_10198f82;
    }
    eax = ((uint32_t)eax) - 1u;
L_10198f01:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t18 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037a780), reg_esi, out_edx));
    t19 = (*out_edx);
    *out_edx = t19;
    return t18;
L_10198f13:;
    if ((((uint32_t)((int16_t)((uint16_t)arg_0x8))) - 1u) > 4u)
    {
        eax = ((uint32_t)((int16_t)((uint16_t)arg_0x8))) - 1u;
        goto L_10198f82;
    }
    eax = ((uint32_t)((int16_t)((uint16_t)arg_0x8))) - 1u;
    switch ((uint32_t)eax)
    {
        case 4:
            goto L_10198f01;
        case 3:
            goto L_10198f25;
        case 0:
            goto L_10198f51;
        case 1:
            goto L_10198f5a;
        case 2:
            goto L_10198f63;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10198f25:;
    t10 = self->f_38;
    t11 = *(uintptr_t *)((unsigned char *)(self->f_1c) + XI_BY(0xc, 0x14) + ((int32_t)(self->f_20)) * XI_BY(16, 28));
    *out_edx = self->f_20 << 4u;
    t12 = (uintptr_t)self->f_1c;
    t13 = self->f_20;
    {
        pnx_callee_eax = t12;
        t14 = ((XI_AT(-12) FsConfig_setConfigValue(t11, t10, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t15 = (*out_edx);
    *out_edx = t15;
    t16 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037a780), reg_esi, out_edx));
    t17 = (*out_edx);
    *out_edx = t17;
    return t16;
L_10198f51:;
    self->f_14 = 1u;
L_10198f6a:;
    t7 = (uint32_t)((int16_t)self->f_8->f_4c);
    t8 = self->f_8;
    self->f_34 = t7;
    t8->f_62 = (uint8_t)0u;
    t9 = self->f_8;
    t9->f_85 = (uint8_t)0u;
    eax = (uintptr_t)t9;
    edx = t7 & 0xffffff00u;
L_10198f82:;
    *out_edx = edx;
    return eax;
L_10198f5a:;
    self->f_14 = 2u;
    goto L_10198f6a;
L_10198f63:;
    self->f_14 = 3u;
    goto L_10198f6a;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_textcol3_fn_10198dd0(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a2) menu_textcol3_fn_10198dd0((struct o_10198dd0_0 *)(uintptr_t)(a0), (a1), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))

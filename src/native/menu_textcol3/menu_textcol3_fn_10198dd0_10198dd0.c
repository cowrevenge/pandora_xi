/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10198dd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_textcol3_fn_10198dd0_10198dd0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "FsConfig_setConfigValue_10193830.h"
#include "FsTextColorColorMenu__handleColorAdjust_10198fc0.h"

void menu_textcol3_fn_10198dd0(struct menu_textcol3 *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    if ((self->field_0x14) == 0u) goto L_10198deb;
    eax = (self->field_0x14);
    zf = (self->field_0x14) == 0u;
    sf = (int32_t)(uintptr_t)(self->field_0x14) < 0;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t2 = (FsTextColorColorMenu__handleColorAdjust(XI_PTRP(unsigned char *, self), t1, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, sf, zf, (pnx_esp - 0x8u), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t3 = (*out_edx);
            eax = t2;
            edx = t3;
        }
    }
    *out_edx = edx;
    return;
L_10198deb: ;
    t4 = arg_0x8;
    t5 = arg_0x4;
    arg_0x8 = (uint32_t)(t4);
    arg_0x4 = (uint32_t)(t5);
    edx = t4;
    if ((uint32_t)(int16_t)arg_0x4 == 5u) goto L_10198f13;
    eax = (uint32_t)(int16_t)arg_0x4 - 5u;
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_10198f82;
    }
    eax = eax - 1u;
L_10198f01: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x0u;
    t18 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037a780u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t19 = (*out_edx);
    *out_edx = t19;
    return;
L_10198f13: ;
    if ((uint32_t)(int16_t)arg_0x8 - 1u > 4u)
    {
        eax = (uint32_t)(int16_t)arg_0x8 - 1u;
        goto L_10198f82;
    }
    eax = (uint32_t)(int16_t)arg_0x8 - 1u;
    t6 = xi_ld32(XI_PTR(unsigned char *, 0x10198f88u + eax * 4u));
    switch (t6 - XI_RD)
    {
    case 0x10198f01u: goto L_10198f01;
    case 0x10198f25u: goto L_10198f25;
    case 0x10198f51u: goto L_10198f51;
    case 0x10198f5au: goto L_10198f5a;
    case 0x10198f63u: goto L_10198f63;
    default: XI_TRAP(0x10198f1eu, "switch");
    }
    return;
L_10198f25: ;
    t10 = ((uint32_t)(uintptr_t)self->field_0x38);
    t11 = xi_ld32(XI_PTR(unsigned char *, (self->field_0x1c) + (self->field_0x20) * 0x10u + 0xcu));
    *out_edx = (self->field_0x20) << 4u;
    t12 = (self->field_0x1c);
    t13 = (self->field_0x20);
    pnx_esp = pnx_sp0_src - 0x0u;
    t14 = (FsConfig_setConfigValue(t11, t10, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t15 = (*out_edx);
    *out_edx = t15;
    t16 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037a780u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t17 = (*out_edx);
    *out_edx = t17;
    return;
L_10198f51: ;
    self->field_0x14 = (uint32_t)(1u);
;
L_10198f6a: ;
    t7 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x8)) + (76));
    t8 = ((uint32_t)(uintptr_t)self->field_0x8);
    self->field_0x34 = (uint32_t)(t7);
;
    xi_st8(XI_PTR(unsigned char *, t8) + (98), (uint8_t)(0u));
    t9 = ((uint32_t)(uintptr_t)self->field_0x8);
    xi_st8(XI_PTR(unsigned char *, t9) + (133), (uint8_t)(0u));
    eax = t9;
    edx = t7 & 0xffffff00u;
L_10198f82: ;
    *out_edx = edx;
    return;
L_10198f5a: ;
    self->field_0x14 = (uint32_t)(2u);
;
    goto L_10198f6a;
L_10198f63: ;
    self->field_0x14 = (uint32_t)(3u);
;
    goto L_10198f6a;
}

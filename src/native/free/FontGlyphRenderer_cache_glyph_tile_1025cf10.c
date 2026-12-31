/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025cf10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FontGlyphRenderer_cache_glyph_tile_1025cf10.h"
#include "FontGlyphCache_find_oldest_tile_1025d650.h"
#include "FontGlyphCache_render_glyph_tile_1025d3d0.h"
#include "FontGlyphCache_tile_rect_1025d690.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t FontGlyphRenderer_cache_glyph_tile(unsigned char *self, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0xc, uint32_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x58u;
double d32;
    double d34;
    double d36;
    double d40;
    double d41;
    double d42;
    double d43;
    double d44;
    double d49;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_38;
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
    uint32_t t33;
    uint32_t t35;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(uintptr_t)(self));
    t1 = ((xi_ld32(XI_PTR(unsigned char *, arg_0x10) + (12)) << 8u | xi_ld32(XI_PTR(unsigned char *, arg_0x10) + (0))) << 8u | xi_ld32(XI_PTR(unsigned char *, arg_0x10) + (4))) << 8u | xi_ld32(XI_PTR(unsigned char *, arg_0x10) + (8));
    t2 = arg_0xc;
    t3 = xi_ld16(XI_PTR(unsigned char *, arg_0xc) + (0));
    arg_0x10 = (uint32_t)(t1);
    if ((uint16_t)t3 == 0u)
    {
        edx = t1;
        ebx = in_ebx;
    }
    else
    {
        eax = t2;
        edx = t1;
        xi_st32(pnx_sp0 + (-72), (uint32_t)(in_ebx));
        arg_0xc = (uint32_t)(eax);
        xi_st32(pnx_sp0 + (-56), (uint32_t)(eax));
        ebx = in_ebx;
        loc_38 = eax;
L_1025cf5b: ;
        if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (56)) * xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (56))) <= 0)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (56)) * xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (56));
            ebx = (ebx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg_0xc) + (0));
            esi = xi_ld32(self + (8));
            goto L_1025cf8f;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (56)) * xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (56));
        ebx = (ebx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg_0xc) + (0));
        esi = xi_ld32(self + (8));
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (68)) + 8u;
        ebp = 0u;
L_1025cf77: ;
        if ((uint16_t)ebx == xi_ld16(XI_PTR(unsigned char *, ecx) + (0))) goto L_1025cf86;
        if ((int32_t)(ebp + 1u) < (int32_t)eax)
        {
            ecx = ecx + 0x24u;
            ebp = ebp + 1u;
            goto L_1025cf77;
        }
L_1025cf8f: ;
        if ((int32_t)eax <= 0) goto L_1025cfb0;
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (68)) + 8u;
        ebp = 0u;
L_1025cf9b: ;
        if (xi_ld16(XI_PTR(unsigned char *, ecx) + (0)) == 0u) goto L_1025cfab;
        if ((int32_t)(ebp + 1u) < (int32_t)eax)
        {
            ecx = ecx + 0x24u;
            ebp = ebp + 1u;
            goto L_1025cf9b;
        }
L_1025cfb0: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x5cu);
        t4 = FontGlyphCache_find_oldest_tile(XI_CAST(unsigned char *, esi));
        eax = t4;
        ebp = t4;
L_1025cfb9: ;
        if ((int32_t)ebp < 0) goto L_1025d0de;
        xi_st16(XI_PTR(unsigned char *, ebp * 0x24u + xi_ld32(XI_PTR(unsigned char *, esi) + (68)) + 8u), (uint16_t)((uint16_t)ebx));
        t5 = ebp * 0x24u + xi_ld32(XI_PTR(unsigned char *, esi) + (68)) + 0xau;
        xi_st32(pnx_sp0 + (-76), (uint32_t)(t5));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(ebx));
        pnx_esp = pnx_sp0_src - 0x48u;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (44))) + (0))) + (24))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (44))), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(t5));
        t6 = xi_ld32(XI_PTR(unsigned char *, esi) + (48));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(t6));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(ebx));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (44))) + (0));
        t7 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (44))) + (0));
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (28))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (44))), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(t6));
        t8 = (*out_edx);
        t9 = xi_ld32(XI_PTR(unsigned char *, esi) + (68));
        xi_st16(XI_PTR(unsigned char *, ebp * 0x24u + t9 + 0x18u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, esi) + (52)) * xi_ld16(XI_PTR(unsigned char *, ebp * 0x24u + t9)))));
        t10 = xi_ld16(XI_PTR(unsigned char *, ebp * 0x24u + xi_ld32(XI_PTR(unsigned char *, esi) + (68)) + 4u));
        t11 = xi_ld16(XI_PTR(unsigned char *, esi) + (52));
        xi_st16(XI_PTR(unsigned char *, ebp * 0x24u + xi_ld32(XI_PTR(unsigned char *, esi) + (68)) + 0x1au), (uint16_t)((uint16_t)(t10 * t11)));
        t12 = xi_ld8(XI_PTR(unsigned char *, ebp * 0x24u + xi_ld32(XI_PTR(unsigned char *, esi) + (68)) + 0xcu));
        xi_st8(XI_PTR(unsigned char *, ebp * 0x24u + xi_ld32(XI_PTR(unsigned char *, esi) + (68)) + 0x13u), (uint8_t)((uint8_t)t12));
        t13 = xi_ld8(XI_PTR(unsigned char *, ebp * 0x24u + xi_ld32(XI_PTR(unsigned char *, esi) + (68)) + 0xdu));
        xi_st8(XI_PTR(unsigned char *, ebp * 0x24u + xi_ld32(XI_PTR(unsigned char *, esi) + (68)) + 0x14u), (uint8_t)((uint8_t)t13));
        t14 = xi_ld8(XI_PTR(unsigned char *, ebp * 0x24u + xi_ld32(XI_PTR(unsigned char *, esi) + (68)) + 0xeu));
        xi_st8(XI_PTR(unsigned char *, ebp * 0x24u + xi_ld32(XI_PTR(unsigned char *, esi) + (68)) + 0x15u), (uint8_t)((uint8_t)t14));
        xi_st8(XI_PTR(unsigned char *, ebp * 0x24u + xi_ld32(XI_PTR(unsigned char *, esi) + (68)) + 0x16u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ebp * 0x24u + xi_ld32(XI_PTR(unsigned char *, esi) + (68)) + 0xfu))));
        xi_st8(XI_PTR(unsigned char *, ebp * 0x24u + xi_ld32(XI_PTR(unsigned char *, esi) + (68)) + 0x11u), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, ebp * 0x24u + xi_ld32(XI_PTR(unsigned char *, esi) + (68)) + 0xau)) + (uint8_t)(uint32_t)((int32_t)((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebp * 0x24u + xi_ld32(XI_PTR(unsigned char *, esi) + (68)) + 0xcu)) - (uint32_t)((int32_t)(uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebp * 0x24u + xi_ld32(XI_PTR(unsigned char *, esi) + (68)) + 0xcu)) >> 0x1fu)) >> 1u))));
        xi_st8(XI_PTR(unsigned char *, ebp * 0x24u + xi_ld32(XI_PTR(unsigned char *, esi) + (68)) + 0x12u), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, ebp * 0x24u + xi_ld32(XI_PTR(unsigned char *, esi) + (68)) + 0xbu)) + (uint8_t)(uint32_t)((int32_t)((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebp * 0x24u + xi_ld32(XI_PTR(unsigned char *, esi) + (68)) + 0xdu)) - (uint32_t)((int32_t)(uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebp * 0x24u + xi_ld32(XI_PTR(unsigned char *, esi) + (68)) + 0xdu)) >> 0x1fu)) >> 1u))));
        xi_st8(XI_PTR(unsigned char *, ebp * 0x24u + xi_ld32(XI_PTR(unsigned char *, esi) + (68)) + 0x20u), (uint8_t)(1u));
        t15 = xi_ld32(XI_PTR(unsigned char *, esi) + (48));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(t15));
        t16 = ebp * 0x24u + xi_ld32(XI_PTR(unsigned char *, esi) + (68)) + 0xau;
        xi_st32(pnx_sp0 + (-80), (uint32_t)(t16));
        t17 = xi_ld16(XI_PTR(unsigned char *, ebp * 0x24u + xi_ld32(XI_PTR(unsigned char *, esi) + (68)) + 0x1au));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(t17));
        t18 = xi_ld16(XI_PTR(unsigned char *, ebp * 0x24u + xi_ld32(XI_PTR(unsigned char *, esi) + (68)) + 0x18u));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(t18));
        *out_ebp = ebp;
        (FontGlyphCache_tile_rect(XI_CAST(unsigned char *, esi), t15, t16, t16, t15, t18, t17), 0u);
        t19 = arg_0x10;
        xi_st8(XI_PTR(unsigned char *, esi) + (64), (uint8_t)(1u));
        edx = t19;
L_1025d0ae: ;
        t20 = xi_ld32(XI_PTR(unsigned char *, ebp * 0x24u + xi_ld32(XI_PTR(unsigned char *, esi) + (68)) + 0x10u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t20));
        t21 = xi_ld32(XI_PTR(unsigned char *, ebp * 0x24u + xi_ld32(XI_PTR(unsigned char *, esi) + (68)) + 0x14u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t21));
        t22 = xi_ld32(XI_PTR(unsigned char *, ebp * 0x24u + xi_ld32(XI_PTR(unsigned char *, esi) + (68)) + 0x18u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t22));
        t23 = xi_ld32(XI_PTR(unsigned char *, esi) + (76));
        xi_st32(XI_PTR(unsigned char *, ebp * 0x24u + xi_ld32(XI_PTR(unsigned char *, esi) + (68)) + 0x1cu), (uint32_t)(t23));
        loc_30 = t20;
        loc_2c = t21;
        loc_28 = t22;
L_1025d10c: ;
        t31 = xi_ld32(pnx_sp0 + (-38));
        arg_0xc = (uint32_t)((uint16_t)loc_28);
        d32 = (double)(float)(double)(int32_t)arg_0xc;
        xi_stf32(pnx_sp0 + (-32), (float)((float)d32));
        t33 = arg_0x4;
        arg_0xc = (uint32_t)((uint16_t)t31);
        xi_st32(pnx_sp0 + (-76), (uint32_t)(edx));
        d34 = (double)(float)(double)(int32_t)arg_0xc;
        xi_stf32(pnx_sp0 + (-28), (float)((float)d34));
        t35 = (uint32_t)(int8_t)(loc_30 >> 0x18u);
        arg_0xc = (uint32_t)(t35);
        d36 = (double)(float)(double)(int32_t)arg_0xc;
        xi_stf32(pnx_sp0 + (-24), (float)((float)d36));
        arg_0xc = (uint32_t)((uint32_t)(int8_t)loc_2c);
        xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
        t37 = t33 - (uint32_t)(int8_t)(loc_30 >> 8u);
        t38 = arg_0xc;
        arg_0x4 = (uint32_t)(t37);
        xi_stf32(pnx_sp0 + (-20), (float)((float)(double)(float)(double)(int32_t)t38));
        t39 = arg2 - (uint32_t)(int8_t)(loc_30 >> 0x10u);
        d40 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 + d36);
        d41 = xi_fr(pnx_fcw, d36 * (double)xi_ldf32(self + (12)));
        arg_0x4 = (uint32_t)(t39);
        xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
        d42 = (double)(float)xi_fr(pnx_fcw, d40 - d41);
        xi_stf32(pnx_sp0 + (-16), (float)((float)d42));
        d43 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 + (double)(float)(double)(int32_t)t38) - xi_fr(pnx_fcw, (double)(float)(double)(int32_t)t38 * (double)xi_ldf32(self + (12))));
        xi_stf32(pnx_sp0 + (-12), (float)((float)d43));
        xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)d41));
        d44 = (double)(float)xi_fr(pnx_fcw, (double)(float)(double)(int32_t)t38 * (double)xi_ldf32(self + (12)));
        xi_stf32(pnx_sp0 + (-4), (float)((float)d44));
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
        t45 = xi_ld32(self + (8));
        pnx_esp = pnx_sp0_src - 0x48u;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t45) + (0))) + (24))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t45), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))), (uint32_t)(uintptr_t)(edx));
        t46 = (*out_ecx);
        t47 = (*out_edx);
        t48 = (uint32_t)(int8_t)xi_ld8(pnx_sp0 + (-43));
        arg_0x4 = (uint32_t)(t48);
        *out_edx = t47;
        d49 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)xi_ldf32(self + (12)));
        xi_fpush(pnx_st, pnx_top, d49);
        t50 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        t51 = (*out_edx);
        t52 = xi_ld32(pnx_sp0 + (-56));
        arg_0x4 = (uint32_t)(t33 + t50);
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t52 + 2u));
        arg_0xc = (uint32_t)(t52 + 2u);
        if (xi_ld16(XI_PTR(unsigned char *, t52) + (2)) != 0u)
        {
            loc_38 = t52 + 2u;
            goto L_1025cf57;
        }
        edx = t51;
        ebx = xi_ld32(pnx_sp0 + (-72));
    }
    *out_ebx = ebx;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return arg_0x4;
L_1025cf57: ;
    edx = arg_0x10;
    goto L_1025cf5b;
L_1025cf86: ;
    if (ebp != 0xffffffffu) goto L_1025d0ae;
    goto L_1025cf8f;
L_1025cfab: ;
    if (ebp != 0xffffffffu) goto L_1025cfb9;
    goto L_1025cfb0;
L_1025d0de: ;
    *out_edx = xi_ld32(self + (0));
    t24 = xi_ld32(self + (0));
    pnx_esp = pnx_sp0_src - 0x48u;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t24) + (40))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    t25 = (*out_edx);
    *out_eax = xi_ld32(self + (0));
    t26 = xi_ld32(self + (0));
    t27 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t26) + (44))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    *out_edx = xi_ld32(self + (0));
    t28 = xi_ld32(self + (0));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t28) + (36))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    t29 = (*out_edx);
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-48))));
    t30 = (t29 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg_0xc) + (0));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t30));
    FontGlyphCache_render_glyph_tile(0u, XI_CAST(unsigned char *, xi_ld32(self + (8))), (uint32_t)(pnx_sp0_src + (uint32_t)(-48)), (uint32_t)(pnx_sp0_src + (uint32_t)(-48)), ebp, ebx, in_edi, esi, ebp, ebx, in_edi, esi, (pnx_esp - 0xcu), t30, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    edx = arg_0x10;
    goto L_1025d10c;
    return eax;
}

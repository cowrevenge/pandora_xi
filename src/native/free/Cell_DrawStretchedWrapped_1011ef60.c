/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011ef60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Cell_DrawStretchedWrapped_1011ef60.h"
#include "CYyTexMng_FindByName_1003ac80.h"
#include "Cell_DrawQuadBlended_1011f300.h"
#include "Cell_DrawWithDefaultBlend_1011f2d0.h"
#include "Util_Copy16Bytes_10039810.h"
#include "color_modulate_argb_101200b0.h"
#include "free_strlwr_10315ae8_10315ae8.h"

uint32_t Cell_DrawStretchedWrapped(unsigned char *self, uint32_t arg9, uint32_t arg10, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x14, uint32_t arg_0x18, float arg_0x1c, float arg_0x20, uint32_t arg_0x2c, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double d16;
    double d18;
    double d19;
    double d20;
    double d21;
    double d22;
    double d31;
    double d39;
    double d42;
    double d43;
    double d44;
    double d45;
    double d46;
    double d47;
    double d48;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    double loc_48_f;
    double loc_4c_f;
    double loc_50_f;
    double loc_54_f;
    double loc_58_f;
    double loc_5c_f;
    uint32_t loc_6c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t17;
    uint32_t t2;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    double x1;
    double x2;

    xi_st32(pnx_sp0 + (-96), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0xdu));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(t1));
    pnx_gcall_at((pnx_sp0_src - 0x68u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu)))) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu)))), 0u, 4u, t1, 0u, 0xdu, 1u);
    xi_st32(pnx_sp0 + (-108), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0xeu));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(t2));
    *out_edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    t3 = xi_ld32(XI_PTR(unsigned char *, t2));
    t4 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    pnx_gcall_at((pnx_sp0_src - 0x68u), xi_ld32(XI_PTR(unsigned char *, t3 + 0xfcu)), 0x12u, 0u, t3, 0u, 4u, t2, 0u, 0xeu, 1u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu));
        goto L_1011efd1;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu));
    ecx = t5;
    edx = t6;
    xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x32u));
    *out_eax = eax;
    t7 = free_strlwr_10315ae8(0u, XI_CAST(unsigned char *, ecx), (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x70u), (uint32_t)(uintptr_t)(self) + 0x32u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x32u));
    t9 = Util_Copy16Bytes(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), (uint32_t)(uintptr_t)(self) + 0x32u, t8, out_ecx, out_edx);
    xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
    t10 = CYyTexMng_FindByName(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047b970u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), (*out_ebx), (pnx_sp0_src - 0x70u), out_edx);
    t11 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu), (uint32_t)(t10));
    if (t10 == 0u)
    {
        eax = t10;
        ebx = in_ebx;
        goto L_1011f2c0;
    }
    edx = t11;
L_1011eff3: ;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
    t15 = arg_0x14;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t15));
    d16 = (double)(float)(double)(int32_t)arg_0xc;
    xi_stf32(pnx_sp0 + (-92), (float)((float)d16));
    t17 = arg_0x18;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t17));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(in_ebx));
    arg_0x14 = xi_as_u32((float)((float)(double)(int64_t)cow_i64(t15, 0u)));
    d18 = (double)(float)xi_fr(pnx_fcw, (double)(int64_t)cow_i64(t15, 0u) + d16);
    xi_stf32(pnx_sp0 + (-84), (float)((float)d18));
    d19 = (double)(float)xi_fr(pnx_fcw, (double)(int64_t)cow_i64(t15, 0u) + d16);
    xi_stf32(pnx_sp0 + (-80), (float)((float)d19));
    d20 = (double)(float)(double)(int32_t)arg_0x10;
    xi_stf32(pnx_sp0 + (-88), (float)((float)d20));
    arg_0x10 = xi_as_u32((float)((float)(double)(int64_t)cow_i64(t17, 0u)));
    d21 = (double)(float)xi_fr(pnx_fcw, (double)(int64_t)cow_i64(t17, 0u) + d20);
    xi_stf32(pnx_sp0 + (-76), (float)((float)d21));
    d22 = (double)(float)xi_fr(pnx_fcw, (double)(int64_t)cow_i64(t17, 0u) + d20);
    xi_stf32(pnx_sp0 + (-72), (float)((float)d22));
    ecx = t17;
    ebp = 0u;
    edi = (uint32_t)(uintptr_t)(self) + 0x60u;
    loc_48_f = d22;
    loc_5c_f = d16;
    loc_54_f = d18;
    loc_50_f = d19;
    loc_58_f = d20;
    loc_4c_f = d21;
L_1011f054: ;
    xi_st32(pnx_sp0 + (-112), (uint32_t)(arg9));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edi))));
    t23 = xi_ld32(XI_PTR(unsigned char *, edi));
    xi_st32(XI_PTR(unsigned char *, ebp + pnx_sp0_src - 0x30u), (uint32_t)(t23));
    *out_eax = t23;
    *out_ecx = ecx;
    t24 = color_modulate_argb(t23, arg9, out_edx);
    t25 = (*out_ecx);
    t26 = xi_ld32(XI_PTR(unsigned char *, edi + 4u));
    xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(t24));
    t27 = xi_ld32(XI_PTR(unsigned char *, edi + 8u));
    xi_st32(XI_PTR(unsigned char *, ebp + pnx_sp0_src - 0x20u), (uint32_t)(t26));
    xi_st32(XI_PTR(unsigned char *, ebp + pnx_sp0_src - 0x10u), (uint32_t)(t27));
    if ((int32_t)(ebp + 4u) < 16)
    {
        ecx = t25;
        edx = t26;
        ebp = ebp + 4u;
        edi = edi + 0x1cu;
        loc_48_f = (double)xi_ldf32(pnx_sp0 + (-72));
        loc_5c_f = (double)xi_ldf32(pnx_sp0 + (-92));
        loc_54_f = (double)xi_ldf32(pnx_sp0 + (-84));
        loc_50_f = (double)xi_ldf32(pnx_sp0 + (-80));
        loc_58_f = (double)xi_ldf32(pnx_sp0 + (-88));
        loc_4c_f = (double)xi_ldf32(pnx_sp0 + (-76));
        goto L_1011f054;
    }
    t28 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u));
    t29 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu));
    t30 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu)) + 0x24u));
    d31 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u));
    arg_0xc = t28;
    arg_0x18 = t30;
    t32 = xi_ld16(XI_PTR(unsigned char *, t29 + 0x26u));
    t33 = (uint8_t)arg_0x2c;
    t34 = arg_0x18;
    arg_0x18 = t32;
    t35 = xi_ld32(pnx_sp0 + (-108));
    t36 = arg_0x18;
    arg_0x18 = xi_as_u32((float)((float)(double)(int32_t)t36));
    if ((uint8_t)t33 != 0u)
    {
        ebx = t35;
        x1 = (double)(int32_t)t34;
        x0 = d31;
        t37 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        arg_0x2c = t37;
        t38 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xau));
        d39 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x2c / x1);
        arg_0x2c = t38;
        eax = t38;
        x2 = (double)(int32_t)arg_0x2c;
        x1 = xi_fr(pnx_fcw, d39 + (double)xi_as_f32(arg_0xc));
    }
    else
    {
        eax = (t29 & 0xffffff00u) | t33;
        ebx = t35;
        x1 = (double)(int32_t)t34;
        x0 = d31;
        x2 = (double)xi_as_f32(arg_0x10);
        x1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x14) / x1) + (double)xi_as_f32(arg_0xc));
    }
    t40 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    t41 = arg_0xc;
    d42 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x2 / (double)xi_as_f32(arg_0x18)) + x0);
    arg_0x2c = xi_as_u32((float)((float)d42));
    d43 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-92)) * (double)arg_0x1c) + (double)(int32_t)arg1) - (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u), (float)((float)d43));
    d44 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-84)) * (double)arg_0x1c) + (double)(int32_t)arg1) - (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu), (float)((float)d44));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x88u), (float)((float)d43));
    d45 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-80)) * (double)arg_0x1c) + (double)(int32_t)arg1) - (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa4u), (float)((float)d45));
    d46 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-88)) * (double)arg_0x20) + (double)(int32_t)arg2) - (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u), (float)((float)d46));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u), (float)((float)d46));
    d47 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-76)) * (double)arg_0x20) + (double)(int32_t)arg2) - (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8cu), (float)((float)d47));
    d48 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-72)) * (double)arg_0x20) + (double)(int32_t)arg2) - (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa8u), (float)((float)d48));
    if (t40 & 1u)
    {
        eax = (eax & 0xffffff00u) | t40;
        edx = t41;
        xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u), (float)((float)x1));
        xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x9cu), (float)((float)x1));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x80u), (uint32_t)(edx));
        t49 = arg_0xc;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xb8u), (uint32_t)(t49));
    }
    else
    {
        eax = (eax & 0xffffff00u) | t40;
        edx = t41;
        xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x80u), (float)((float)x1));
        xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xb8u), (float)((float)x1));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x9cu), (uint32_t)(edx));
    }
    t50 = arg_0x2c;
    if ((eax & 2u) != 0u)
    {
        eax = t50;
        edx = t50;
        xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u), (float)((float)x0));
        xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xbcu), (float)((float)x0));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u), (uint32_t)(eax));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x84u), (uint32_t)(edx));
    }
    else
    {
        eax = t50;
        edx = t50;
        xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x84u), (float)((float)x0));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u), (uint32_t)(eax));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xbcu), (uint32_t)(edx));
    }
    if (arg10 != 0u) goto L_1011f23c;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2du)) != 0u) goto L_1011f252;
    eax = (arg10 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2du));
    *out_ebx = ebx;
    { pnx_callee_eax = (*out_eax); (Cell_DrawWithDefaultBlend((uint32_t)(uintptr_t)(self), (pnx_sp0_src - 0x6cu), &pnx_callee_eax, out_edx), pnx_callee_eax); }
L_1011f26e: ;
    eax = 0u;
    ecx = (uint32_t)(uintptr_t)(self) + 0x64u;
L_1011f272: ;
    t53 = xi_ld32(XI_PTR(unsigned char *, eax + pnx_sp0_src - 0x30u));
    xi_st32(XI_PTR(unsigned char *, ecx - 4u), (uint32_t)(t53));
    t54 = xi_ld32(XI_PTR(unsigned char *, eax + pnx_sp0_src - 0x20u));
    xi_st32(XI_PTR(unsigned char *, ecx), (uint32_t)(t54));
    t55 = xi_ld32(XI_PTR(unsigned char *, eax + pnx_sp0_src - 0x10u));
    xi_st32(XI_PTR(unsigned char *, ecx + 4u), (uint32_t)(t55));
    if ((int32_t)(eax + 4u) < 16)
    {
        eax = eax + 4u;
        ecx = ecx + 0x1cu;
        goto L_1011f272;
    }
    edx = t55;
    xi_st32(pnx_sp0 + (-108), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0xdu));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
    t56 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(t56));
    pnx_gcall_at((pnx_sp0_src - 0x68u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t56)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t56)), 0u, 4u, t56, 0u, 0xdu, 3u);
    xi_st32(pnx_sp0 + (-108), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0xeu));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
    t57 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(t57));
    *out_eax = t57;
    t58 = pnx_gcall_at((pnx_sp0_src - 0x68u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t57)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t57)), 0u, 4u, t57, 0u, 0xeu, 3u);
    eax = t58;
L_1011f2c0: ;
    *out_ebx = ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-100));
    *out_edi = xi_ld32(pnx_sp0 + (-104));
    *out_ebp = xi_ld32(pnx_sp0 + (-96));
    return eax;
L_1011efd1: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax + 0x40u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax + 0x44u));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax + 0x40u));
        eax = ecx;
    }
    xi_st32(pnx_sp0 + (-108), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
    t12 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(t12));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t12));
    t13 = xi_ld32(XI_PTR(unsigned char *, t12));
    pnx_gcall_at((pnx_sp0_src - 0x68u), xi_ld32(XI_PTR(unsigned char *, t13 + 0xf4u)), 0x12u, 0u, t12, 0u, 3u, t12, 0u, eax);
    t14 = (*out_edx);
    edx = t14;
    goto L_1011eff3;
L_1011f23c: ;
    t52 = arg10 >> 6u & 3u;
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t52));
    eax = arg10 & 3u;
    edx = arg10 >> 2u & 3u;
    loc_6c = t52;
L_1011f262: ;
    xi_st32(pnx_sp0 + (-112), (uint32_t)(edx));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    *out_ebx = ebx;
    (Cell_DrawQuadBlended(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), edx, loc_6c, (uint32_t)(uintptr_t)(self) + 0x50u, 1u, eax, (*out_ebx), (*out_edi), edx, (*out_esi), (pnx_sp0_src - 0x80u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    goto L_1011f26e;
L_1011f252: ;
    t51 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t51));
    eax = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2eu));
    edx = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2fu));
    loc_6c = t51;
    goto L_1011f262;
    return 0u;
}

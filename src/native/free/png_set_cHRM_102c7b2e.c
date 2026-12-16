/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c7b2e.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_set_cHRM_102c7b2e.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "png_warning_102bca0a.h"

void png_set_cHRM(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edx, double arg_0xc, double arg_0x14, double arg_0x1c, double arg_0x24, double arg_0x2c, double arg_0x34, double arg_0x3c, double arg_0x44, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d2;
    double d20;
    double d21;
    double d22;
    double d23;
    double d24;
    double d25;
    double d26;
    double d27;
    double d3;
    double d31;
    double d32;
    double d36;
    double d37;
    double d4;
    double d41;
    double d42;
    double d46;
    double d47;
    double d5;
    double d51;
    double d52;
    double d56;
    double d57;
    double d6;
    double d61;
    double d62;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t loc_c;
    uint32_t t28;
    uint32_t t29;
    uint32_t t30;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t38;
    uint32_t t39;
    uint32_t t40;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t48;
    uint32_t t49;
    uint32_t t50;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t58;
    uint32_t t59;
    uint32_t t60;
    uint32_t t63;
    double x0;
    if (arg1 != 0u)
    {
        if (arg2 != 0u)
        {
            d1 = arg_0xc;
            if (d1 < (XI_GLOBAL(uint32_t, 0x1032a108u)))
            {
                eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, (XI_GLOBAL(uint32_t, 0x1032a108u)), (*pnx_top), 1u, in_fswx);
                x0 = (XI_GLOBAL(uint32_t, 0x1032a108u));
                goto L_102c7d4a;
            }
            eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, (XI_GLOBAL(uint32_t, 0x1032a108u)), (*pnx_top), 1u, in_fswx);
            x0 = (XI_GLOBAL(uint32_t, 0x1032a108u));
            d2 = arg_0x14;
            if (d2 < x0)
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d2, x0, (*pnx_top), 1u, in_fswx);
                goto L_102c7d4a;
            }
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d2, x0, (*pnx_top), 1u, in_fswx);
            d3 = arg_0x1c;
            if (d3 < x0)
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d3, x0, (*pnx_top), 1u, in_fswx);
                goto L_102c7d4a;
            }
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d3, x0, (*pnx_top), 1u, in_fswx);
            d4 = arg_0x24;
            if (d4 < x0)
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d4, x0, (*pnx_top), 1u, in_fswx);
                goto L_102c7d4a;
            }
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d4, x0, (*pnx_top), 1u, in_fswx);
            d5 = arg_0x2c;
            if (d5 < x0)
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d5, x0, (*pnx_top), 1u, in_fswx);
                goto L_102c7d4a;
            }
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d5, x0, (*pnx_top), 1u, in_fswx);
            d6 = arg_0x34;
            if (d6 < x0)
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d6, x0, (*pnx_top), 1u, in_fswx);
                goto L_102c7d4a;
            }
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d6, x0, (*pnx_top), 1u, in_fswx);
            d7 = arg_0x3c;
            if (d7 < x0)
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d7, x0, (*pnx_top), 1u, in_fswx);
                goto L_102c7d4a;
            }
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d7, x0, (*pnx_top), 1u, in_fswx);
            d8 = arg_0x44;
            if (d8 < x0)
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d8, x0, (*pnx_top), 0u, in_fswx);
                goto L_102c7d4c;
            }
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d8, x0, (*pnx_top), 0u, in_fswx);
            d9 = arg_0xc;
            if ((xi_fsw(d9, (XI_GLOBAL(uint32_t, 0x103433d8u)), (*pnx_top), 1u, in_fswx) >> 8u & 0x41u) == 0u)
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d9, (XI_GLOBAL(uint32_t, 0x103433d8u)), (*pnx_top), 1u, in_fswx);
                x0 = (XI_GLOBAL(uint32_t, 0x103433d8u));
                goto L_102c7d41;
            }
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d9, (XI_GLOBAL(uint32_t, 0x103433d8u)), (*pnx_top), 1u, in_fswx);
            x0 = (XI_GLOBAL(uint32_t, 0x103433d8u));
            d10 = arg_0x14;
            if ((xi_fsw(d10, x0, (*pnx_top), 1u, in_fswx) >> 8u & 0x41u) == 0u)
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d10, x0, (*pnx_top), 1u, in_fswx);
                goto L_102c7d41;
            }
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d10, x0, (*pnx_top), 1u, in_fswx);
            d11 = arg_0x1c;
            if ((xi_fsw(d11, x0, (*pnx_top), 1u, in_fswx) >> 8u & 0x41u) == 0u)
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d11, x0, (*pnx_top), 1u, in_fswx);
                goto L_102c7d41;
            }
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d11, x0, (*pnx_top), 1u, in_fswx);
            d12 = arg_0x24;
            if ((xi_fsw(d12, x0, (*pnx_top), 1u, in_fswx) >> 8u & 0x41u) == 0u)
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d12, x0, (*pnx_top), 1u, in_fswx);
                goto L_102c7d41;
            }
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d12, x0, (*pnx_top), 1u, in_fswx);
            d13 = arg_0x2c;
            if ((xi_fsw(d13, x0, (*pnx_top), 1u, in_fswx) >> 8u & 0x41u) == 0u)
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d13, x0, (*pnx_top), 1u, in_fswx);
                goto L_102c7d41;
            }
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d13, x0, (*pnx_top), 1u, in_fswx);
            d14 = arg_0x34;
            if ((xi_fsw(d14, x0, (*pnx_top), 1u, in_fswx) >> 8u & 0x41u) == 0u)
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d14, x0, (*pnx_top), 1u, in_fswx);
                goto L_102c7d41;
            }
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d14, x0, (*pnx_top), 1u, in_fswx);
            d15 = arg_0x3c;
            if ((xi_fsw(d15, x0, (*pnx_top), 1u, in_fswx) >> 8u & 0x41u) == 0u)
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d15, x0, (*pnx_top), 1u, in_fswx);
                goto L_102c7d41;
            }
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d15, x0, (*pnx_top), 1u, in_fswx);
            d16 = arg_0x44;
            if ((xi_fsw(d16, x0, (*pnx_top), 0u, in_fswx) >> 8u & 0x41u) == 0u)
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d16, x0, (*pnx_top), 0u, in_fswx);
                goto L_102c7d43;
            }
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d16, x0, (*pnx_top), 0u, in_fswx);
            d17 = arg_0xc;
            xi_stf32(XI_PTR(unsigned char *, arg2) + (128), (uint32_t)((float)d17));
            d18 = arg_0x14;
            xi_stf32(XI_PTR(unsigned char *, arg2) + (132), (uint32_t)((float)d18));
            d19 = arg_0x1c;
            xi_stf32(XI_PTR(unsigned char *, arg2) + (136), (uint32_t)((float)d19));
            d20 = arg_0x24;
            xi_stf32(XI_PTR(unsigned char *, arg2) + (140), (uint32_t)((float)d20));
            d21 = arg_0x2c;
            xi_stf32(XI_PTR(unsigned char *, arg2) + (144), (uint32_t)((float)d21));
            d22 = arg_0x34;
            xi_stf32(XI_PTR(unsigned char *, arg2) + (148), (uint32_t)((float)d22));
            d23 = arg_0x3c;
            xi_stf32(XI_PTR(unsigned char *, arg2) + (152), (uint32_t)((float)d23));
            d24 = arg_0x44;
            xi_stf32(XI_PTR(unsigned char *, arg2) + (156), (uint32_t)((float)d24));
            *out_ecx = (uint32_t)(uintptr_t)(self);
            *out_edx = in_edx;
            d25 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, arg_0xc * (XI_GLOBAL(uint32_t, 0x10342dc0u))) + (XI_GLOBAL(uint32_t, 0x1032ab90u)));
            d26 = (XI_GLOBAL(uint32_t, 0x1032ab90u));
            d27 = (XI_GLOBAL(uint32_t, 0x10342dc0u));
            xi_fpush(pnx_st, pnx_top, d25);
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
            t28 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
            t29 = in_ecx;
            t30 = machine_edx;
            d31 = xi_fr(pnx_fcw, arg_0x14 * d27);
            xi_st32(XI_PTR(unsigned char *, arg2) + (256), (uint32_t)(t28));
            *out_ecx = t29;
            *out_edx = t30;
            d32 = xi_fr(pnx_fcw, d31 + d26);
            xi_fpush(pnx_st, pnx_top, d32);
            t33 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
            t34 = in_ecx;
            t35 = machine_edx;
            d36 = xi_fr(pnx_fcw, arg_0x1c * d27);
            xi_st32(XI_PTR(unsigned char *, arg2) + (260), (uint32_t)(t33));
            *out_ecx = t34;
            *out_edx = t35;
            d37 = xi_fr(pnx_fcw, d36 + d26);
            xi_fpush(pnx_st, pnx_top, d37);
            t38 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
            t39 = in_ecx;
            t40 = machine_edx;
            d41 = xi_fr(pnx_fcw, arg_0x24 * d27);
            xi_st32(XI_PTR(unsigned char *, arg2) + (264), (uint32_t)(t38));
            *out_ecx = t39;
            *out_edx = t40;
            d42 = xi_fr(pnx_fcw, d41 + d26);
            xi_fpush(pnx_st, pnx_top, d42);
            t43 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
            t44 = in_ecx;
            t45 = machine_edx;
            d46 = xi_fr(pnx_fcw, arg_0x2c * d27);
            xi_st32(XI_PTR(unsigned char *, arg2) + (268), (uint32_t)(t43));
            *out_ecx = t44;
            *out_edx = t45;
            d47 = xi_fr(pnx_fcw, d46 + d26);
            xi_fpush(pnx_st, pnx_top, d47);
            t48 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
            t49 = in_ecx;
            t50 = machine_edx;
            d51 = xi_fr(pnx_fcw, arg_0x34 * d27);
            xi_st32(XI_PTR(unsigned char *, arg2) + (272), (uint32_t)(t48));
            *out_ecx = t49;
            *out_edx = t50;
            d52 = xi_fr(pnx_fcw, d51 + d26);
            xi_fpush(pnx_st, pnx_top, d52);
            t53 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
            t54 = in_ecx;
            t55 = machine_edx;
            d56 = xi_fr(pnx_fcw, arg_0x3c * d27);
            xi_st32(XI_PTR(unsigned char *, arg2) + (276), (uint32_t)(t53));
            *out_ecx = t54;
            *out_edx = t55;
            d57 = xi_fr(pnx_fcw, d56 + d26);
            xi_fpush(pnx_st, pnx_top, d57);
            t58 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
            t59 = in_ecx;
            t60 = machine_edx;
            d61 = xi_fr(pnx_fcw, arg_0x44 * d27);
            xi_st32(XI_PTR(unsigned char *, arg2) + (280), (uint32_t)(t58));
            d62 = xi_fr(pnx_fcw, d61 + d26);
            xi_fpush(pnx_st, pnx_top, d62);
            t63 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
            xi_st32(XI_PTR(unsigned char *, arg2) + (8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (8)) | 4u));
            xi_st32(XI_PTR(unsigned char *, arg2) + (284), (uint32_t)(t63));
        }
    }
L_102c7d5b: ;
    return;
L_102c7d41: ;
L_102c7d43: ;
    loc_c = 0x103c9640u;
L_102c7d51: ;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    (png_warning(0u, arg1, loc_c, eax, in_ecx, in_edx, in_esi, in_esi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    goto L_102c7d5b;
L_102c7d4a: ;
L_102c7d4c: ;
    loc_c = 0x103c960cu;
    goto L_102c7d51;
}

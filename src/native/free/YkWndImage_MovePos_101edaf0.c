/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101edaf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndImage_MovePos_101edaf0.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t YkWndImage_MovePos(unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t arg_0x4, float arg_0x8, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t reg_eax = in_eax;
    double d13;
    double d17;
    double d21;
    double d25;
    double d28;
    double d29;
    double d33;
    double d37;
    double d41;
    double d45;
    double d48;
    double d49;
    double d50;
    double d53;
    double d54;
    double d58;
    double d6;
    double d64;
    double d69;
    double d7;
    double d70;
    double d72;
    double d73;
    double d74;
    double d75;
    double d76;
    double d78;
    double d79;
    double d8;
    double d81;
    double d82;
    double d84;
    double d85;
    double d9;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t26;
    uint32_t t27;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t46;
    uint32_t t47;
    uint32_t t5;
    uint32_t t51;
    uint32_t t52;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t59;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t71;
    uint32_t t77;
    uint32_t t80;
    uint32_t t83;
    uint32_t t86;
    double x0;
    double x1;

    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    if ((uint8_t)arg_0xc != 0u) goto L_101edd94;
    eax = (in_eax & 0xffffff00u) | (uint8_t)arg_0xc;
    t1 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    if ((t1 & 0x100u) == 0u) goto L_101edd94;
    eax = t1;
    if ((eax & 0x200u) != 0u) goto L_101edd94;
    edx = eax & 0x200u;
    if ((eax & 8u) != 0u) goto L_101edd94;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebp));
    t2 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t2));
    t3 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1eu));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t3));
    t4 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    t5 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1eu));
    d6 = xi_fr(pnx_fcw, (double)(int32_t)t2 + (double)xi_as_f32(arg_0x4));
    d7 = (double)(XI_GLOBAL(float, 0x103295d8u));
    arg_0xc = 0u;
    xi_stf32(pnx_sp0 + (-12), (float)((float)(double)(float)d6));
    d8 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)t3 + (double)arg_0x8);
    xi_stf32(pnx_sp0 + (-8), (float)((float)d8));
    *out_ecx = t3;
    *out_edx = edx;
    d9 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u));
    xi_fpush(pnx_st, pnx_top, d9);
    t10 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t10));
    *out_ecx = t11;
    *out_edx = t12;
    d13 = (double)xi_ldf32(pnx_sp0 + (-12));
    xi_fpush(pnx_st, pnx_top, d13);
    t14 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if ((int32_t)t14 < (int32_t)xi_ld32(pnx_sp0 + (-4)))
    {
        eax = xi_ld32(pnx_sp0 + (-4));
        ecx = t15;
        edx = t16;
        ebx = (in_ebx & 0xffff0000u) | t4;
        ebp = (in_ebp & 0xffff0000u) | t5;
        x0 = d7;
        goto L_101edbac;
    }
    eax = xi_ld32(pnx_sp0 + (-4));
    ecx = t15;
    edx = t16;
    ebx = (in_ebx & 0xffff0000u) | t4;
    ebp = (in_ebp & 0xffff0000u) | t5;
    edi = t14;
    x0 = d7;
    *out_ecx = ecx;
    *out_edx = edx;
    d17 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu));
    xi_fpush(pnx_st, pnx_top, d17);
    t18 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if ((int32_t)edi > (int32_t)t18)
    {
        eax = t18;
        ecx = t19;
        edx = t20;
        goto L_101edbac;
    }
    eax = t18;
    ecx = t19;
    edx = t20;
    *out_ecx = ecx;
    *out_edx = edx;
    d21 = (double)xi_ldf32(pnx_sp0 + (-12));
    xi_fpush(pnx_st, pnx_top, d21);
    t22 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint16_t)((uint16_t)t22));
    eax = t22;
    ecx = t23;
    edx = t24;
L_101edc35: ;
    *out_ecx = ecx;
    *out_edx = edx;
    d29 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u));
    xi_fpush(pnx_st, pnx_top, d29);
    t30 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t31 = (*out_ecx);
    t32 = (*out_edx);
    *out_ecx = t31;
    *out_edx = t32;
    d33 = (double)xi_ldf32(pnx_sp0 + (-8));
    xi_fpush(pnx_st, pnx_top, d33);
    t34 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t35 = (*out_ecx);
    t36 = (*out_edx);
    if ((int32_t)t34 < (int32_t)t30)
    {
        eax = t34;
        ecx = t35;
        edx = t36;
        ebx = t30;
        goto L_101edc6c;
    }
    eax = t34;
    ecx = t35;
    edx = t36;
    ebx = t30;
    edi = t34;
    *out_ecx = ecx;
    *out_edx = edx;
    d37 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u));
    xi_fpush(pnx_st, pnx_top, d37);
    t38 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t39 = (*out_ecx);
    t40 = (*out_edx);
    if ((int32_t)edi > (int32_t)t38)
    {
        eax = t38;
        ecx = t39;
        edx = t40;
        goto L_101edc6c;
    }
    eax = t38;
    ecx = t39;
    edx = t40;
    *out_ecx = ecx;
    *out_edx = edx;
    d41 = (double)xi_ldf32(pnx_sp0 + (-8));
    xi_fpush(pnx_st, pnx_top, d41);
    t42 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t43 = (*out_ecx);
    t44 = (*out_edx);
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1eu), (uint16_t)((uint16_t)t42));
    ecx = t43;
    edx = t44;
L_101edcf5: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8cu)) == 0u)
    {
        ebp = xi_ld32(pnx_sp0 + (-28));
        goto L_101ede21;
    }
    ebp = xi_ld32(pnx_sp0 + (-28));
    t51 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    t52 = xi_ld32(pnx_sp0 + (-4));
    arg_0x4 = t51;
    if ((int32_t)t51 >= (int32_t)t52)
    {
        eax = t52;
        edi = t51;
        goto L_101edd24;
    }
    eax = t52;
    d53 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 - (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u)));
    arg_0xc = xi_as_u32((float)((float)d53));
    x1 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u));
L_101edd3e: ;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x1);
    t59 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t60 = (*out_ecx);
    t61 = (*out_edx);
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint16_t)((uint16_t)t59));
    eax = t59;
    ecx = t60;
    edx = t61;
L_101edd47: ;
    t62 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1eu));
    t63 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1eu));
    arg_0x4 = t62;
    if ((int16_t)t63 >= (int32_t)ebx)
    {
        edi = t62;
        goto L_101edd61;
    }
    x1 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u));
    x0 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 - (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u)));
L_101edd79: ;
    xi_fpush(pnx_st, pnx_top, x1);
    t68 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1eu), (uint16_t)((uint16_t)t68));
    eax = t68;
L_101edd82: ;
    d69 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0xc) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u), (float)((float)d69));
    d70 = xi_fr(pnx_fcw, x0 + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u)));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (float)((float)d70));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
L_101eddbd: ;
    d75 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
    d76 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u));
    if (!(d75 < d76))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d75, d76, (*pnx_top), 0u, in_fswx);
        d78 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
        d79 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
        if ((xi_fsw(d78, d79, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d78, d79, (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d78, d79, (*pnx_top), 0u, in_fswx) & 0x4100u;
            t80 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u), (uint32_t)(t80));
        }
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d75, d76, (*pnx_top), 0u, in_fswx);
        t77 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u), (uint32_t)(t77));
    }
    d81 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u));
    d82 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u));
    if (!(d81 < d82))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d81, d82, (*pnx_top), 0u, in_fswx);
        goto L_101ede03;
    }
    t83 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint32_t)(t83));
    *out_ebx = loc_10;
    *out_esi = loc_14;
    *out_edi = loc_18;
    *out_ebp = ebp;
    return reg_eax;
L_101edbac: ;
    d25 = (double)xi_as_f32(arg_0x4);
    if (!(d25 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d25, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
        x1 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x4) / (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u)));
        x1 = xi_fr(pnx_fcw, x1 + (double)(XI_GLOBAL(float, 0x10329a08u)));
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d25, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
        x1 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x4) / (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u)));
        x1 = xi_fr(pnx_fcw, x1 - (double)(XI_GLOBAL(float, 0x10329a08u)));
    }
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x1);
    t26 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t27 = (*out_edx);
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(int16_t)t26));
    if (!((double)(int32_t)(uint32_t)(int16_t)t26 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (t26 & 0xffff0000u) | (uint16_t)xi_fsw((double)(int32_t)(uint32_t)(int16_t)t26, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        ecx = (uint32_t)(int16_t)t26;
        edx = t27;
        xi_st32(pnx_sp0 + (-12), (uint32_t)(ecx));
        loc_c = ecx;
    }
    else
    {
        eax = (t26 & 0xffff0000u) | (uint16_t)xi_fsw((double)(int32_t)(uint32_t)(int16_t)t26, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        ecx = (uint32_t)(int16_t)t26;
        xi_st32(pnx_sp0 + (-12), (uint32_t)(-ecx));
        edx = -ecx;
        loc_c = -ecx;
    }
    if ((xi_fsw((double)(int32_t)loc_c, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw((double)(int32_t)loc_c, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 1u, in_fswx) & 0x4100u;
        d28 = (double)xi_as_f32(arg_0x4);
        if (!(d28 < (double)(XI_GLOBAL(float, 0x103295d8u))))
        {
            eax = 1u;
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d28, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
            eax = 0xffffffffu;
        }
    }
    else
    {
        eax = ecx;
    }
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint16_t)((uint16_t)(eax + ebx)));
    goto L_101edc35;
L_101edc6c: ;
    d45 = (double)arg_0x8;
    if (!(d45 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d45, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
        x1 = xi_fr(pnx_fcw, (double)arg_0x8 / (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u)));
        x1 = xi_fr(pnx_fcw, x1 + (double)(XI_GLOBAL(float, 0x10329a08u)));
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d45, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
        x1 = xi_fr(pnx_fcw, (double)arg_0x8 / (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u)));
        x1 = xi_fr(pnx_fcw, x1 - (double)(XI_GLOBAL(float, 0x10329a08u)));
    }
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x1);
    t46 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t47 = (*out_edx);
    arg_0x4 = (uint32_t)(int16_t)t46;
    d48 = (double)(int32_t)arg_0x4;
    if (!(d48 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (t46 & 0xffff0000u) | (uint16_t)xi_fsw(d48, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        ecx = (uint32_t)(int16_t)t46;
        edx = t47;
        arg_0x4 = ecx;
    }
    else
    {
        ecx = (uint32_t)(int16_t)t46;
        edx = t47;
        arg_0x4 = -ecx;
        eax = -ecx;
    }
    d49 = (double)(int32_t)arg_0x4;
    if ((xi_fsw(d49, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d49, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 1u, in_fswx) & 0x4100u;
        d50 = (double)arg_0x8;
        if (!(d50 < (double)(XI_GLOBAL(float, 0x103295d8u))))
        {
            eax = 1u;
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d50, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
            eax = 0xffffffffu;
        }
    }
    else
    {
        eax = ecx;
    }
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1eu), (uint16_t)((uint16_t)(eax + ebp)));
    goto L_101edcf5;
L_101edd24: ;
    *out_ecx = ecx;
    *out_edx = edx;
    d54 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu));
    xi_fpush(pnx_st, pnx_top, d54);
    t55 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t56 = (*out_ecx);
    t57 = (*out_edx);
    if ((int32_t)edi <= (int32_t)t55)
    {
        eax = t55;
        ecx = t56;
        edx = t57;
        goto L_101edd47;
    }
    eax = t55;
    ecx = t56;
    edx = t57;
    d58 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 - (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu)));
    arg_0xc = xi_as_u32((float)((float)d58));
    x1 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu));
    goto L_101edd3e;
L_101edd61: ;
    *out_ecx = ecx;
    *out_edx = edx;
    d64 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u));
    xi_fpush(pnx_st, pnx_top, d64);
    t65 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t66 = (*out_ecx);
    t67 = (*out_edx);
    if ((int32_t)edi <= (int32_t)t65)
    {
        eax = t65;
        goto L_101edd82;
    }
    eax = t65;
    ecx = t66;
    edx = t67;
    x1 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u));
    x0 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 - (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u)));
    goto L_101edd79;
L_101edd94: ;
    t71 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8cu));
    d72 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x4) * xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u)))) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)));
    d73 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u)));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u), (float)((float)d72));
    d74 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d73 * (double)arg_0x8) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u)));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (float)((float)d74));
    if (t71 == 0u)
    {
        ebp = in_ebp;
        loc_10 = in_ebx;
        loc_14 = in_esi;
        loc_18 = in_edi;
        goto L_101ede23;
    }
    eax = t71;
    ebp = in_ebp;
    loc_10 = in_ebx;
    loc_14 = in_esi;
    loc_18 = in_edi;
    goto L_101eddbd;
L_101ede03: ;
    d84 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u));
    d85 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
    if ((xi_fsw(d84, d85, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u) goto L_101ede23;
    t86 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint32_t)(t86));
    *out_ebx = loc_10;
    *out_esi = loc_14;
    *out_edi = loc_18;
    *out_ebp = ebp;
    return reg_eax;
L_101ede21: ;
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
L_101ede23: ;
    *out_ebx = loc_10;
    *out_esi = loc_14;
    *out_edi = loc_18;
    *out_ebp = ebp;
    return reg_eax;
}

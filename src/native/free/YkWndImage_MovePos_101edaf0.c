/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101edaf0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndImage_MovePos_101edaf0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t YkWndImage_MovePos(struct o_101edaf0_0 *self, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t arg_0x4, float arg_0x8, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(float *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    float l_c;
    struct o_10005a40_v6653 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t reg_eax = in_eax;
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
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_c;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t22;
    uintptr_t t23;
    uint32_t t24;
    uint32_t t26;
    uint32_t t27;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    uint32_t t32;
    uint32_t t34;
    uintptr_t t35;
    uint32_t t36;
    uint32_t t38;
    uintptr_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uint32_t t46;
    uintptr_t t47;
    uint32_t t5;
    uint32_t t51;
    uintptr_t t52;
    uint32_t t55;
    uintptr_t t56;
    uint32_t t57;
    uint32_t t59;
    uintptr_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t71;
    uintptr_t t77;
    uintptr_t t80;
    uintptr_t t83;
    uintptr_t t86;
    double x0;
    double x1;
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    if (((uint8_t)arg_0xc) != 0u)
    {
        goto L_101edd94;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | ((uint8_t)arg_0xc);
    t1 = (((uint32_t)eax) & 0xffff0000u) | self->a_0_148[0].f_14_2;
    if ((t1 & 0x100u) == 0u)
    {
        goto L_101edd94;
    }
    eax = t1;
    if ((((uint32_t)eax) & 0x200u) != 0u)
    {
        goto L_101edd94;
    }
    edx = ((uint32_t)eax) & 0x200u;
    if ((((uint32_t)eax) & 8u) != 0u)
    {
        goto L_101edd94;
    }
    l_1c.f_0 = in_ebp;
    t2 = (uint32_t)((int16_t)self->a_0_148[0].f_1c_2);
    l_4.f_0 = t2;
    t3 = (uint32_t)((int16_t)self->a_0_148[0].f_1e_2);
    l_4.f_0 = t3;
    t4 = self->a_0_148[0].f_1c_2;
    t5 = self->a_0_148[0].f_1e_2;
    d6 = xi_fr(pnx_fcw, ((double)((int32_t)t2)) + ((double)xi_as_f32((uint32_t)arg_0x4)));
    d7 = (double)g_103295d8;
    arg_0xc = 0u;
    l_c = (float)((float)((double)((float)d6)));
    d8 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)t3)) + ((double)arg_0x8)));
    l_8.f_0 = (float)((float)d8);
    *out_ecx = t3;
    *out_edx = (uint32_t)edx;
    d9 = (double)self->f_44_4;
    xi_fpush(pnx_st, pnx_top, d9);
    t10 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t11 = (*out_ecx);
    t12 = (uint32_t)(*out_edx);
    l_4.f_0 = t10;
    *out_ecx = t11;
    *out_edx = t12;
    d13 = (double)l_c;
    xi_fpush(pnx_st, pnx_top, d13);
    t14 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t15 = (*out_ecx);
    t16 = (uint32_t)(*out_edx);
    if (((int32_t)t14) < ((int32_t)l_4.f_0))
    {
        eax = l_4.f_0;
        ecx = t15;
        edx = t16;
        ebx = ((uint32_t)in_ebx & 0xffff0000u) | t4;
        ebp = ((uint32_t)in_ebp & 0xffff0000u) | t5;
        x0 = d7;
        goto L_101edbac;
    }
    eax = l_4.f_0;
    ecx = t15;
    edx = t16;
    ebx = ((uint32_t)in_ebx & 0xffff0000u) | t4;
    ebp = ((uint32_t)in_ebp & 0xffff0000u) | t5;
    edi = t14;
    x0 = d7;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    d17 = (double)self->f_4c_4;
    xi_fpush(pnx_st, pnx_top, d17);
    t18 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t19 = (*out_ecx);
    t20 = (uint32_t)(*out_edx);
    if (((int32_t)edi) > ((int32_t)t18))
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
    *out_edx = (uint32_t)edx;
    d21 = (double)l_c;
    xi_fpush(pnx_st, pnx_top, d21);
    t22 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t23 = (*out_ecx);
    t24 = (uint32_t)(*out_edx);
    self->a_0_148[0].f_1c_2 = (uint16_t)((uint16_t)t22);
    eax = t22;
    ecx = t23;
    edx = t24;
L_101edc35:;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    d29 = (double)self->a_0_148[0].f_48_4;
    xi_fpush(pnx_st, pnx_top, d29);
    t30 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t31 = (*out_ecx);
    t32 = (uint32_t)(*out_edx);
    *out_ecx = t31;
    *out_edx = t32;
    d33 = (double)l_8.f_0;
    xi_fpush(pnx_st, pnx_top, d33);
    t34 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t35 = (*out_ecx);
    t36 = (uint32_t)(*out_edx);
    if (((int32_t)t34) < ((int32_t)t30))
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
    *out_edx = (uint32_t)edx;
    d37 = (double)self->a_0_148[0].f_50_4;
    xi_fpush(pnx_st, pnx_top, d37);
    t38 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t39 = (*out_ecx);
    t40 = (uint32_t)(*out_edx);
    if (((int32_t)edi) > ((int32_t)t38))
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
    *out_edx = (uint32_t)edx;
    d41 = (double)l_8.f_0;
    xi_fpush(pnx_st, pnx_top, d41);
    t42 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t43 = (*out_ecx);
    t44 = (*out_edx);
    self->a_0_148[0].f_1e_2 = (uint16_t)((uint16_t)t42);
    ecx = t43;
    edx = t44;
L_101edcf5:;
    if ((*(uintptr_t *)((unsigned char *)self + XI_BY(0x8c, 0x118))) == 0)
    {
        ebp = l_1c.f_0;
        goto L_101ede21;
    }
    ebp = l_1c.f_0;
    t51 = (uint32_t)((int16_t)self->a_0_148[0].f_1c_2);
    t52 = l_4.f_0;
    arg_0x4 = t51;
    if (((int32_t)t51) >= ((int32_t)t52))
    {
        eax = t52;
        edi = t51;
        goto L_101edd24;
    }
    eax = t52;
    d53 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) - ((double)self->f_44_4));
    arg_0xc = xi_as_u32((float)((float)d53));
    x1 = (double)self->f_44_4;
L_101edd3e:;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x1);
    t59 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t60 = (*out_ecx);
    t61 = (uint32_t)(*out_edx);
    self->a_0_148[0].f_1c_2 = (uint16_t)((uint16_t)t59);
    eax = t59;
    ecx = t60;
    edx = t61;
L_101edd47:;
    t62 = (uint32_t)((int16_t)self->a_0_148[0].f_1e_2);
    t63 = self->a_0_148[0].f_1e_2;
    arg_0x4 = t62;
    if (((int16_t)t63) >= ((int32_t)ebx))
    {
        edi = t62;
        goto L_101edd61;
    }
    x1 = (double)self->a_0_148[0].f_48_4;
    x0 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) - ((double)self->a_0_148[0].f_48_4));
L_101edd79:;
    xi_fpush(pnx_st, pnx_top, x1);
    t68 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    self->a_0_148[0].f_1e_2 = (uint16_t)((uint16_t)t68);
    eax = t68;
L_101edd82:;
    d69 = xi_fr(pnx_fcw, ((double)xi_as_f32(arg_0xc)) + ((double)self->f_24_4));
    self->f_24_4 = (float)((float)d69);
    d70 = xi_fr(pnx_fcw, x0 + ((double)self->f_28_4));
    self->f_28_4 = (float)((float)d70);
    loc_10 = l_10.f_0;
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0;
L_101eddbd:;
    d75 = (double)self->f_24_4;
    d76 = (double)self->f_34_4;
    if (!(d75 < d76))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d75, d76, (*pnx_top), 0u, (uint32_t)in_fswx));
        d78 = (double)self->f_24_4;
        d79 = (double)self->f_3c_4;
        if ((xi_fsw(d78, d79, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d78, d79, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d78, d79, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            t80 = *(uint32_t *)&self->f_3c_4;
            *(uint32_t *)&self->f_24_4 = (uint32_t)t80;
        }
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d75, d76, (*pnx_top), 0u, (uint32_t)in_fswx));
        t77 = *(uint32_t *)&self->f_34_4;
        *(uint32_t *)&self->f_24_4 = (uint32_t)t77;
    }
    d81 = (double)self->f_28_4;
    d82 = (double)self->f_38_4;
    if (!(d81 < d82))
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d81, d82, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_101ede03;
    }
    t83 = *(uint32_t *)&self->f_38_4;
    *(uint32_t *)&self->f_28_4 = (uint32_t)t83;
    *out_ebx = loc_10;
    *out_esi = loc_14;
    *out_edi = loc_18;
    *out_ebp = ebp;
    return reg_eax;
L_101edbac:;
    d25 = (double)xi_as_f32((uint32_t)arg_0x4);
    if (!(d25 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d25, (double)g_103295d8, (*pnx_top), 2u, (uint32_t)in_fswx));
        x1 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) / ((double)self->a_0_148[0].f_58_4));
        x1 = xi_fr(pnx_fcw, x1 + ((double)g_10329a08));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d25, (double)g_103295d8, (*pnx_top), 2u, (uint32_t)in_fswx));
        x1 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) / ((double)self->a_0_148[0].f_58_4));
        x1 = xi_fr(pnx_fcw, x1 - ((double)g_10329a08));
    }
    *out_edx = (uint32_t)edx;
    xi_fpush(pnx_st, pnx_top, x1);
    t26 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t27 = (uint32_t)(*out_edx);
    *(uint32_t *)&l_c = (uint32_t)((uint32_t)((int16_t)t26));
    if (!(((double)((int32_t)((uint32_t)((int16_t)t26)))) < ((double)g_103295d8)))
    {
        eax = (t26 & 0xffff0000u) | ((uint16_t)xi_fsw((double)((int32_t)((uint32_t)((int16_t)t26))), (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        ecx = (uint32_t)((int16_t)t26);
        edx = t27;
        *(uint32_t *)&l_c = (uint32_t)ecx;
        loc_c = ecx;
    }
    else
    {
        eax = (t26 & 0xffff0000u) | ((uint16_t)xi_fsw((double)((int32_t)((uint32_t)((int16_t)t26))), (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        ecx = (uint32_t)((int16_t)t26);
        *(uint32_t *)&l_c = (uint32_t)(-(uint32_t)ecx);
        edx = -(uint32_t)ecx;
        loc_c = -(uint32_t)ecx;
    }
    if ((xi_fsw((double)((int32_t)loc_c), (double)g_1032961c, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw((double)((int32_t)loc_c), (double)g_1032961c, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
        d28 = (double)xi_as_f32((uint32_t)arg_0x4);
        if (!(d28 < ((double)g_103295d8)))
        {
            eax = 1u;
        }
        else
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d28, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
            eax = 0xffffffffu;
        }
    }
    else
    {
        eax = ecx;
    }
    self->a_0_148[0].f_1c_2 = (uint16_t)((uint16_t)((uint32_t)eax + ebx));
    goto L_101edc35;
L_101edc6c:;
    d45 = (double)arg_0x8;
    if (!(d45 < ((double)g_103295d8)))
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d45, (double)g_103295d8, (*pnx_top), 2u, (uint32_t)in_fswx));
        x1 = xi_fr(pnx_fcw, ((double)arg_0x8) / ((double)self->a_0_148[0].f_58_4));
        x1 = xi_fr(pnx_fcw, x1 + ((double)g_10329a08));
    }
    else
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d45, (double)g_103295d8, (*pnx_top), 2u, (uint32_t)in_fswx));
        x1 = xi_fr(pnx_fcw, ((double)arg_0x8) / ((double)self->a_0_148[0].f_58_4));
        x1 = xi_fr(pnx_fcw, x1 - ((double)g_10329a08));
    }
    *out_edx = (uint32_t)edx;
    xi_fpush(pnx_st, pnx_top, x1);
    t46 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t47 = (*out_edx);
    arg_0x4 = (uint32_t)((int16_t)t46);
    d48 = (double)((int32_t)((uint32_t)arg_0x4));
    if (!(d48 < ((double)g_103295d8)))
    {
        eax = (t46 & 0xffff0000u) | ((uint16_t)xi_fsw(d48, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        ecx = (uint32_t)((int16_t)t46);
        edx = t47;
        arg_0x4 = ecx;
    }
    else
    {
        ecx = (uint32_t)((int16_t)t46);
        edx = t47;
        arg_0x4 = -(uint32_t)ecx;
        eax = -(uint32_t)ecx;
    }
    d49 = (double)((int32_t)arg_0x4);
    if ((xi_fsw(d49, (double)g_1032961c, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d49, (double)g_1032961c, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
        d50 = (double)arg_0x8;
        if (!(d50 < ((double)g_103295d8)))
        {
            eax = 1u;
        }
        else
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d50, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
            eax = 0xffffffffu;
        }
    }
    else
    {
        eax = ecx;
    }
    self->a_0_148[0].f_1e_2 = (uint16_t)((uint16_t)((uint32_t)eax + ((uint32_t)ebp)));
    goto L_101edcf5;
L_101edd24:;
    *out_ecx = ecx;
    *out_edx = edx;
    d54 = (double)self->f_4c_4;
    xi_fpush(pnx_st, pnx_top, d54);
    t55 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t56 = (*out_ecx);
    t57 = (uint32_t)(*out_edx);
    if (((int32_t)edi) <= ((int32_t)t55))
    {
        eax = t55;
        ecx = t56;
        edx = t57;
        goto L_101edd47;
    }
    eax = t55;
    ecx = t56;
    edx = t57;
    d58 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) - ((double)self->f_4c_4));
    arg_0xc = xi_as_u32((float)((float)d58));
    x1 = (double)self->f_4c_4;
    goto L_101edd3e;
L_101edd61:;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    d64 = (double)self->a_0_148[0].f_50_4;
    xi_fpush(pnx_st, pnx_top, d64);
    t65 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t66 = (*out_ecx);
    t67 = (*out_edx);
    if (((int32_t)edi) <= ((int32_t)t65))
    {
        eax = t65;
        goto L_101edd82;
    }
    eax = t65;
    ecx = t66;
    edx = t67;
    x1 = (double)self->a_0_148[0].f_50_4;
    x0 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) - ((double)self->a_0_148[0].f_50_4));
    goto L_101edd79;
L_101edd94:;
    t71 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x8c, 0x118));
    d72 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) * xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)self->a_0_148[0].f_58_4))) + ((double)self->f_24_4));
    d73 = xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)self->a_0_148[0].f_58_4));
    self->f_24_4 = (float)((float)d72);
    d74 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d73 * ((double)arg_0x8)) + ((double)self->f_28_4));
    self->f_28_4 = (float)((float)d74);
    if (t71 == 0)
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
L_101ede03:;
    d84 = (double)self->f_28_4;
    d85 = (double)self->f_40_4;
    if ((xi_fsw(d84, d85, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        goto L_101ede23;
    }
    t86 = *(uint32_t *)&self->f_40_4;
    *(uint32_t *)&self->f_28_4 = (uint32_t)t86;
    *out_ebx = loc_10;
    *out_esi = loc_14;
    *out_edi = loc_18;
    *out_ebp = ebp;
    return reg_eax;
L_101ede21:;
    loc_10 = l_10.f_0;
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0;
L_101ede23:;
    *out_ebx = loc_10;
    *out_esi = loc_14;
    *out_edi = loc_18;
    *out_ebp = ebp;
    return reg_eax;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndImage_MovePos(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a7) YkWndImage_MovePos((struct o_101edaf0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102394c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwOnePic_CIwOnePic_OnDrawPrimitive_102394c0.h"
#include "CTkMenuMng_fn_10160250_10160250.h"
#include "CTkMenuMng_fn_10160290_10160290.h"
#include "CTkMenuMng_fn_101602c0_101602c0.h"
#include "ShapeMng_FindShape_10120450.h"
#include "SqsSePlay_10072290.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t CIwOnePic_CIwOnePic_OnDrawPrimitive(struct CIwOnePic *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    double d18;
    double d26;
    double d27;
    double d29;
    double d31;
    double d32;
    double d38;
    uint32_t eax;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t28;
    uint32_t t3;
    uint32_t t30;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu));
        goto L_102395bf;
    }
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u));
        edx = in_edx;
        goto L_102396de;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x31u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, eax));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, eax));
    t2 = SqsSePlay(XI_CAST(unsigned char *, t1), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 0x31u, 0u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x28u), out_edx);
    t3 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t2)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t2));
        edx = t3;
        goto L_102396de;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, t2));
    edx = t3;
    t4 = xi_ld32(XI_PTR(unsigned char *, eax)) + 0x30u;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t4));
    *out_eax = t4;
    t5 = ShapeMng_FindShape(XI_CAST(unsigned char *, 0x104e1bf8u), t4, (*out_eax), reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t5)))) == 0u)
    {
        eax = t5;
        edx = xi_ld32(XI_PTR(unsigned char *, t5));
        goto L_102396de;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, t5));
    edi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t5))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    CTkMenuMng_fn_10160250(XI_CAST(struct CTkMenuMng *, 0x10621838u), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (pnx_sp0_src - 0x24u), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), pnx_st, pnx_top, pnx_fcw);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x11u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t6));
    pnx_gcall_at((pnx_sp0_src - 0x18u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t6)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t6)), 0u, 4u, t6, 0u, 0x11u, 2u);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t7));
    pnx_gcall_at((pnx_sp0_src - 0x18u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t7)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t7)), 0u, 4u, t7, 0u, 0x10u, 2u);
    t8 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    t9 = ((t8 << 8u | t8) << 8u | t8) << 8u | t8;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t9));
    t10 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t10));
    t11 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t11));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    { pnx_callee_eax = (*out_eax); YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, edi), t10, t9, 0u, 0u, 0u, 0u, t11, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, reg_ebp, reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x3cu), xi_as_f32(t11), xi_as_f32(t10), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    xi_st32(pnx_sp0 + (-28), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x11u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    t12 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t12));
    pnx_gcall_at((pnx_sp0_src - 0x18u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t12)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t12)), 0u, 4u, t12, 0u, 0x11u, 2u);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    t13 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t13));
    *out_eax = t13;
    *out_edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    t14 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    t15 = pnx_gcall_at((pnx_sp0_src - 0x18u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t13)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t13)), 0u, 4u, t13, 0u, 0x10u, 1u);
    t16 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    *out_edx = t16;
    return t15;
L_102395bf: ;
    if (eax == 1u)
    {
        edx = in_edx;
    }
    else
    {
        t17 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u)) + 1u;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint32_t)(t17));
        if (t17 >= 4u)
        {
            eax = t17;
            edx = t17;
            xi_st32(pnx_sp0 + (-16), (uint32_t)(0x3f800000u));
        }
        else
        {
            eax = t17;
            edx = t17;
            xi_st32(pnx_sp0 + (-8), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
            d18 = (double)(float)xi_fr(pnx_fcw, (double)(int64_t)cow_i64(eax, 0u) * (double)(XI_GLOBAL(float, 0x10329ce4u)));
            xi_stf32(pnx_sp0 + (-16), (float)((float)d18));
        }
        xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebx));
        if ((int32_t)(eax * 2u) <= 8)
        {
            ebx = eax * 2u;
        }
        else
        {
            ebx = 8u;
        }
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x1036ffc8u));
        *out_eax = eax;
        t19 = ShapeMng_FindShape(XI_CAST(unsigned char *, 0x104e1bf8u), 0x1036ffc8u, (*out_eax), reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t20 = xi_divu(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u)) >> 2u, 5u);
        t21 = xi_modu(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u)) >> 2u, 5u);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, t19));
        *out_edx = t21;
        t22 = xi_ld32(XI_PTR(unsigned char *, t19));
        t23 = xi_ld32(XI_PTR(unsigned char *, t21 * 4u + xi_ld32(XI_PTR(unsigned char *, t19)) + 0x294u));
        t24 = CTkMenuMng_fn_10160290(XI_CAST(struct CTkMenuMng *, 0x10621838u), 1u, pnx_st, pnx_top, pnx_fcw);
        t25 = (*out_edx);
        d26 = xi_fpop(pnx_st, pnx_top);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
        d27 = (double)(float)xi_fr(pnx_fcw, d26 * (double)(XI_GLOBAL(float, 0x10329a08u)));
        xi_stf32(pnx_sp0 + (-8), (float)((float)d27));
        t28 = CTkMenuMng_fn_101602c0(XI_CAST(struct CTkMenuMng *, 0x10621838u), 1u, pnx_st, pnx_top, pnx_fcw);
        d29 = xi_fpop(pnx_st, pnx_top);
        t30 = (uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u)));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t30));
        *out_edx = t30;
        d31 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t30 * xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - (double)xi_ldf32(pnx_sp0 + (-8)))) - (double)(XI_GLOBAL(float, 0x1033c934u)));
        d32 = xi_fr(pnx_fcw, d29 * (double)(XI_GLOBAL(float, 0x10329a08u)));
        xi_fpush(pnx_st, pnx_top, d31);
        t33 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t34 = (*out_edx);
        t35 = (uint32_t)(int16_t)((XI_GLOBAL(uint16_t, 0x106218bau)) - (XI_GLOBAL(uint16_t, 0x106218b6u)));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t35));
        t36 = (XI_GLOBAL(uint16_t, 0x106218bau));
        t37 = (XI_GLOBAL(uint16_t, 0x106218b6u));
        d38 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t35 * xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - d32)) - (double)(XI_GLOBAL(float, 0x10336798u)));
        xi_fpush(pnx_st, pnx_top, d38);
        t39 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x80808080u));
        t40 = xi_ld32(pnx_sp0 + (-16));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t40));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0x3f800000u));
        t41 = t39 - ebx + 8u;
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t41));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t33));
        *out_eax = t41;
        *out_edx = t40;
        { pnx_callee_eax = (*out_eax); t42 = YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, t23), t40, 0x80808080u, 0u, 0u, t33, t41, 0x3f800000u, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, reg_ebp, reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x40u), xi_as_f32(0x3f800000u), xi_as_f32(t40), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t43 = (*out_edx);
        eax = t42;
        edx = t43;
    }
L_102396de: ;
    *out_edx = edx;
    return eax;
}

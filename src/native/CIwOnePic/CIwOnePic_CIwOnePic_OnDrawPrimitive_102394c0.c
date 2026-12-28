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

void CIwOnePic_CIwOnePic_OnDrawPrimitive(struct CIwOnePic *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x3cu;
double d18;
    double d26;
    double d27;
    double d29;
    double d31;
    double d32;
    double d38;
    uint32_t eax;
    uint32_t ebx = in_ebx;
    uint32_t edi = in_edi;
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
;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    if (((uint32_t)(uintptr_t)self->field_0x2c) != 0u)
    {
        eax = ((uint32_t)(uintptr_t)self->field_0x2c);
        goto L_102395bf;
    }
    if ((self->field_0x34) == 0u)
    {
        eax = (self->field_0x34);
        edx = in_edx;
        goto L_102396de;
    }
    eax = (self->field_0x34);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x31u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x40u);
    t2 = SqsSePlay(XI_CAST(unsigned char *, t1), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 0x31u, 0u, in_ebp, ebx, edi, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t2) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t2) + (0));
        edx = t3;
        goto L_102396de;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, t2) + (0));
    edx = t3;
    t4 = xi_ld32(XI_PTR(unsigned char *, eax) + (0)) + 0x30u;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t4));
    *out_eax = t4;
    pnx_esp = pnx_sp0_src - 0x18u;
    t5 = ShapeMng_FindShape(XI_CAST(unsigned char *, 0x104e1bf8u), t4, eax, in_ebp, ebx, edi, edx, 0u, (pnx_esp - 0x8u), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t5) + (0))) + (0)) == 0u)
    {
        eax = t5;
        edx = xi_ld32(XI_PTR(unsigned char *, t5) + (0));
        goto L_102396de;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, t5) + (0));
    edi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t5) + (0))) + (0));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    pnx_esp = pnx_sp0_src - 0x18u;
    (CTkMenuMng_fn_10160250(XI_CAST(struct CTkMenuMng *, 0x10621838u), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), pnx_st, pnx_top, 0u), 0u);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x11u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t6));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t6) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (0))), (uint32_t)(uintptr_t)(t6), 0u, 0x11u, 2u);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t7));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t7) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (0))), (uint32_t)(uintptr_t)(t7), 0u, 0x10u, 2u);
    t8 = (self->field_0x24);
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
    (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, edi), 0u, 0u, t11, t10, t9, 0u, 0u, 0u, ebx, edi, edx, in_esi, in_fswx, in_ebp, ebx, edi, in_esi, (pnx_esp - 0x24u), t11, t10, 0u, pnx_st, pnx_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x11u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    t12 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t12));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t12) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t12) + (0))), (uint32_t)(uintptr_t)(t12), 0u, 0x11u, 2u);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    t13 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t13));
    *out_eax = t13;
    *out_edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    t14 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    t15 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t13) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t13) + (0))), (uint32_t)(uintptr_t)(t13), 0u, 0x10u, 1u);
    t16 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    *out_edx = t16;
    return;
L_102395bf: ;
    if (eax == 1u)
    {
        edx = in_edx;
    }
    else
    {
        t17 = (self->field_0x28) + 1u;
        self->field_0x28 = (uint32_t)(t17);
;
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
        pnx_esp = pnx_sp0_src - 0x18u;
        t19 = ShapeMng_FindShape(XI_CAST(unsigned char *, 0x104e1bf8u), 0x1036ffc8u, eax, in_ebp, ebx, edi, edx, 0u, (pnx_esp - 0x8u), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t20 = xi_divu((self->field_0x28) >> 2u, 5u);
        t21 = xi_modu((self->field_0x28) >> 2u, 5u);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, t19) + (0));
        *out_edx = t21;
        t22 = xi_ld32(XI_PTR(unsigned char *, t19) + (0));
        t23 = xi_ld32(XI_PTR(unsigned char *, t21 * 4u + xi_ld32(XI_PTR(unsigned char *, t19) + (0)) + 0x294u));
        t24 = CTkMenuMng_fn_10160290(XI_CAST(struct CTkMenuMng *, 0x10621838u), 1u, pnx_st, pnx_top, 0u);
        t25 = (*out_edx);
        d26 = xi_fpop(pnx_st, pnx_top);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
        d27 = (double)(float)xi_fr(pnx_fcw, d26 * (double)(XI_GLOBAL(float, 0x10329a08u)));
        xi_stf32(pnx_sp0 + (-8), (float)((float)d27));
        t28 = CTkMenuMng_fn_101602c0(XI_CAST(struct CTkMenuMng *, 0x10621838u), 1u, pnx_st, pnx_top, 0u);
        d29 = xi_fpop(pnx_st, pnx_top);
        t30 = (uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u)));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t30));
        *out_edx = t30;
        d31 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t30 * xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - (double)xi_ldf32(pnx_sp0 + (-8)))) - (double)(XI_GLOBAL(float, 0x1033c934u)));
        d32 = xi_fr(pnx_fcw, d29 * (double)(XI_GLOBAL(float, 0x10329a08u)));
        xi_fpush(pnx_st, pnx_top, d31);
        t33 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        t34 = (*out_edx);
        t35 = (uint32_t)(int16_t)((XI_GLOBAL(uint16_t, 0x106218bau)) - (XI_GLOBAL(uint16_t, 0x106218b6u)));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t35));
        t36 = (XI_GLOBAL(uint16_t, 0x106218bau));
        t37 = (XI_GLOBAL(uint16_t, 0x106218b6u));
        d38 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t35 * xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - d32)) - (double)(XI_GLOBAL(float, 0x10336798u)));
        xi_fpush(pnx_st, pnx_top, d38);
        t39 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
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
        t42 = (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, t23), t33, t41, 0x3f800000u, t40, 0x80808080u, 0u, 0u, 0u, ebx, edi, edx, in_esi, in_fswx, in_ebp, ebx, edi, in_esi, (pnx_esp - 0x24u), 0x3f800000u, t40, 0u, pnx_st, pnx_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t43 = (*out_edx);
        eax = t42;
        edx = t43;
    }
L_102396de: ;
    *out_edx = edx;
    return;
}

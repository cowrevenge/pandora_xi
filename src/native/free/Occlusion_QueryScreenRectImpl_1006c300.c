/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006c300.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Occlusion_QueryScreenRectImpl_1006c300.h"
#include "CAcc_fn_10009e00_10009e00.h"
#include "Occlusion_DrawQuery_1006c530.h"
#include "Occlusion_QueryScreenRectImpl_inner_step_1006c8b0.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t Occlusion_QueryScreenRectImpl(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg8, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t arg_0x4, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[148];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 108;
double d10;
    double d14;
    double d2;
    double d49;
    double d6;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_18;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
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
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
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
    uint32_t t59;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(uintptr_t)(self));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = arg_0x4;
    d2 = (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (0));
    xi_fpush(pnx_st, pnx_top, d2);
    xi_st32(pnx_sp0 + (-80), xi_ld32(pnx_sp0 + (-40)));
    t3 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t4 = in_ecx;
    t5 = machine_edx;
    *out_ecx = t4;
    *out_edx = t5;
    d6 = (double)xi_ldf32(XI_PTR(unsigned char *, t1) + (4));
    xi_fpush(pnx_st, pnx_top, d6);
    t7 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t8 = in_ecx;
    t9 = machine_edx;
    *out_ecx = t8;
    *out_edx = t9;
    d10 = (double)xi_ldf32(XI_PTR(unsigned char *, t1) + (8));
    xi_fpush(pnx_st, pnx_top, d10);
    t11 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t12 = in_ecx;
    t13 = machine_edx;
    *out_edx = t13;
    d14 = (double)xi_ldf32(XI_PTR(unsigned char *, t1) + (12));
    xi_fpush(pnx_st, pnx_top, d14);
    t15 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t16 = machine_edx;
    if ((int32_t)t3 <= (int32_t)t11)
    {
        edx = t16;
        ebx = t3;
        ebp = t7;
        esi = t11;
        edi = t15;
    }
    else
    {
        edx = t16;
        ebx = t3;
        ebp = t7;
        esi = t11;
        edi = t15;
        t17 = ebx;
        ebx = esi;
        esi = t17;
    }
    if ((int32_t)ebp > (int32_t)edi)
    {
        t18 = ebp;
        ebp = edi;
        edi = t18;
    }
    xi_st32(pnx_sp0 + (-16), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(edi));
    if ((int32_t)ebx >= -256)
    {
        eax = ebp;
        loc_10 = ebx;
        loc_c = ebp;
        loc_8 = esi;
        loc_4 = edi;
    }
    else
    {
        eax = ebp;
        loc_c = ebp;
        loc_8 = esi;
        loc_4 = edi;
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0xffffff00u));
        loc_10 = 0xffffff00u;
    }
    if ((int32_t)eax < -256)
    {
        xi_st32(pnx_sp0 + (-12), (uint32_t)(0xffffff00u));
        loc_c = 0xffffff00u;
    }
    *out_edx = edx;
    t19 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    t20 = (CAcc_fn_10009e00(xi_ld32(XI_PTR(unsigned char *, t19) + (3528)), &pnx_callee_eax), 0u);
    t21 = machine_edx;
    if ((int32_t)xi_ld32(pnx_sp0 + (-8)) < (int32_t)(xi_ld32(XI_PTR(unsigned char *, t20) + (8)) + 0x100u))
    {
        edx = t21;
    }
    else
    {
        edx = t21;
        *out_edx = edx;
        t22 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
        xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
        t23 = (CAcc_fn_10009e00(xi_ld32(XI_PTR(unsigned char *, t22) + (3528)), &pnx_callee_eax), 0u);
        t24 = machine_edx;
        t25 = xi_ld32(XI_PTR(unsigned char *, t23) + (8)) + 0x100u;
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t25));
        edx = t24;
        loc_8 = t25;
    }
    *out_edx = edx;
    t26 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    t27 = (CAcc_fn_10009e00(xi_ld32(XI_PTR(unsigned char *, t26) + (3528)), &pnx_callee_eax), 0u);
    t28 = machine_edx;
    if ((int32_t)xi_ld32(pnx_sp0 + (-4)) < (int32_t)(xi_ld32(XI_PTR(unsigned char *, t27) + (12)) + 0x100u))
    {
        edx = t28;
    }
    else
    {
        edx = t28;
        *out_edx = edx;
        t29 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
        xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
        t30 = (CAcc_fn_10009e00(xi_ld32(XI_PTR(unsigned char *, t29) + (3528)), &pnx_callee_eax), 0u);
        t31 = machine_edx;
        t32 = xi_ld32(XI_PTR(unsigned char *, t30) + (12)) + 0x100u;
        xi_st32(pnx_sp0 + (-4), (uint32_t)(t32));
        edx = t31;
        loc_4 = t32;
    }
    if ((int32_t)ebx < 0)
    {
        ebx = 0u;
    }
    if ((int32_t)ebp < 0)
    {
        ebp = 0u;
    }
    *out_edx = edx;
    t33 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    t34 = (CAcc_fn_10009e00(xi_ld32(XI_PTR(unsigned char *, t33) + (3528)), &pnx_callee_eax), 0u);
    t35 = machine_edx;
    if ((int32_t)esi < (int32_t)xi_ld32(XI_PTR(unsigned char *, t34) + (8)))
    {
        edx = t35;
    }
    else
    {
        edx = t35;
        *out_edx = edx;
        t36 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
        xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
        t37 = (CAcc_fn_10009e00(xi_ld32(XI_PTR(unsigned char *, t36) + (3528)), &pnx_callee_eax), 0u);
        t38 = machine_edx;
        edx = t38;
        esi = xi_ld32(XI_PTR(unsigned char *, t37) + (8));
    }
    *out_edx = edx;
    t39 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    t40 = (CAcc_fn_10009e00(xi_ld32(XI_PTR(unsigned char *, t39) + (3528)), &pnx_callee_eax), 0u);
    t41 = machine_edx;
    if ((int32_t)edi < (int32_t)xi_ld32(XI_PTR(unsigned char *, t40) + (12)))
    {
        edx = t41;
    }
    else
    {
        edx = t41;
        *out_edx = edx;
        t42 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
        xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
        t43 = (CAcc_fn_10009e00(xi_ld32(XI_PTR(unsigned char *, t42) + (3528)), &pnx_callee_eax), 0u);
        t44 = machine_edx;
        edx = t44;
        edi = xi_ld32(XI_PTR(unsigned char *, t43) + (12));
    }
    if ((int32_t)(esi - ebx) <= 0) goto L_1006c51a;
    esi = esi - ebx;
    edi = edi - ebp;
    if ((int32_t)edi <= 0) goto L_1006c51a;
    t45 = xi_divs(esi << 4u, xi_ld32(pnx_sp0 + (-8)) - xi_ld32(pnx_sp0 + (-16)));
    t46 = xi_mods(esi << 4u, xi_ld32(pnx_sp0 + (-8)) - xi_ld32(pnx_sp0 + (-16)));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t45));
    t47 = xi_divs(edi << 4u, xi_ld32(pnx_sp0 + (-4)) - xi_ld32(pnx_sp0 + (-12)));
    t48 = xi_mods(edi << 4u, xi_ld32(pnx_sp0 + (-4)) - xi_ld32(pnx_sp0 + (-12)));
    arg_0x4 = (uint32_t)(t47);
    if ((uint8_t)arg8 != 0u)
    {
        loc_18 = t45;
    }
    else
    {
        loc_18 = t45;
        arg_0x8 = (uint32_t)(0x3f7ffffeu);
    }
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(arg3));
    d49 = (double)(float)(double)(int32_t)arg_0x4;
    xi_stf32(pnx_sp0 + (-64), (float)((float)d49));
    xi_stf32(pnx_sp0 + (-68), (float)((float)(double)(float)(double)(int32_t)loc_18));
    t50 = arg_0x8;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t50));
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    t51 = xi_ld32(pnx_sp0 + (-20));
    *out_ebx = ebx;
    *out_edx = arg3;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    (Occlusion_DrawQuery((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), t50, cow_f2bits((double)(float)(double)(int32_t)loc_18), cow_f2bits(d49), arg3, arg4, arg5, arg6, 0u, 0u, edi, edx, esi, edi, esi, t50, arg3, arg4, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t52 = machine_edx;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    t53 = Occlusion_QueryScreenRectImpl_inner_step(0u, XI_CAST(unsigned char *, t51), 0u, eax, ebp, ebx, t51, edi, edx, esi, ebp, ebx, edi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t54 = in_ecx;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(7u));
    t55 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t55));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t55) + (0));
    t56 = xi_ld32(XI_PTR(unsigned char *, t55) + (0));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t56) + (200))))(t54, t55, 7u, 1u);
    t57 = machine_edx;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0xeu));
    t58 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t58));
    *out_edx = t57;
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t58) + (0))) + (200))))(xi_ld32(XI_PTR(unsigned char *, t58) + (0)), t58, 0xeu, 1u);
    t59 = machine_edx;
    *out_ebx = xi_ld32(pnx_sp0 + (-28));
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    *out_edi = xi_ld32(pnx_sp0 + (-40));
    *out_ebp = xi_ld32(pnx_sp0 + (-32));
    *out_edx = t59;
    return t53;
L_1006c51a: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-28));
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    *out_edi = xi_ld32(pnx_sp0 + (-40));
    *out_ebp = xi_ld32(pnx_sp0 + (-32));
    *out_edx = edx;
    return 0u;
    return eax;
}

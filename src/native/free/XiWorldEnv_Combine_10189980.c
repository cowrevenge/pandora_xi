/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10189980.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiWorldEnv_Combine_10189980.h"
#include "color_lerp_bytes_10189870.h"
#include "Env_LerpFloat_10189810.h"
#include "env_color_lerp_10189750.h"

void XiWorldEnv_Combine(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ecx;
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

    if ((XI_GLOBAL(uint8_t, 0x1047bf18u)) != 0u)
    {
        t16 = (XI_GLOBAL(uint32_t, 0x1065ca54u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint32_t)(t16));
        t17 = (XI_GLOBAL(uint8_t, 0x1065ca4cu));
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u), (uint8_t)((uint8_t)t17));
        t18 = (XI_GLOBAL(uint32_t, 0x1065ca50u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(t18));
        t19 = (XI_GLOBAL(uint8_t, 0x1065ca48u));
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x11u), (uint8_t)((uint8_t)t19));
        eax = (t16 & 0xffffff00u) | t19;
        ecx = ((uint32_t)(uintptr_t)(self) & 0xffffff00u) | t17;
        edx = t18;
    }
    else
    {
        t1 = xi_ld32(XI_PTR(unsigned char *, arg2 + 4u));
        t2 = xi_ld32(XI_PTR(unsigned char *, arg1 + 4u));
        Env_LerpFloat(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 4u), xi_as_f32(t2), xi_as_f32(t1), xi_as_f32(arg3));
        t3 = xi_ld32(XI_PTR(unsigned char *, arg2 + 8u));
        t4 = xi_ld32(XI_PTR(unsigned char *, arg1 + 8u));
        *out_ecx = t3;
        *out_edx = t4;
        Env_LerpFloat(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 8u), xi_as_f32(t4), xi_as_f32(t3), xi_as_f32(arg3));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        t7 = (t5 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2 + 0x10u));
        t8 = (t6 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + 0x10u));
        *out_ecx = t7;
        *out_edx = t8;
        { xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)(self) + 8u)); xi_st32(pnx_sp0 + (-44), (uint32_t)(t4)); color_lerp_bytes((uint32_t)(uintptr_t)(self) + 0x10u, t7, (pnx_sp0_src - 0x44u), t8, xi_as_f32(arg3), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx); }
        t9 = (*out_ecx);
        t10 = (*out_edx);
        t11 = (t9 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2 + 0x11u));
        t12 = (t10 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + 0x11u));
        *out_eax = (uint32_t)(uintptr_t)(self) + 0x11u;
        *out_ecx = t11;
        *out_edx = t12;
        { xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x10u)); xi_st32(pnx_sp0 + (-60), (uint32_t)(t8)); t13 = color_lerp_bytes((uint32_t)(uintptr_t)(self) + 0x11u, t11, (pnx_sp0_src - 0x54u), t12, xi_as_f32(arg3), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx); }
        t14 = (*out_ecx);
        t15 = (*out_edx);
        eax = t13;
        ecx = t14;
        edx = t15;
    }
    *out_ebx = arg1;
    env_color_lerp((uint32_t)(uintptr_t)(self), arg1, (*out_ebx), (pnx_sp0_src - 0x24u), arg2, xi_as_f32(arg3), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t20 = xi_ld32(XI_PTR(unsigned char *, arg2 + 4u));
    t21 = xi_ld32(XI_PTR(unsigned char *, arg1 + 4u));
    *out_edx = t21;
    Env_LerpFloat(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 4u), xi_as_f32(t21), xi_as_f32(t20), xi_as_f32(arg3));
    t22 = (*out_edx);
    t23 = xi_ld32(XI_PTR(unsigned char *, arg2 + 8u));
    t24 = xi_ld32(XI_PTR(unsigned char *, arg1 + 8u));
    Env_LerpFloat(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 8u), xi_as_f32(t24), xi_as_f32(t23), xi_as_f32(arg3));
    t25 = xi_ld32(XI_PTR(unsigned char *, arg2 + 0xcu));
    t26 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0xcu));
    *out_eax = t26;
    *out_ecx = (uint32_t)(uintptr_t)(self) + 0xcu;
    *out_edx = t25;
    t27 = Env_LerpFloat(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0xcu), xi_as_f32(t26), xi_as_f32(t25), xi_as_f32(arg3));
    t28 = (*out_ecx);
    t29 = (*out_edx);
    t30 = (t29 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2 + 0x10u));
    t31 = (t27 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + 0x10u));
    *out_ecx = t28;
    *out_edx = t30;
    { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi)); color_lerp_bytes((uint32_t)(uintptr_t)(self) + 0x10u, t30, (pnx_sp0_src - 0x24u), t31, xi_as_f32(arg3), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx); }
    t32 = (*out_ecx);
    t33 = (*out_edx);
    t34 = (t32 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2 + 0x11u));
    t35 = (t33 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + 0x11u));
    *out_eax = (uint32_t)(uintptr_t)(self) + 0x11u;
    *out_ecx = t34;
    { xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x10u)); xi_st32(pnx_sp0 + (-28), (uint32_t)(t31)); t36 = color_lerp_bytes((uint32_t)(uintptr_t)(self) + 0x11u, t34, (pnx_sp0_src - 0x34u), t35, xi_as_f32(arg3), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx); }
    t37 = (*out_ecx);
    t38 = (t36 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2 + 0x12u));
    t39 = (t37 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + 0x12u));
    { xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x11u)); xi_st32(pnx_sp0 + (-44), (uint32_t)(t35)); color_lerp_bytes((uint32_t)(uintptr_t)(self) + 0x12u, t38, (pnx_sp0_src - 0x44u), t39, xi_as_f32(arg3), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx); }
    t40 = xi_ld32(XI_PTR(unsigned char *, arg2 + 0x1cu));
    t41 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x1cu));
    Env_LerpFloat(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x1cu), xi_as_f32(t41), xi_as_f32(t40), xi_as_f32(arg3));
    *out_ebx = arg1;
    env_color_lerp((uint32_t)(uintptr_t)(self) + 0x20u, arg1 + 0x20u, (*out_ebx), (pnx_sp0_src - 0x24u), arg2 + 0x20u, xi_as_f32(arg3), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    *out_ebx = arg1;
    { xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x20u)); xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1 + 0x20u)); xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2 + 0x20u)); xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3)); xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx)); env_color_lerp((uint32_t)(uintptr_t)(self) + 0x24u, arg1 + 0x24u, (*out_ebx), (pnx_sp0_src - 0x34u), arg2 + 0x24u, xi_as_f32(arg3), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx); }
    *out_ebx = arg1;
    { xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x24u)); xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1 + 0x24u)); xi_st32(pnx_sp0 + (-40), (uint32_t)(arg2 + 0x24u)); xi_st32(pnx_sp0 + (-36), (uint32_t)(arg3)); xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x20u)); xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1 + 0x20u)); xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2 + 0x20u)); xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3)); env_color_lerp((uint32_t)(uintptr_t)(self) + 0x28u, arg1 + 0x28u, (*out_ebx), (pnx_sp0_src - 0x44u), arg2 + 0x28u, xi_as_f32(arg3), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx); }
    *out_ebx = arg1;
    { xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x28u)); xi_st32(pnx_sp0 + (-60), (uint32_t)(arg1 + 0x28u)); xi_st32(pnx_sp0 + (-56), (uint32_t)(arg2 + 0x28u)); xi_st32(pnx_sp0 + (-52), (uint32_t)(arg3)); xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x24u)); xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1 + 0x24u)); xi_st32(pnx_sp0 + (-40), (uint32_t)(arg2 + 0x24u)); xi_st32(pnx_sp0 + (-36), (uint32_t)(arg3)); env_color_lerp((uint32_t)(uintptr_t)(self) + 0x2cu, arg1 + 0x2cu, (*out_ebx), (pnx_sp0_src - 0x54u), arg2 + 0x2cu, xi_as_f32(arg3), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx); }
    *out_ebx = arg1;
    env_color_lerp((uint32_t)(uintptr_t)(self) + 0x30u, arg1 + 0x30u, (*out_ebx), (pnx_sp0_src - 0x24u), arg2 + 0x30u, xi_as_f32(arg3), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    *out_ebx = arg1;
    { xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x30u)); xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1 + 0x30u)); xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2 + 0x30u)); xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3)); xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx)); env_color_lerp((uint32_t)(uintptr_t)(self) + 0x34u, arg1 + 0x34u, (*out_ebx), (pnx_sp0_src - 0x34u), arg2 + 0x34u, xi_as_f32(arg3), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx); }
    *out_ebx = arg1;
    { xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x34u)); xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1 + 0x34u)); xi_st32(pnx_sp0 + (-40), (uint32_t)(arg2 + 0x34u)); xi_st32(pnx_sp0 + (-36), (uint32_t)(arg3)); xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x30u)); xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1 + 0x30u)); xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2 + 0x30u)); xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3)); env_color_lerp((uint32_t)(uintptr_t)(self) + 0x38u, arg1 + 0x38u, (*out_ebx), (pnx_sp0_src - 0x44u), arg2 + 0x38u, xi_as_f32(arg3), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx); }
    *out_ebx = arg1;
    { xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x38u)); xi_st32(pnx_sp0 + (-60), (uint32_t)(arg1 + 0x38u)); xi_st32(pnx_sp0 + (-56), (uint32_t)(arg2 + 0x38u)); xi_st32(pnx_sp0 + (-52), (uint32_t)(arg3)); xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x34u)); xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1 + 0x34u)); xi_st32(pnx_sp0 + (-40), (uint32_t)(arg2 + 0x34u)); xi_st32(pnx_sp0 + (-36), (uint32_t)(arg3)); env_color_lerp((uint32_t)(uintptr_t)(self) + 0x3cu, arg1 + 0x3cu, (*out_ebx), (pnx_sp0_src - 0x54u), arg2 + 0x3cu, xi_as_f32(arg3), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx); }
    t42 = xi_ld32(XI_PTR(unsigned char *, arg2 + 0x40u));
    t43 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x40u));
    Env_LerpFloat(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x40u), xi_as_f32(t43), xi_as_f32(t42), xi_as_f32(arg3));
    t44 = xi_ld32(XI_PTR(unsigned char *, arg2 + 0x44u));
    t45 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x44u));
    Env_LerpFloat(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x44u), xi_as_f32(t45), xi_as_f32(t44), xi_as_f32(arg3));
    t46 = xi_ld32(XI_PTR(unsigned char *, arg2 + 0x48u));
    t47 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x48u));
    Env_LerpFloat(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x48u), xi_as_f32(t47), xi_as_f32(t46), xi_as_f32(arg3));
    t48 = xi_ld32(XI_PTR(unsigned char *, arg2 + 0x4cu));
    t49 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x4cu));
    Env_LerpFloat(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x4cu), xi_as_f32(t49), xi_as_f32(t48), xi_as_f32(arg3));
    t50 = xi_ld32(XI_PTR(unsigned char *, arg2 + 0x50u));
    t51 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x50u));
    Env_LerpFloat(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x50u), xi_as_f32(t51), xi_as_f32(t50), xi_as_f32(arg3));
    t52 = xi_ld32(XI_PTR(unsigned char *, arg2 + 0x54u));
    t53 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x54u));
    Env_LerpFloat(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x54u), xi_as_f32(t53), xi_as_f32(t52), xi_as_f32(arg3));
    t54 = xi_ld32(XI_PTR(unsigned char *, arg2 + 0x58u));
    t55 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x58u));
    *out_edx = (uint32_t)(uintptr_t)(self) + 0x58u;
    Env_LerpFloat(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x58u), xi_as_f32(t55), xi_as_f32(t54), xi_as_f32(arg3));
    t56 = (*out_edx);
    t57 = xi_ld32(XI_PTR(unsigned char *, arg2 + 0x5cu));
    t58 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x5cu));
    Env_LerpFloat(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x5cu), xi_as_f32(t58), xi_as_f32(t57), xi_as_f32(arg3));
    *out_ebx = in_ebx;
    return;
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10025c40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "EnvMap_BeginPass_10025c40.h"
#include "Mat4_PreMultiply_10027e90.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "TexRef_SetTexture_10075960.h"
#include "matrix44_set_identity_100279b0.h"

uint32_t EnvMap_BeginPass(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t1 = (MathVector_ReturnThis((uint32_t)(pnx_sp0_src + (uint32_t)(-64)), &pnx_callee_eax), pnx_callee_eax); }
    t2 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x10456e88u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10456e88u));
        goto L_10025c67;
    }
    eax = t1;
    edx = t2;
    *out_eax = eax;
    t3 = MathVector_Nop();
    return t3 & 0xffffff00u;
L_10025c67: ;
    XI_GLOBAL(uint32_t, 0x10456e80u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1)));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1 + 4u));
    XI_GLOBAL(uint32_t, 0x10456e84u) = (uint32_t)(t4);
    XI_GLOBAL(uint32_t, 0x10456e7cu) = (uint32_t)(arg2);
    if (xi_ld32(XI_PTR(unsigned char *, ecx)) == 0u)
    {
        edx = arg2;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
        *out_edx = arg2;
        TexRef_SetTexture(XI_CAST(unsigned char *, eax + 0x30u), 0u, (pnx_sp0_src - 0x48u));
        t5 = (*out_edx);
        edx = t5;
    }
    xi_st32(pnx_sp0 + (-68), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x19u));
    t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t6));
    pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t6)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t6)), 0u, 3u, t6, 0x19u, 8u);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0xeu));
    t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t7));
    pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t7)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t7)), 0u, 3u, t7, 0xeu, 0u);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0xdu));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    t8 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t8));
    pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t8)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t8)), 0u, 4u, t8, 0u, 0xdu, 1u);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0xeu));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    t9 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t9));
    pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t9)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t9)), 0u, 4u, t9, 0u, 0xeu, 1u);
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3cb8u)) + 0x5cu)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3cb8u)) + 0x5cu));
        edx = (XI_GLOBAL(uint32_t, 0x103d3cb8u));
    }
    else
    {
        edx = (XI_GLOBAL(uint32_t, 0x103d3cb8u));
        if ((XI_GLOBAL(uint32_t, 0x10456a74u)) != 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x10456a74u));
        }
        else
        {
            xi_st32(pnx_sp0 + (-68), (uint32_t)(7u));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(0x80u));
            t10 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(t10));
            *out_eax = t10;
            *out_edx = edx;
            t11 = pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t10)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t10)), 0u, 3u, t10, 0x80u, 7u);
            t12 = (*out_edx);
            eax = t11;
            edx = t12;
        }
    }
    matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((XI_GLOBAL(uint32_t, 0x10456e74u))));
    xi_st32(pnx_sp0 + (-12), (uint32_t)((XI_GLOBAL(uint32_t, 0x10456e78u))));
    Mat4_PreMultiply(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), arg3, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x48u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_edx);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x89u));
    t13 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t13));
    pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t13)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t13)), 0u, 3u, t13, 0x89u, 0u);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x1bu));
    t14 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t14));
    pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t14)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t14)), 0u, 3u, t14, 0x1bu, 1u);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x13u));
    t15 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t15));
    pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t15)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t15)), 0u, 3u, t15, 0x13u, 5u);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x14u));
    t16 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t16));
    pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t16)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t16)), 0u, 3u, t16, 0x14u, 2u);
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x10u));
    t17 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t17));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
    pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu)))) + 0x94u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu)))), 0u, 3u, t17, 0x10u, (uint32_t)(pnx_sp0_src + (uint32_t)(-64)));
    t18 = (*out_edx);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x18u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    t19 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t19));
    pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t19)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t19)), 0u, 4u, t19, 0u, 0x18u, 2u);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x10000u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0xbu));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    t20 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t20));
    pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t20)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t20)), 0u, 4u, t20, 0u, 0xbu, 0x10000u);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    t21 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t21));
    pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t21)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t21)), 0u, 4u, t21, 0u, 1u, 5u);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    t22 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t22));
    pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t22)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t22)), 0u, 4u, t22, 0u, 2u, 2u);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    t23 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t23));
    pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu)))) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu)))), 0u, 4u, t23, 0u, 3u, 0u);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    t24 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t24));
    pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t24)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t24)), 0u, 4u, t24, 0u, 4u, 5u);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    t25 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t25));
    pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t25)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t25)), 0u, 4u, t25, 0u, 5u, 2u);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(6u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    t26 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t26));
    pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t26)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t26)), 0u, 4u, t26, 0u, 6u, 0u);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(1u));
    t27 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t27));
    pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t27)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t27)), 0u, 4u, t27, 1u, 1u, 5u);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(1u));
    t28 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t28));
    pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t28)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t28)), 0u, 4u, t28, 1u, 2u, 1u);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(1u));
    t29 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t29));
    pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t29)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t29)), 0u, 4u, t29, 1u, 3u, 3u);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(1u));
    t30 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t30));
    pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t30)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t30)), 0u, 4u, t30, 1u, 4u, 5u);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(1u));
    t31 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t31));
    pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t31)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t31)), 0u, 4u, t31, 1u, 5u, 1u);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(6u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(1u));
    t32 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t32));
    pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t32)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t32)), 0u, 4u, t32, 1u, 6u, 3u);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(2u));
    t33 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t33));
    pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu)))) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu)))), 0u, 4u, t33, 2u, 1u, 1u);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(2u));
    t34 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t34));
    pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t34)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t34)), 0u, 4u, t34, 2u, 4u, 1u);
    xi_st32(pnx_sp0 + (-68), (uint32_t)((XI_GLOBAL(uint32_t, 0x10456e8cu))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x3cu));
    t35 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t35));
    *out_eax = t35;
    *out_edx = (XI_GLOBAL(uint32_t, 0x10456e8cu));
    t36 = (XI_GLOBAL(uint32_t, 0x10456e8cu));
    t37 = pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu)))) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu)))), 0u, 3u, t35, 0x3cu, t36);
    t38 = (*out_edx);
    t39 = MathVector_Nop();
    return (t39 & 0xffffff00u) | 1u;
}

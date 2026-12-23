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
    uint32_t pnx_callee_eax = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x50u;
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
;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x54u);
    t1 = (MathVector_ReturnThis((uint32_t)(pnx_sp0_src + (uint32_t)(-64)), &pnx_callee_eax), 0u);
    t2 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x10456e88u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10456e88u));
        goto L_10025c67;
    }
    eax = t1;
    edx = t2;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x40u;
    t3 = (MathVector_Nop(), 0u);
    return t3 & 0xffffff00u;
L_10025c67: ;
    XI_GLOBAL(uint32_t, 0x10456e80u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)));
;
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    XI_GLOBAL(uint32_t, 0x10456e84u) = (uint32_t)(t4);
;
    XI_GLOBAL(uint32_t, 0x10456e7cu) = (uint32_t)(arg2);
;
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) == 0u)
    {
        edx = arg2;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
        *out_edx = arg2;
        pnx_esp = pnx_sp0_src - 0x40u;
        (TexRef_SetTexture(XI_CAST(unsigned char *, eax + 0x30u), 0u, (pnx_esp - 0x8u)), 0u);
        t5 = (*out_edx);
        edx = t5;
    }
    xi_st32(pnx_sp0 + (-68), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x19u));
    t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t6));
    pnx_esp = pnx_sp0_src - 0x40u;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t6) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (0))), (uint32_t)(uintptr_t)(t6), 0x19u, 8u);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0xeu));
    t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t7));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t7) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (0))), (uint32_t)(uintptr_t)(t7), 0xeu, 0u);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0xdu));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    t8 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t8));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t8) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (0))), (uint32_t)(uintptr_t)(t8), 0u, 0xdu, 1u);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0xeu));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    t9 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t9));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t9) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (0))), (uint32_t)(uintptr_t)(t9), 0u, 0xeu, 1u);
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3cb8u))) + (92)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3cb8u))) + (92));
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
            t10 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(t10));
            *out_eax = t10;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x40u;
            t11 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t10) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (0))), (uint32_t)(uintptr_t)(t10), 0x80u, 7u);
            t12 = (*out_edx);
            eax = t11;
            edx = t12;
        }
    }
    pnx_esp = pnx_sp0_src - 0x40u;
    (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64)))), 0u);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(arg3));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-16), (uint32_t)((XI_GLOBAL(uint32_t, 0x10456e74u))));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-12), (uint32_t)((XI_GLOBAL(uint32_t, 0x10456e78u))));
    (Mat4_PreMultiply(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), arg3, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x89u));
    t13 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t13));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t13) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t13) + (0))), (uint32_t)(uintptr_t)(t13), 0x89u, 0u);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x1bu));
    t14 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t14));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t14) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (0))), (uint32_t)(uintptr_t)(t14), 0x1bu, 1u);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x13u));
    t15 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t15));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t15) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t15) + (0))), (uint32_t)(uintptr_t)(t15), 0x13u, 5u);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x14u));
    t16 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t16));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t16) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t16) + (0))), (uint32_t)(uintptr_t)(t16), 0x14u, 2u);
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x10u));
    t17 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t17));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (148))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))), (uint32_t)(uintptr_t)(t17), 0x10u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    t18 = (*out_edx);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x18u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    t19 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t19));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t19) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t19) + (0))), (uint32_t)(uintptr_t)(t19), 0u, 0x18u, 2u);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x10000u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0xbu));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    t20 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t20));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t20) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t20) + (0))), (uint32_t)(uintptr_t)(t20), 0u, 0xbu, 0x10000u);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    t21 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t21));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t21) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t21) + (0))), (uint32_t)(uintptr_t)(t21), 0u, 1u, 5u);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    t22 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t22));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t22) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t22) + (0))), (uint32_t)(uintptr_t)(t22), 0u, 2u, 2u);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    t23 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t23));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))), (uint32_t)(uintptr_t)(t23), 0u, 3u, 0u);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    t24 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t24));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t24) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t24) + (0))), (uint32_t)(uintptr_t)(t24), 0u, 4u, 5u);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    t25 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t25));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t25) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t25) + (0))), (uint32_t)(uintptr_t)(t25), 0u, 5u, 2u);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(6u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    t26 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t26));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t26) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t26) + (0))), (uint32_t)(uintptr_t)(t26), 0u, 6u, 0u);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(1u));
    t27 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t27));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t27) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t27) + (0))), (uint32_t)(uintptr_t)(t27), 1u, 1u, 5u);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(1u));
    t28 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t28));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t28) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t28) + (0))), (uint32_t)(uintptr_t)(t28), 1u, 2u, 1u);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(1u));
    t29 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t29));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t29) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t29) + (0))), (uint32_t)(uintptr_t)(t29), 1u, 3u, 3u);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(1u));
    t30 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t30));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t30) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t30) + (0))), (uint32_t)(uintptr_t)(t30), 1u, 4u, 5u);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(1u));
    t31 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t31));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t31) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t31) + (0))), (uint32_t)(uintptr_t)(t31), 1u, 5u, 1u);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(6u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(1u));
    t32 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t32));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t32) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t32) + (0))), (uint32_t)(uintptr_t)(t32), 1u, 6u, 3u);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(2u));
    t33 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t33));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))), (uint32_t)(uintptr_t)(t33), 2u, 1u, 1u);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(2u));
    t34 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t34));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t34) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t34) + (0))), (uint32_t)(uintptr_t)(t34), 2u, 4u, 1u);
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-68), (uint32_t)((XI_GLOBAL(uint32_t, 0x10456e8cu))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x3cu));
    t35 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t35));
    *out_eax = t35;
    *out_edx = (XI_GLOBAL(uint32_t, 0x10456e8cu));
    t36 = (XI_GLOBAL(uint32_t, 0x10456e8cu));
    t37 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))), (uint32_t)(uintptr_t)(t35), 0x3cu, (uint32_t)(uintptr_t)(t36));
    t38 = (*out_edx);
    t39 = (MathVector_Nop(), 0u);
    return (t39 & 0xffffff00u) | 1u;
    return eax;
}

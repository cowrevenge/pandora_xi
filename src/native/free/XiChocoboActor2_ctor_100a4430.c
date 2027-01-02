/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a4430 */
#define XI_TYPED
#include "XiChocoboActor2_ctor_100a4430.h"
#include "XiSkeletonActor_XiSkeletonActor_Create_100d4330.h"
#include "XiSkeletonActor_XiSkeletonActor_ctor_full_100d7240.h"

void XiChocoboActor2_ctor(struct o_100a4430_0 *param_1, uintptr_t param_2, struct o_100a4430_2 *param_3, uintptr_t param_4, uint32_t param_5, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    (XI_AT(-24) XiSkeletonActor_XiSkeletonActor_ctor_full((uintptr_t)param_1, param_2, (struct o_100d7240_2 *)param_3, param_4, 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_fswx, &pnx_callee_eax, out_ecx, out_edx));
    t1 = (*out_ecx);
    ecx = t1;
    param_1->f_0 = (struct o_100d4560_v312 *)c_1032d710;
    if (param_5 != 0u)
    {
        eax = param_5;
    }
    else
    {
        eax = (uintptr_t)(&param_3->p_250);
    }
    if (param_1->f_a0c == ((uint32_t)((int8_t)((struct o_100a4430_v21 *)eax)->f_0_1)))
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100a4430_v21 *)eax)->f_0_1;
        edx = param_1->f_a0c;
    }
    else
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100a4430_v21 *)eax)->f_0_1;
        edx = param_1->f_a0c;
        t2 = param_1->f_a10;
        param_1->f_a10 = (uint16_t)((uint16_t)(t2 | 1u));
        param_1->f_a0c = (uint8_t)((uint8_t)((uint32_t)ecx));
    }
    t3 = param_1->f_a12;
    if (((uint16_t)t3) == ((struct o_100a4430_v21 *)eax)->f_2_2)
    {
        ecx = (((uint32_t)ecx) & 0xffff0000u) | ((struct o_100a4430_v21 *)eax)->f_2_2;
    }
    else
    {
        ecx = (((uint32_t)ecx) & 0xffff0000u) | ((struct o_100a4430_v21 *)eax)->f_2_2;
        param_1->f_a12 = (uint16_t)((uint16_t)((uint32_t)ecx));
        t4 = param_1->f_a0e_2;
        param_1->f_a0e_2 = (uint16_t)((uint16_t)(t4 | 1u));
    }
    t5 = param_1->f_a14;
    if (((uint16_t)t5) == ((struct o_100a4430_v21 *)eax)->f_4_2)
    {
        ecx = (((uint32_t)ecx) & 0xffff0000u) | ((struct o_100a4430_v21 *)eax)->f_4_2;
    }
    else
    {
        ecx = (((uint32_t)ecx) & 0xffff0000u) | ((struct o_100a4430_v21 *)eax)->f_4_2;
        param_1->f_a14 = (uint16_t)((uint16_t)((uint32_t)ecx));
        t6 = param_1->f_a0e_1;
        param_1->f_a0e_1 = (uint8_t)((uint8_t)(t6 | 2u));
    }
    t7 = param_1->f_a16;
    if (((uint16_t)t7) == ((struct o_100a4430_v21 *)eax)->f_6_2)
    {
        ecx = (((uint32_t)ecx) & 0xffff0000u) | ((struct o_100a4430_v21 *)eax)->f_6_2;
    }
    else
    {
        ecx = (((uint32_t)ecx) & 0xffff0000u) | ((struct o_100a4430_v21 *)eax)->f_6_2;
        param_1->f_a16 = (uint16_t)((uint16_t)((uint32_t)ecx));
        t8 = param_1->f_a0e_1;
        param_1->f_a0e_1 = (uint8_t)((uint8_t)(t8 | 4u));
    }
    t9 = param_1->f_a18;
    if (((uint16_t)t9) == ((struct o_100a4430_v21 *)eax)->f_8_2)
    {
        ecx = (((uint32_t)ecx) & 0xffff0000u) | ((struct o_100a4430_v21 *)eax)->f_8_2;
    }
    else
    {
        ecx = (((uint32_t)ecx) & 0xffff0000u) | ((struct o_100a4430_v21 *)eax)->f_8_2;
        param_1->f_a18 = (uint16_t)((uint16_t)((uint32_t)ecx));
        t10 = param_1->f_a0e_1;
        param_1->f_a0e_1 = (uint8_t)((uint8_t)(t10 | 8u));
    }
    t11 = param_1->f_a1a;
    if (((uint16_t)t11) == ((struct o_100a4430_v21 *)eax)->f_a_2)
    {
        ecx = (((uint32_t)ecx) & 0xffff0000u) | ((struct o_100a4430_v21 *)eax)->f_a_2;
    }
    else
    {
        ecx = (((uint32_t)ecx) & 0xffff0000u) | ((struct o_100a4430_v21 *)eax)->f_a_2;
        param_1->f_a1a = (uint16_t)((uint16_t)((uint32_t)ecx));
        t12 = param_1->f_a0e_1;
        param_1->f_a0e_1 = (uint8_t)((uint8_t)(t12 | 0x10u));
    }
    t13 = param_1->f_a1c;
    if (((uint16_t)t13) == ((struct o_100a4430_v21 *)eax)->f_c_2)
    {
        ecx = (((uint32_t)ecx) & 0xffff0000u) | ((struct o_100a4430_v21 *)eax)->f_c_2;
    }
    else
    {
        ecx = (((uint32_t)ecx) & 0xffff0000u) | ((struct o_100a4430_v21 *)eax)->f_c_2;
        param_1->f_a1c = (uint16_t)((uint16_t)((uint32_t)ecx));
        t14 = param_1->f_a0e_1;
        param_1->f_a0e_1 = (uint8_t)((uint8_t)(t14 | 0x20u));
    }
    t15 = param_1->f_a1e;
    if (((uint16_t)t15) == ((struct o_100a4430_v21 *)eax)->f_e_2)
    {
        ecx = (((uint32_t)ecx) & 0xffff0000u) | ((struct o_100a4430_v21 *)eax)->f_e_2;
    }
    else
    {
        ecx = (((uint32_t)ecx) & 0xffff0000u) | ((struct o_100a4430_v21 *)eax)->f_e_2;
        param_1->f_a1e = (uint16_t)((uint16_t)((uint32_t)ecx));
        t16 = param_1->f_a0e_1;
        param_1->f_a0e_1 = (uint8_t)((uint8_t)(t16 | 0x40u));
    }
    t17 = param_1->f_a20;
    if (((uint16_t)t17) != ((struct o_100a4430_v21 *)eax)->f_10_2)
    {
        ecx = (((uint32_t)ecx) & 0xffff0000u) | ((struct o_100a4430_v21 *)eax)->f_10_2;
        param_1->f_a20 = (uint16_t)((uint16_t)((uint32_t)ecx));
        t18 = param_1->f_a0e_1;
        param_1->f_a0e_1 = (uint8_t)((uint8_t)(t18 | 0x80u));
    }
    t19 = param_1->f_a22;
    if (((uint16_t)t19) == ((struct o_100a4430_v21 *)eax)->f_12_2)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_100a4430_v21 *)eax)->f_12_2;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_100a4430_v21 *)eax)->f_12_2;
        param_1->f_a22 = (uint16_t)((uint16_t)((uint32_t)eax));
        t20 = param_1->f_a0f_1;
        param_1->f_a0f_1 = (uint8_t)((uint8_t)(t20 | 1u));
    }
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-16) XiSkeletonActor_XiSkeletonActor_Create(0u, (struct o_100d4330_1 *)param_1, 0xffffffffu, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_fswx, reg_ebx, reg_edi, (struct o_100d4330_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiChocoboActor2_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a9) XiChocoboActor2_ctor((struct o_100a4430_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_100a4430_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))

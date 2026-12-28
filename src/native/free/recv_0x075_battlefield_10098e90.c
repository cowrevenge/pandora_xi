/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10098e90 */
#define XI_TYPED
#include "recv_0x075_battlefield_10098e90.h"
#include "GmTellInit_100879e0.h"
#include "recv_0x075_battlefield_inner_step_10087a20.h"
#include "recv_0x075_battlefield_inner_step_b_10087970.h"
#include "recv_0x075_battlefield_inner_step_c_10087930.h"
#include "recv_0x075_battlefield_inner_step_d_10087910.h"
#include "recv_0x075_battlefield_inner_step_e_100878d0.h"
#include "recv_0x075_battlefield_inner_step_f_100878b0.h"

uint32_t recv_0x075_battlefield(uintptr_t self, struct o_10098e90_1 *arg3, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uintptr_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    uint32_t t32;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    t1 = arg3->f_4;
    *out_eax = t1;
    *out_ecx = self;
    *out_edx = in_edx;
    t2 = (recv_0x075_battlefield_inner_step_f(t1), 0u);
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    if (!(arg3->f_24 & 1u))
    {
        eax = (t2 & 0xffffff00u) | arg3->f_24;
        ecx = t3;
        edx = t4;
        *out_ecx = ecx;
        *out_edx = edx;
        t11 = recv_0x075_battlefield_inner_step_d((*out_ecx));
        t12 = (*out_ecx);
        t13 = (uint32_t)(*out_edx);
        eax = t11;
        ecx = t12;
        edx = t13;
    }
    else
    {
        t5 = arg3->f_10;
        t6 = arg3->f_c;
        t7 = arg3->f_8;
        *out_ecx = t5;
        t8 = (recv_0x075_battlefield_inner_step_e(t7, t6, t5, t7), 0u);
        t9 = (*out_ecx);
        t10 = (uint32_t)(*out_edx);
        eax = t8;
        ecx = t9;
        edx = t10;
    }
    if ((arg3->f_24 & 2u) == 0u)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        t17 = recv_0x075_battlefield_inner_step_b(eax);
        t18 = (*out_ecx);
        t19 = (uint32_t)(*out_edx);
        eax = t17;
        ecx = t18;
        edx = t19;
    }
    else
    {
        *out_eax = eax;
        *out_edx = edx;
        t14 = (recv_0x075_battlefield_inner_step_c((struct o_10003710_v53 *)(&arg3->p_28), 0u, eax), 0u);
        t15 = (*out_ecx);
        t16 = (uint32_t)(*out_edx);
        eax = t14;
        ecx = t15;
        edx = t16;
    }
    if ((arg3->f_24 & 4u) != 0u)
    {
        t20 = (edx & 0xffff0000u) | arg3->f_aa;
        t21 = (eax & 0xffff0000u) | arg3->f_a8;
        *out_edx = t20;
        t22 = (GmTellInit(t21, t20), 0u);
        t23 = (*out_ecx);
        t24 = (uint32_t)(*out_edx);
        eax = t22;
        ecx = t23;
        edx = t24;
    }
    if ((arg3->f_24 & 8u) != 0u)
    {
        t25 = ((uint32_t)ecx & 0xffffff00u) | arg3->f_26;
        (recv_0x075_battlefield_inner_step(t25), 0u);
    }
    t26 = arg3->f_20;
    t27 = arg3->f_1c;
    t28 = arg3->f_18;
    t29 = arg3->f_14;
    t30 = (t27 & 0xffffff00u) | arg3->f_25;
    *out_eax = t30;
    *out_edx = t29;
    t31 = XI_CALL_AT(-4, (uintptr_t)c_10087990, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)t30, (uintptr_t)t29, (uintptr_t)t28, (uintptr_t)t27, (uintptr_t)t26, (uintptr_t)in_esi);
    t32 = (uint32_t)(*out_edx);
    *out_edx = t32;
    return ((uint32_t)t31 & 0xffffff00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x075_battlefield(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) recv_0x075_battlefield((uintptr_t)(uintptr_t)(a0), (struct o_10098e90_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))

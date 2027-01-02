/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10106de0 */
#define XI_TYPED
#include "gcStepRecvReply_inner_step_10106de0.h"

uintptr_t gcStepRecvReply_inner_step(uintptr_t arg1, uintptr_t arg2, struct o_10106de0_2 *arg3, uintptr_t in_edx)
{
    uintptr_t reg_eax = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg3->f_0 != 0u)
    {
        eax = arg1;
        edx = in_edx;
    }
    else
    {
        arg3->f_2 = (uint16_t)((struct o_10106de0_0 *)arg1)->f_0;
        t1 = ((struct o_10106de0_0 *)arg1)->f_2;
        arg3->f_4 = t1;
        t2 = ((struct o_10106de0_0 *)arg1)->f_6;
        arg3->f_8 = (uint16_t)((uint16_t)t2);
        eax = arg1 + 8u;
        edx = (t1 & 0xffff0000u) | t2;
    }
    if ((uint32_t)eax >= (uint32_t)arg2)
    {
        goto L_10106ea7;
    }
L_10106e19:;
    if (arg3->f_0 >= 0xau)
    {
        goto L_10106ea7;
    }
    edx = ((uint32_t)edx & 0xffff0000u) | arg3->f_0;
    arg3->a_c[(uint16_t)((uint32_t)edx)].f_0 = ((struct o_10106de0_v21 *)eax)->f_0;
    t3 = ((struct o_10106de0_v21 *)eax)->f_4;
    arg3->a_c[arg3->f_0].f_4 = t3;
    t4 = ((struct o_10106de0_v21 *)eax)->f_8;
    t5 = arg3->f_0;
    arg3->a_c[(int32_t)t5].f_8 = t4;
    t6 = ((struct o_10106de0_v21 *)eax)->f_c;
    arg3->a_c[(int32_t)t5].f_c = t6;
    t7 = ((struct o_10106de0_v21 *)eax)->f_10;
    arg3->a_c[(int32_t)t5].f_10 = t7;
    t8 = ((struct o_10106de0_v21 *)eax)->f_14;
    arg3->a_c[(int32_t)t5].f_14 = t8;
    t9 = ((struct o_10106de0_v21 *)eax)->f_18;
    t10 = arg3->f_0;
    arg3->a_c[(int32_t)t10].f_18 = t9;
    t11 = ((struct o_10106de0_v21 *)eax)->f_1c;
    arg3->a_c[(int32_t)t10].f_1c = t11;
    t12 = ((struct o_10106de0_v21 *)eax)->f_20;
    arg3->a_c[(int32_t)t10].f_20 = t12;
    t13 = ((struct o_10106de0_v21 *)eax)->f_24;
    arg3->a_c[(int32_t)t10].f_24 = t13;
    if ((uintptr_t)((((struct o_10106de0_v21 *)eax) + (1))) > arg2)
    {
        goto L_10106ea7;
    }
    eax = (uintptr_t)((((struct o_10106de0_v21 *)eax) + (1)));
    edx = (uintptr_t)(&arg3->a_c[(int32_t)t10].f_18);
    arg3->f_0 = (uint16_t)((uint16_t)(arg3->f_0 + 1u));
    if ((uint32_t)eax < (uint32_t)arg2)
    {
        goto L_10106e19;
    }
L_10106ea7:;
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcStepRecvReply_inner_step(a0, a1, a2, a3) ((uint32_t)(uintptr_t)gcStepRecvReply_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10106de0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))

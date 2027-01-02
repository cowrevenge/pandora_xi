/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10283010 */
#define XI_TYPED
#include "sqgxBlendMultAlpha_10283010.h"

uintptr_t sqgxBlendMultAlpha(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (((struct o_1024d2e0_v104 *)g_1099d200)->f_b18 != 0u)
    {
        eax = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
        ecx = ((struct o_1024d2e0_v104 *)g_1099d200)->f_b18;
        goto L_1028306b;
    }
    eax = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    t1 = *((uintptr_t *)eax);
    XI_CALL((uintptr_t)((struct o_102501e0_v26 *)t1)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t1, (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)0x1bu, (uintptr_t)1u);
    t2 = (*out_ecx);
    ecx = t2;
    *out_edx = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    t3 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    XI_CALL((uintptr_t)((struct o_102501e0_v26 *)t3)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0xabu, (uintptr_t)1u);
    t4 = (*out_edx);
    edx = t4;
    t5 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    XI_CALL((uintptr_t)((struct o_102501e0_v26 *)t5)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t5, (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0x13u, (uintptr_t)1u);
    t6 = (*out_ecx);
    ecx = t6;
    reg_eax = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    t7 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    t8 = XI_CALL((uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)t7)))->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t7, (uintptr_t)0x14u, (uintptr_t)5u);
    eax = t8;
    return eax;
L_1028306b:;
    XI_CALL((uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)eax)))->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((uint32_t)ecx), (uintptr_t)0u, 4u, (uintptr_t)eax, (uintptr_t)((uint32_t)ecx), (uintptr_t)1u, (uintptr_t)0x12u);
    t9 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_b18;
    XI_CALL((uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))), (uintptr_t)0u, 4u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)t9, (uintptr_t)2u, (uintptr_t)3u);
    t10 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_b18;
    XI_CALL((uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))), (uintptr_t)0u, 4u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)t10, (uintptr_t)3u, (uintptr_t)1u);
    t11 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_b18;
    XI_CALL((uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))), (uintptr_t)0u, 4u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)t11, (uintptr_t)4u, (uintptr_t)2u);
    t12 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_b18;
    XI_CALL((uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))), (uintptr_t)0u, 4u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)t12, (uintptr_t)5u, (uintptr_t)2u);
    t13 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_b18;
    *out_edx = t13;
    XI_CALL((uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))), (uintptr_t)0u, 4u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)t13, (uintptr_t)6u, (uintptr_t)1u);
    t14 = (uint32_t)(*out_edx);
    edx = t14;
    reg_eax = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    t15 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    t16 = XI_CALL((uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)t15)))->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)t15)), (uintptr_t)0u, 3u, (uintptr_t)t15, (uintptr_t)0x3cu, (uintptr_t)0u);
    eax = t16;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxBlendMultAlpha(a0, a1, a2) ((uint32_t)(uintptr_t)sqgxBlendMultAlpha((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))

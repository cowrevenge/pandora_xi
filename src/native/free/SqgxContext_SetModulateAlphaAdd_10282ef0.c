/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10282ef0 */
#define XI_TYPED
#include "SqgxContext_SetModulateAlphaAdd_10282ef0.h"

uintptr_t SqgxContext_SetModulateAlphaAdd(uint32_t pnx_entry, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((uintptr_t *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            goto E_10282f04;
        case 2:
            eax = (uintptr_t)((uintptr_t *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            goto E_10282f4b;
        default:
            break;
    }
    if (((struct o_1024d2e0_v104 *)g_1099d200)->f_b18 != 0u)
    {
        eax = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
        ecx = ((struct o_1024d2e0_v104 *)g_1099d200)->f_b18;
        goto L_10282f4b;
    }
    eax = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
E_10282f04:;
    t1 = *((uintptr_t *)eax);
    XI_CALL_AT(0, (uintptr_t)((struct o_102501e0_v26 *)t1)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t1, (uintptr_t)0u, 3u, (uintptr_t)((uintptr_t *)eax), (uintptr_t)0x1bu, (uintptr_t)1u);
    t2 = (uint32_t)(*out_ecx);
    *out_edx = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    t3 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    XI_CALL_AT(0, (uintptr_t)((struct o_102501e0_v26 *)t3)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t2, (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0xabu, (uintptr_t)1u);
    t4 = (*out_edx);
    t5 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    XI_CALL_AT(0, (uintptr_t)((struct o_102501e0_v26 *)t5)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t5, (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0x13u, (uintptr_t)2u);
    t6 = (uint32_t)(*out_ecx);
    *out_eax = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    *out_edx = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    t7 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    t8 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    t9 = XI_CALL_AT(0, (uintptr_t)((struct o_102501e0_v26 *)t8)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t6, (uintptr_t)0u, 3u, (uintptr_t)t7, (uintptr_t)0x14u, (uintptr_t)5u);
    t10 = (*out_edx);
    *out_edx = t10;
    return t9;
L_10282f4b:;
E_10282f4b:;
    XI_CALL_AT(0, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)eax)))->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 4u, (uintptr_t)((uintptr_t *)eax), (uintptr_t)ecx, (uintptr_t)1u, (uintptr_t)0x12u);
    t11 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_b18;
    XI_CALL_AT(0, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))), (uintptr_t)0u, 4u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)t11, (uintptr_t)2u, (uintptr_t)3u);
    t12 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_b18;
    XI_CALL_AT(0, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))), (uintptr_t)0u, 4u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)t12, (uintptr_t)3u, (uintptr_t)1u);
    t13 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_b18;
    XI_CALL_AT(0, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))), (uintptr_t)0u, 4u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)t13, (uintptr_t)4u, (uintptr_t)2u);
    t14 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_b18;
    XI_CALL_AT(0, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))), (uintptr_t)0u, 4u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)t14, (uintptr_t)5u, (uintptr_t)2u);
    t15 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_b18;
    *out_edx = t15;
    XI_CALL_AT(0, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))), (uintptr_t)0u, 4u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)t15, (uintptr_t)6u, (uintptr_t)1u);
    t16 = (uint32_t)(*out_edx);
    *out_eax = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    *out_edx = t16;
    t17 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    t18 = XI_CALL_AT(0, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)t17)))->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)t17)), (uintptr_t)0u, 3u, (uintptr_t)t17, (uintptr_t)0x3cu, (uintptr_t)0u);
    t19 = (uint32_t)(*out_edx);
    *out_edx = t19;
    return t18;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqgxContext_SetModulateAlphaAdd(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a1) SqgxContext_SetModulateAlphaAdd(((a0) == 0x10282f04u ? 1u : (a0) == 0x10282f4bu ? 2u : 0u), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))

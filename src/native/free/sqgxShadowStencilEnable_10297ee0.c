/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10297ee0 */
#define XI_TYPED
#include "sqgxShadowStencilEnable_10297ee0.h"
#include "sqgxZMask_10282490.h"

uintptr_t sqgxShadowStencilEnable(uint32_t pnx_entry, uint32_t arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_10297efa;
        case 2:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_10297f0a;
        case 3:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_10297f1c;
        case 4:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_10297f2e;
        case 5:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_10297f40;
        case 6:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_10297f52;
        case 7:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_10297f64;
        case 8:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_10297f76;
        case 9:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_10297f88;
        case 10:
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_10297f89;
        case 11:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_10297f8e;
        case 12:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_10297fa3;
        default:
            break;
    }
    t1 = g_1099d200;
    ((struct o_1024d2e0_v104 *)t1)->f_124 = arg1;
    if (arg1 == 0u)
    {
        ecx = t1;
        goto L_10297f89;
    }
    ecx = t1;
E_10297efa:;
    *out_edx = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    t2 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    XI_CALL_AT(-4, (uintptr_t)((struct o_102501e0_v26 *)t2)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0x34u);
    t3 = (*out_edx);
    edx = t3;
E_10297f0a:;
    t4 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    XI_CALL_AT(-4, (uintptr_t)((struct o_102501e0_v26 *)t4)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t4, (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0x38u, (uintptr_t)5u);
    t5 = (uintptr_t)((void *)(*out_ecx));
    ecx = t5;
E_10297f1c:;
    *out_edx = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    t6 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    XI_CALL_AT(-4, (uintptr_t)((struct o_102501e0_v26 *)t6)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0x36u, (uintptr_t)1u);
    t7 = (*out_edx);
    edx = t7;
E_10297f2e:;
    t8 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    XI_CALL_AT(-4, (uintptr_t)((struct o_102501e0_v26 *)t8)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t8, (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0x35u, (uintptr_t)1u);
    t9 = (uintptr_t)((void *)(*out_ecx));
    ecx = t9;
E_10297f40:;
    *out_edx = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    t10 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    XI_CALL_AT(-4, (uintptr_t)((struct o_102501e0_v26 *)t10)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0x39u, (uintptr_t)1u);
    t11 = (*out_edx);
    edx = t11;
E_10297f52:;
    t12 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    XI_CALL_AT(-4, (uintptr_t)((struct o_102501e0_v26 *)t12)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t12, (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0x3au, (uintptr_t)0xffffffffu);
    t13 = (uintptr_t)((void *)(*out_ecx));
    ecx = t13;
E_10297f64:;
    *out_edx = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    t14 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    XI_CALL_AT(-4, (uintptr_t)((struct o_102501e0_v26 *)t14)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0x3bu, (uintptr_t)0xffffffffu);
    t15 = (*out_edx);
    edx = t15;
E_10297f76:;
    reg_eax = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    t16 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    t17 = XI_CALL_AT(0, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)t16)))->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)t16)), (uintptr_t)0u, 4u, (uintptr_t)t16, (uintptr_t)0x37u, (uintptr_t)1u, (uintptr_t)1u);
    eax = t17;
E_10297f88:;
    return eax;
L_10297f89:;
E_10297f89:;
    (XI_AT(-8) sqgxZMask(0u, ((void *)ecx), 1u, (uintptr_t *)reg_eax, reg_esi, out_ecx, &pnx_callee_esi));
    t18 = (*out_ecx);
    ecx = t18;
E_10297f8e:;
    reg_eax = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    t19 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    t20 = XI_CALL_AT(0, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)t19)))->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t19, (uintptr_t)0x34u, (uintptr_t)0u);
    eax = t20;
E_10297fa3:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxShadowStencilEnable(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) sqgxShadowStencilEnable(((a0) == 0x10297efau ? 1u : (a0) == 0x10297f0au ? 2u : (a0) == 0x10297f1cu ? 3u : (a0) == 0x10297f2eu ? 4u : (a0) == 0x10297f40u ? 5u : (a0) == 0x10297f52u ? 6u : (a0) == 0x10297f64u ? 7u : (a0) == 0x10297f76u ? 8u : (a0) == 0x10297f88u ? 9u : (a0) == 0x10297f89u ? 10u : (a0) == 0x10297f8eu ? 11u : (a0) == 0x10297fa3u ? 12u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))

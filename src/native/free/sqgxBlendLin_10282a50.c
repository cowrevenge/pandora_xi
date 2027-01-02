/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10282a50 */
#define XI_TYPED
#include "sqgxBlendLin_10282a50.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t sqgxBlendLin(uintptr_t in_eax, uintptr_t in_edx, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_eax = in_eax;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    double d1;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x4) * ((double)g_10329a20)) + g_1032ab90);
    xi_fpush(pnx_st, pnx_top, d1);
    t2 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t3 = (uint32_t)(*out_edx);
    eax = t2;
    edx = t3;
    if (((int32_t)((uint32_t)eax)) <= 255)
    {
        esi = (uint32_t)eax;
    }
    else
    {
        esi = 0xffu;
    }
    if (((struct o_1024d2e0_v104 *)g_1099d200)->f_b18 != 0u)
    {
        eax = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
        ecx = ((struct o_1024d2e0_v104 *)g_1099d200)->f_b18;
        goto L_10282ad1;
    }
    eax = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    t4 = *((uintptr_t *)eax);
    XI_CALL_AT(-4, (uintptr_t)((struct o_102501e0_v26 *)t4)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t4, (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)0x1bu, (uintptr_t)1u);
    t5 = (*out_ecx);
    ecx = t5;
    *out_edx = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    t6 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    XI_CALL_AT(-4, (uintptr_t)((struct o_102501e0_v26 *)t6)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0xabu, (uintptr_t)1u);
    t7 = (*out_edx);
    edx = t7;
    t8 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    XI_CALL_AT(-4, (uintptr_t)((struct o_102501e0_v26 *)t8)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t8, (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0x13u, (uintptr_t)2u);
    t9 = (*out_ecx);
    ecx = t9;
    reg_eax = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    t10 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    t11 = XI_CALL_AT(-4, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)t10)))->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t10, (uintptr_t)0x14u, (uintptr_t)2u);
    eax = t11;
    reg_esi = in_esi;
    return eax;
L_10282ad1:;
    XI_CALL_AT(-4, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)eax)))->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((uint32_t)ecx), (uintptr_t)0u, 4u, (uintptr_t)eax, (uintptr_t)((uint32_t)ecx), (uintptr_t)1u, (uintptr_t)0xeu);
    t12 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_b18;
    XI_CALL_AT(-4, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))), (uintptr_t)0u, 4u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)t12, (uintptr_t)2u, (uintptr_t)2u);
    t13 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_b18;
    XI_CALL_AT(-4, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))), (uintptr_t)0u, 4u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)t13, (uintptr_t)3u, (uintptr_t)1u);
    t14 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_b18;
    XI_CALL_AT(-4, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))), (uintptr_t)0u, 4u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)t14, (uintptr_t)4u, (uintptr_t)2u);
    t15 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_b18;
    XI_CALL_AT(-4, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))), (uintptr_t)0u, 4u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)t15, (uintptr_t)5u, (uintptr_t)2u);
    t16 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_b18;
    XI_CALL_AT(-4, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))), (uintptr_t)0u, 4u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)t16, (uintptr_t)6u, (uintptr_t)1u);
    t17 = (((((esi << 8u) | ((uint8_t)esi)) << 8u) | ((uint8_t)esi)) << 8u) | ((uint8_t)esi);
    reg_eax = (uint8_t)esi;
    t18 = XI_CALL_AT(-4, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0x3cu, (uintptr_t)t17);
    eax = t18;
    reg_esi = in_esi;
    return eax;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxBlendLin(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a2) sqgxBlendLin((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))

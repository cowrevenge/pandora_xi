/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101813f0 */
#define XI_TYPED
#include "DiggingTest_101813f0.h"
#include "KO_fn_1016a2d0_1016a2d0.h"

void DiggingTest(uintptr_t self, float *arg5, uintptr_t arg1, uintptr_t arg3, uintptr_t in_edi, uintptr_t in_esi, float arg_0x8, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edi, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10014390_v669 *)(uintptr_t)(xi_my + (-36)))
#define l_18 (*(struct o_10014390_v669 *)(uintptr_t)(xi_my + (-24)))
#define l_c (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(float *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10010020_4 l_38;
    struct o_10010020_4 l_34;
    struct o_10010020_4 l_30;
    struct o_10010020_4 l_2c;
    struct o_10010020_4 l_28;
    struct o_10014390_v669 l_24;
    struct o_10014390_v669 l_18;
    struct x_YmMcb l_c;
    float l_8;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edx = 0u;
    double d1;
    double d2;
    double d3;
    double d6;
    double d7;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t8;
    uintptr_t t9;
    l_28.f_0 = in_esi;
    l_2c.f_0 = in_edi;
    l_18.f_0 = arg1;
    d1 = (double)arg_0x8;
    *arg5 = (float)((float)d1);
    l_24.f_0 = arg1;
    ((struct o_10002780_0 *)&l_18.a_4[1])->f_0 = arg3;
    d2 = (double)((float)xi_fr(pnx_fcw, ((double)arg_0x8) - ((double)g_10336788)));
    *((float *)&l_18.a_4[0]) = (float)((float)d2);
    ((struct o_10002780_0 *)&l_24.a_4[1])->f_0 = arg3;
    l_30.f_0 = (uintptr_t)(&l_c);
    l_34.f_0 = (uintptr_t)(&l_24);
    l_38.f_0 = (uintptr_t)(&l_18);
    d3 = (double)((float)xi_fr(pnx_fcw, ((double)arg_0x8) + ((double)arg_0x10)));
    *((float *)&l_24.a_4[0]) = (float)((float)d3);
    {
        l_30.f_0 = (uintptr_t)(&l_c);
        t4 = (XI_AT(-60) KO_fn_1016a2d0(0u, (struct o_1016a2d0_1 *)(self + 0x178u), (struct o_101693b0_3 *)(&l_18), (struct o_101693b0_3 *)(&l_24), reg_eax, reg_ebp, reg_ebx, (*out_edi), reg_edx, (uint32_t)(*out_esi), 0u, (struct o_1016a2d0_1 *)reg_ebp, (*out_edi), (uint32_t)(*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    }
    if (((uint8_t)t4) == 0u)
    {
        goto L_10181463;
    }
    t5 = *(uint32_t *)&l_8;
    *(uint32_t *)&(*arg5) = (uint32_t)t5;
    return;
L_10181463:;
    l_30.f_0 = (uintptr_t)(&l_c);
    l_34.f_0 = (uintptr_t)(&l_24);
    l_38.f_0 = (uintptr_t)(&l_18);
    d6 = (double)((float)xi_fr(pnx_fcw, ((double)arg_0x8) + ((double)g_10336788)));
    *((float *)&l_18.a_4[0]) = (float)((float)d6);
    d7 = (double)((float)xi_fr(pnx_fcw, ((double)arg_0x8) - ((double)g_1033678c)));
    *((float *)&l_24.a_4[0]) = (float)((float)d7);
    {
        l_30.f_0 = (uintptr_t)(&l_c);
        t8 = (XI_AT(-60) KO_fn_1016a2d0(0u, (struct o_1016a2d0_1 *)(self + 0x178u), (struct o_101693b0_3 *)(&l_18), (struct o_101693b0_3 *)(&l_24), reg_eax, reg_ebp, reg_ebx, (*out_edi), reg_edx, (uint32_t)(*out_esi), 0u, (struct o_1016a2d0_1 *)reg_ebp, (*out_edi), (uint32_t)(*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    }
    if (((uint8_t)t8) != 0u)
    {
        t9 = *(uint32_t *)&l_8;
        *(uint32_t *)&(*arg5) = (uint32_t)t9;
    }
    *out_esi = l_28.f_0;
    *out_edi = l_2c.f_0;
    return;
}

#undef l_18
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define DiggingTest(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a6) DiggingTest((uintptr_t)(uintptr_t)(a0), (float *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a7), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))

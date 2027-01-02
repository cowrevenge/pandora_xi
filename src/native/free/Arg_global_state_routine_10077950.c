/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10077950 */
#define XI_TYPED
#include "Arg_global_state_routine_10077950.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uintptr_t Arg_global_state_routine(struct o_10056160_v50 *arg2, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_230 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-560)))
#define l_22c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-556)))
#define l_228 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-552)))
#define l_224 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-548)))
#define l_220 (*(struct o_n21976 *)(uintptr_t)(xi_my + (-544)))
#else
    struct o_10005a40_v6732 l_230;
    struct o_10005a40_v6732 l_22c;
    struct o_10005a40_v6732 l_228;
    struct o_10005a40_v6732 l_224;
    struct o_n21976 l_220;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_224;
    uintptr_t loc_22c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    if (arg2 == 0)
    {
        eax = (uintptr_t)arg2;
        edx = in_edx;
    }
    else
    {
        if (arg2->f_4 == 0u)
        {
            eax = (uintptr_t)arg2;
            edx = in_edx;
        }
        else
        {
            ecx = arg2->f_4;
            if (g_1047d495 == 0u)
            {
                goto L_100779bd;
            }
            edx = (in_edx & 0xffffff00u) | g_1047d495;
            if (g_10480af0.a_0[(int32_t)(arg2->f_0)] == 0)
            {
                goto L_100779aa;
            }
            eax = g_10480af0.a_0[(int32_t)(arg2->f_0)];
            if (((struct o_10077950_v12 *)eax)->f_210 == 0u)
            {
                eax = eax + 0x7cu;
            }
            else
            {
                eax = eax + 0x214u;
            }
            l_224.f_0 = eax;
            l_228.f_0 = (uintptr_t)(g_103551e8);
            l_22c.f_0 = (uintptr_t)(&g_10357fe0);
            l_230.f_0 = (uintptr_t)(&l_220);
            ecx = (uintptr_t)(&l_220);
            loc_224 = eax;
            loc_22c = (uintptr_t)(&g_10357fe0);
        L_100779cd:;
            *out_eax = eax;
            *out_edx = edx;
            {
                l_228.f_0 = (uintptr_t)(g_103551e8);
                l_224.f_0 = loc_224;
                l_220.f_0_4 = l_220.f_0_4;
                pnx_callee_eax = (*out_eax);
                t2 = ((uint32_t)fn_10312031(-564, 0x0u, (*out_ecx), (uintptr_t)(&l_220), loc_22c, reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_220), loc_22c));
            }
            t3 = (uint32_t)(*out_edx);
            eax = t2;
            edx = t3;
        L_100779d5:;
            t4 = (((uint32_t)eax) & 0xffffff00u) | g_1047d494;
            l_224.f_0 = t4;
            l_228.f_0 = (uintptr_t)(&l_220);
            *(&l_220.a_0_1[511]) = (uint8_t)0u;
            *out_eax = t4;
            *out_edx = (uint32_t)edx;
            t5 = XI_CALL_AT(-544, (uintptr_t)c_10080dc0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(&l_220), (uintptr_t)t4);
            t6 = (uint32_t)(*out_edx);
            eax = t5;
            edx = t6;
        }
    }
    *out_edx = (uint32_t)edx;
    return eax;
L_100779aa:;
    eax = 0u;
L_100779ac:;
    t1 = g_103551e8[(int32_t)((uint32_t)eax)];
    l_220.a_0_1[(int32_t)((uint32_t)eax)] = (uint8_t)((uint8_t)t1);
    if (((uint8_t)t1) != 0u)
    {
        eax = ((uint32_t)eax) + 1u;
        ecx = (((uint32_t)ecx) & 0xffffff00u) | t1;
        goto L_100779ac;
    }
    eax = ((uint32_t)eax) + 1u;
    goto L_100779d5;
L_100779bd:;
    l_224.f_0 = ecx;
    l_228.f_0 = (uintptr_t)(g_103551e8);
    l_22c.f_0 = (uintptr_t)(&g_10357fc4);
    l_230.f_0 = (uintptr_t)(&l_220);
    eax = (uintptr_t)arg2;
    edx = (uintptr_t)(&l_220);
    loc_224 = ecx;
    loc_22c = (uintptr_t)(&g_10357fc4);
    goto L_100779cd;
    return 0u;
}

#undef fn_10312031
#undef l_220
#undef l_224
#undef l_228
#undef l_22c
#undef l_230

/* the judge's shim includes this file and calls it with 32-bit words */
#define Arg_global_state_routine(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) Arg_global_state_routine((struct o_10056160_v50 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))

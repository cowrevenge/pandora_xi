/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10077a20 */
#define XI_TYPED
#include "Arg_global_state_routine_a_10077a20.h"
#include "CTkInputCtrl_fn_10159830_10159830.h"
#include "FsMacroContainer_stopMacro_101a1cb0.h"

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
uintptr_t Arg_global_state_routine_a(void *self, struct o_10010120_0 *arg1, uintptr_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_238 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-568)))
#define l_234 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-564)))
#define l_230 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-560)))
#define l_22c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-556)))
#define l_228 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-552)))
#define l_224 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-548)))
#define l_220 (*(struct o_n21977 *)(uintptr_t)(xi_my + (-544)))
#else
    struct o_10005a40_v6732 l_238;
    struct o_10005a40_v6732 l_234;
    struct o_10005a40_v6732 l_230;
    struct o_10005a40_v6732 l_22c;
    struct o_100013c0_t3 l_228;
    struct o_100013c0_t3 l_224;
    struct o_n21977 l_220;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_22c;
    uintptr_t loc_234;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    l_224.f_0 = in_esi;
    l_228.f_0 = in_edi;
    if (arg2 == 0)
    {
        goto L_10077aa5;
    }
    if (g_1047d495 == 0u)
    {
        t1 = arg1->f_4;
        l_22c.f_0 = t1;
        l_230.f_0 = (uintptr_t)(g_103551e8);
        l_234.f_0 = (uintptr_t)(&g_10357fc4);
        l_238.f_0 = (uintptr_t)(&l_220);
        ecx = t1;
        edx = (uintptr_t)(&l_220);
        loc_22c = t1;
        loc_234 = (uintptr_t)(&g_10357fc4);
    }
    else
    {
        l_22c.f_0 = arg2;
        l_230.f_0 = (uintptr_t)(g_103551e8);
        l_234.f_0 = (uintptr_t)(&g_10357fe0);
        l_238.f_0 = (uintptr_t)(&l_220);
        ecx = (uintptr_t)self;
        edx = in_edx;
        loc_22c = arg2;
        loc_234 = (uintptr_t)(&g_10357fe0);
    }
    *out_edx = edx;
    {
        l_230.f_0 = (uintptr_t)(g_103551e8);
        l_22c.f_0 = loc_22c;
        l_228.f_0 = in_edi;
        pnx_callee_eax = (uint32_t)(*out_eax);
        t2 = ((uint32_t)fn_10312031(-572, 0x0u, (*out_ecx), (uintptr_t)(&l_220), loc_234, reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_220), loc_234));
    }
    t3 = (uint32_t)(*out_edx);
    t4 = (t2 & 0xffffff00u) | g_1047d494;
    l_22c.f_0 = t4;
    l_230.f_0 = (uintptr_t)(&l_220);
    *out_edx = t3;
    t5 = XI_CALL_AT(-552, (uintptr_t)c_10080dc0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(&l_220), (uintptr_t)t4);
    t6 = (uint32_t)(*out_edx);
    if (g_1057876c == 0)
    {
        eax = t5;
        edx = t6;
        goto L_10077ab9;
    }
    eax = t5;
    ecx = g_1057876c;
    edx = t6;
    l_22c.f_0 = (uintptr_t)arg1;
    l_230.f_0 = arg2;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t7 = CTkInputCtrl_fn_10159830(ecx, arg2, (struct o_10118c50_1 *)arg1, out_ecx, out_edx);
    t8 = (uint32_t)(*out_edx);
    *out_esi = l_224.f_0;
    *out_edi = l_228.f_0;
    *out_edx = t8;
    return t7;
L_10077aa5:;
    if (g_1047d496 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | g_1047d496;
        edx = in_edx;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | g_1047d496;
        *out_eax = (uint32_t)eax;
        *out_edx = in_edx;
        t9 = FsMacroContainer_stopMacro((struct o_101a1cb0_0 *)g_10662794);
        t10 = (uint32_t)(*out_edx);
        eax = t9;
        edx = t10;
    }
L_10077ab9:;
    *out_edx = (uint32_t)edx;
    return eax;
}

#undef fn_10312031
#undef l_220
#undef l_224
#undef l_228
#undef l_22c
#undef l_230
#undef l_234
#undef l_238

/* the judge's shim includes this file and calls it with 32-bit words */
#define Arg_global_state_routine_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a8) Arg_global_state_routine_a((void *)(uintptr_t)(a0), (struct o_10010120_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))

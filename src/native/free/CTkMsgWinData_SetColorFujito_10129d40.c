/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10129d40 */
#define XI_TYPED
#include "CTkMsgWinData_SetColorFujito_10129d40.h"

/* not converted yet: fn_10313683 */
#ifdef XI_JUDGE32
#include "fn_10313683_10313683.h"
#ifdef XI_STACK
#define fn_10313683(sp, a0, a1, a2, a3, a4, a6, a7, ...) ((uintptr_t)(uint32_t)(fn_10313683)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define fn_10313683(sp, a0, a1, a2, a3, a4, a6, a7, ...) ((uintptr_t)(uint32_t)(fn_10313683)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t fn_10313683(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, ...);
#define fn_10313683(sp, ...) (fn_10313683)(__VA_ARGS__)
#endif
uint32_t CTkMsgWinData_SetColorFujito(uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg_0x4;
#endif
    uintptr_t reg_ebp = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    l_4.f_0 = (uintptr_t)(&arg_at_4);
    l_8.f_0 = (uintptr_t)(&g_1036f1a0);
    t1 = arg_0x4;
    l_c.f_0 = t1;
    *out_ecx = t1;
    *out_edx = in_edx;
    {
        l_4.f_0 = (uintptr_t)(&arg_at_4);
        ((uint32_t)fn_10313683(-16, (*out_ecx), t1, (uintptr_t)(&g_1036f1a0), reg_ebp, (*out_edx), out_ecx, out_edx, t1, (uintptr_t)(&g_1036f1a0)));
    }
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    ecx = t2;
    edx = t3;
    if (g_1036e6e8.f_0 == 0x8fu)
    {
        eax = 0u;
        ecx = (ecx & 0xffffff00u) | 0x8fu;
        goto L_10129d71;
    }
    eax = 0u;
    ecx = (ecx & 0xffffff00u) | 0x8fu;
    edx = (edx & 0xffffff00u) | g_1036e6e8.f_0;
L_10129d65:;
    if (((struct o_1036e6f0 *)&g_1036e6e8.p_8)->a_0[(int32_t)eax].f_0 != ((uint8_t)ecx))
    {
        edx = (edx & 0xffffff00u) | ((struct o_1036e6f0 *)&g_1036e6e8.p_8)->a_0[(int32_t)eax].f_0;
        eax = eax + 1u;
        goto L_10129d65;
    }
    eax = eax + 1u;
L_10129d71:;
    t4 = arg_0x4;
    *((uint8_t *)((unsigned char *)&g_1036e888.a_0[0].tick_count + 2)) = (uint8_t)((uint8_t)ecx);
    ((struct o_1036e6ec *)&g_1036e6e8.f_4)->a_0[(int32_t)eax].f_0 = t4;
    *out_edx = t4;
    return eax;
}

#undef fn_10313683
#undef arg_at_4
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMsgWinData_SetColorFujito(a0, a1, a2, a3) (XI_SP(a0) CTkMsgWinData_SetColorFujito((uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))

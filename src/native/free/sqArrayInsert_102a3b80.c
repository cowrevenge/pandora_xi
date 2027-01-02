/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a3b80 */
#define XI_TYPED
#include "sqArrayInsert_102a3b80.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
void sqArrayInsert(struct o_102a3b80_0 *param_1, uintptr_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    if (param_1->f_1c != param_1->f_14)
    {
        ecx = param_1->f_1c;
        edx = in_edx;
    }
    else
    {
        eax = param_1->f_14;
        t1 = ((uint32_t)eax) + param_1->f_18;
        *out_ecx = t1;
        *out_edx = in_edx;
        XI_CALL_AT(-8, (uintptr_t)c_102a3aa0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)param_1, (uintptr_t)t1);
        t2 = (uint32_t)(*out_ecx);
        t3 = (uint32_t)(*out_edx);
        ecx = t2;
        edx = t3;
    }
    if (((int32_t)param_2) < ((int32_t)param_1->f_1c))
    {
        eax = param_1->f_1c;
        goto L_102a3bbe;
    }
    eax = param_1->f_1c;
    param_1->f_20->a_0[(int32_t)((uint32_t)eax)] = param_3;
    t4 = param_1->f_1c + 1u;
    param_1->f_1c = t4;
    reg_esi = in_esi;
    reg_edi = in_edi;
    return;
L_102a3bbe:;
    if (((int32_t)param_2) >= 0)
    {
        goto L_102a3be7;
    }
    *out_eax = (uint32_t)eax;
    *out_ecx = (uint32_t)ecx;
    *out_edx = (uint32_t)edx;
    {
        l_10.f_0 = (uintptr_t)(&g_103bd72c);
        l_c.f_0 = 0x131u;
        t5 = sq_debug_printf(-24, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
    {
        l_18.f_0 = (uint32_t)param_2;
        sq_debug_printf(-32, (uintptr_t)(&g_103bd804), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bd804));
    }
    reg_esi = in_esi;
    reg_edi = in_edi;
    return;
L_102a3be7:;
    if (((int32_t)((uint32_t)eax)) <= ((int32_t)param_2))
    {
        goto L_102a3bfb;
    }
L_102a3beb:;
    t8 = *(uint32_t *)((unsigned char *)(param_1->f_20) - 4 + ((int32_t)((uint32_t)eax)) * 4);
    param_1->f_20->a_0[(int32_t)((uint32_t)eax)] = t8;
    if (((int32_t)(((uint32_t)eax) - 1u)) > ((int32_t)param_2))
    {
        eax = ((uint32_t)eax) - 1u;
        goto L_102a3beb;
    }
L_102a3bfb:;
    param_1->f_20->a_0[(int32_t)((uint32_t)param_2)] = param_3;
    t9 = param_1->f_1c + 1u;
    param_1->f_1c = t9;
    reg_esi = in_esi;
    reg_edi = in_edi;
    return;
}

#undef sq_debug_printf
#undef l_10
#undef l_18
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqArrayInsert(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) sqArrayInsert((struct o_102a3b80_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))

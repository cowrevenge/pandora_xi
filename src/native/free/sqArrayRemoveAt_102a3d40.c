/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a3d40 */
#define XI_TYPED
#include "sqArrayRemoveAt_102a3d40.h"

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
void sqArrayRemoveAt(struct o_102a3d40_0 *param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t of;
    uint32_t sf;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    if (((int32_t)param_2) < 0)
    {
        eax = in_eax;
        ecx = self;
        goto L_102a3d74;
    }
    if (((int32_t)param_2) > ((int32_t)(param_1->f_1c - 1u)))
    {
        eax = param_1->f_1c;
        ecx = param_1->f_1c - 1u;
        goto L_102a3d74;
    }
    ecx = param_1->f_1c - 1u;
    sf = ((int32_t)(param_2 - (param_1->f_1c - 1u))) < 0;
    of = ((param_2 ^ (param_1->f_1c - 1u)) & (param_2 ^ (param_2 - (param_1->f_1c - 1u)))) >> 0x1fu;
    param_1->f_1c = (uint32_t)ecx;
    if (sf == of)
    {
        goto L_102a3d9a;
    }
    eax = param_2;
L_102a3d5f:;
    t1 = param_1->f_20->a_4[(int32_t)((uint32_t)eax)];
    param_1->f_20->a_0[(int32_t)((uint32_t)eax)] = t1;
    if (((int32_t)(((uint32_t)eax) + 1u)) < ((int32_t)param_1->f_1c))
    {
        eax = ((uint32_t)eax) + 1u;
        goto L_102a3d5f;
    }
    reg_esi = in_esi;
    reg_edi = in_edi;
    return;
L_102a3d74:;
    *out_ecx = ecx;
    *out_edx = in_edx;
    {
        l_10.f_0 = (uintptr_t)(&g_103bd72c);
        l_c.f_0 = 0x1a0u;
        sq_debug_printf(-24, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    ecx = t2;
    edx = t3;
    t4 = param_1->f_1c;
    {
        l_1c.f_0 = param_2;
        l_18.f_0 = t4;
        sq_debug_printf(-36, (uintptr_t)(&g_103bd890), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bd890));
    }
L_102a3d9a:;
    reg_esi = in_esi;
    reg_edi = in_edi;
    return;
}

#undef sq_debug_printf
#undef l_10
#undef l_18
#undef l_1c
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqArrayRemoveAt(a0, a1, a2, a3, a4, a5) (XI_SP(a2) sqArrayRemoveAt((struct o_102a3d40_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))

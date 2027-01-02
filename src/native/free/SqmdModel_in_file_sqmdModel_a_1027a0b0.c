/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027a0b0 */
#define XI_TYPED
#include "SqmdModel_in_file_sqmdModel_a_1027a0b0.h"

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
void SqmdModel_in_file_sqmdModel_a(struct o_1027a0b0_0 *param_1, uint32_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_eax = (uint32_t)(*out_eax);
    uint32_t in_eax = in0_eax;
    uint32_t in0_ecx = (uint32_t)(*out_ecx);
    uint32_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (param_2 > 4u)
    {
        goto L_1027a111;
    }
    switch (param_2)
    {
        case 0:
            goto L_1027a0c1;
        case 1:
            goto L_1027a0d1;
        case 2:
            goto L_1027a0e1;
        case 3:
            goto L_1027a0f1;
        case 4:
            goto L_1027a101;
        default:
            XI_TRAP(0u, "switch");
    }
    {
        *out_eax = 0;
        return;
    }
L_1027a0c1:;
    reg_esi = in_esi;
    {
        *out_eax = (param_3 * 4u) + param_1->f_20;
        return;
    }
L_1027a0d1:;
    reg_esi = in_esi;
    {
        *out_eax = (param_3 * 4u) + param_1->f_30;
        return;
    }
L_1027a0e1:;
    reg_esi = in_esi;
    {
        *out_eax = (param_3 * 4u) + param_1->f_40;
        return;
    }
L_1027a0f1:;
    reg_esi = in_esi;
    {
        *out_eax = (param_3 * 4u) + param_1->f_54;
        return;
    }
L_1027a101:;
    reg_esi = in_esi;
    {
        *out_eax = (param_3 * 4u) + param_1->f_64;
        return;
    }
L_1027a111:;
    *out_eax = in_eax;
    *out_ecx = self;
    *out_edx = in_edx;
    {
        l_c.f_0 = (uintptr_t)(&g_103b37ec);
        l_8.f_0 = 0x7b3u;
        t2 = sq_debug_printf(-20, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
    {
        l_14.f_0 = param_2;
        sq_debug_printf(-28, (uintptr_t)(&g_103b3cfc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b3cfc));
    }
    reg_esi = in_esi;
    {
        *out_eax = 0u;
        return;
    }
}

#undef sq_debug_printf
#undef l_14
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmdModel_in_file_sqmdModel_a(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) SqmdModel_in_file_sqmdModel_a((struct o_1027a0b0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))

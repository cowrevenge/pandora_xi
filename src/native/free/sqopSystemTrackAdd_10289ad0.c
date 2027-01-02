/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10289ad0 */
#define XI_TYPED
#include "sqopSystemTrackAdd_10289ad0.h"
#include "SqopTrack_Reset_10289b60.h"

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
void sqopSystemTrackAdd(struct o_10289ad0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    struct o_10289ad0_t3 *t3;
    uint32_t t4;
    uint32_t t5;
    if (((int32_t)param_1->f_1c) < ((int32_t)param_1->f_20))
    {
        eax = param_1->f_1c;
        goto L_10289af2;
    }
    eax = param_1->f_1c;
    ecx = param_1->f_20;
    *out_eax = (uint32_t)eax;
    *out_edx = in_edx;
    {
        l_8.f_0 = ecx;
        t1 = sq_debug_printf(-16, (uintptr_t)(&g_103b95ec), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b95ec));
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    reg_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = 0xffffffffu;
        return;
    }
L_10289af2:;
    t3 = (struct o_10289ad0_t3 *)XI_NARROW((((uint32_t)eax) * 0x10u) + param_1->f_24);
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        (SqopTrack_Reset((struct o_10289b60_0 *)t3, &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t4 = (uint32_t)(*out_edx);
    edx = t4;
    t5 = param_1->f_1c + 1u;
    param_1->f_1c = t5;
    reg_esi = in_esi;
    *out_edx = (uint32_t)edx;
    {
        *out_eax = t5 - 1u;
        return;
    }
}

#undef sq_debug_printf
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqopSystemTrackAdd(a0, a1, a2, a3, a4) (XI_SP(a1) sqopSystemTrackAdd((struct o_10289ad0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))

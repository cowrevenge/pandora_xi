/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10290860 */
#define XI_TYPED
#include "sqsnSceneShadowPeallocate_10290860.h"
#include "sqMemPoolAlloc_10275da0.h"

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
void sqsnSceneShadowPeallocate(struct o_10290860_0 *param_1, uint32_t param_2, uint32_t param_3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edx;
    struct o_100030c0_v5 *esi;
    uint32_t t1;
    if (((int32_t)param_3) <= 0)
    {
        goto L_102908b1;
    }
    edx = param_1->f_40;
    esi = (struct o_100030c0_v5 *)XI_NARROW((param_2 * 0x30u) + (uint32_t)param_1->f_40);
    if (esi->f_8 != 0u)
    {
        ecx = esi->f_8;
        goto L_102908a4;
    }
    *out_eax = param_3;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (uint32_t)(XI_AT(-24) sqMemPoolAlloc(0u, 0x84eu, 1u, param_3 * 4u, (uintptr_t)(&g_103ba694), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    eax = t1;
    esi->f_8 = eax;
    reg_esi = in_esi;
    return;
L_102908a4:;
    {
        l_4.f_0 = in_esi;
        sq_debug_printf(-12, (uintptr_t)(&g_103bab70), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bab70));
    }
L_102908b1:;
    reg_esi = in_esi;
    return;
}

#undef sq_debug_printf
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqsnSceneShadowPeallocate(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) sqsnSceneShadowPeallocate((struct o_10290860_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))

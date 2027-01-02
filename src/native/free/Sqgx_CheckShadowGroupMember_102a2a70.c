/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a2a70 */
#define XI_TYPED
#include "Sqgx_CheckShadowGroupMember_102a2a70.h"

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
void Sqgx_CheckShadowGroupMember(uintptr_t param_1, uintptr_t param_2, struct o_102a2a70_2 *param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_ecx = (uintptr_t)param_3;
    *out_eax = 0u;
    uint32_t iVar1;
    uintptr_t piVar2;
    iVar1 = 0;
    if (((int32_t)0) < ((int32_t)((int32_t)param_3->f_44)))
    {
        piVar2 = (uintptr_t)(&param_3->p_48);
        do
        {
            if (*((uint32_t *)piVar2) == param_2)
            {
                return;
            }
            iVar1 = iVar1 + 1;
            piVar2 = (uintptr_t)(((uint32_t *)piVar2) + (1));
        }
        while (((int32_t)iVar1) < ((int32_t)((int32_t)param_3->f_44)));
    }
    sq_debug_printf(-12, (uintptr_t)(&g_103bd604), out_eax, &pnx_callee_ecx, out_edx, (uintptr_t)(&g_103bd604));
    return;
}

#undef sq_debug_printf

/* the judge's shim includes this file and calls it with 32-bit words */
#define Sqgx_CheckShadowGroupMember(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) Sqgx_CheckShadowGroupMember((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_102a2a70_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))

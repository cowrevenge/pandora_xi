/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10029450 */
#define XI_TYPED
#include "YmExMcb_CreateMcb_10029450.h"
#include "ErrorReport_NoOpVarargsB_10017d30.h"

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
void YmExMcb_CreateMcb(uintptr_t param_1, uintptr_t param_2, uintptr_t in_ebp, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_1;
    *out_edx = 0u;
    uint32_t iVar1;
    iVar1 = 0;
    for (; ((struct o_10029450_v1 *)param_1) != 0; param_1 = (uintptr_t)((struct o_10029450_v1 *)param_1)->f_8)
    {
        if ((((((int32_t)((struct o_10029450_v1 *)param_1)->f_4) == 1) && (((struct o_10029450_v1 *)param_1)->f_8 != 0)) && (((int32_t)((struct o_10029450_v1 *)param_1)->f_1c) != 0)) && (((int32_t)((struct o_10029450_v1 *)param_1)->f_1c) != g_104570e0))
        {
            iVar1 = iVar1 + 1;
        }
    }
    ((uint32_t)fn_10312031(-20, 0x0u, (uintptr_t)(&g_10456ea8), (uintptr_t)(&g_103514dc), (uintptr_t)(&g_103514dc), in_ebp, (*out_edx), in_esi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&g_103514dc), (uintptr_t)(&g_103514dc)));
    (ErrorReport_NoOpVarargsB(), 0u);
    return;
}

#undef fn_10312031

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmExMcb_CreateMcb(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) YmExMcb_CreateMcb((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))

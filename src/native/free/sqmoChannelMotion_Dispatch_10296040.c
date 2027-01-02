/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10296040 */
#define XI_TYPED
#include "sqmoChannelMotion_Dispatch_10296040.h"
#include "sqmoFrameChannel_GetFramePtr_102943d0.h"
#include "sqmoKeyChannel_Sample_10292dd0.h"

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
void sqmoChannelMotion_Dispatch(uintptr_t param_1, uintptr_t param_2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    *out_eax = param_1;
    struct o_10296040_v2 *piVar1;
    uintptr_t uVar2;
    piVar1 = ((struct o_10295140_v299 *)param_1)->f_28;
    if (piVar1->f_0 == 0x50001)
    {
        uVar2 = ((XI_AT(-16) sqmoFrameChannel_GetFramePtr((struct o_102943d0_0 *)piVar1, param_2, out_eax, &pnx_callee_ecx, out_edx)), (uint32_t)(*out_eax));
        *out_eax = (uint32_t)uVar2;
        return;
    }
    if (piVar1->f_0 == 0x50003)
    {
        uVar2 = (uintptr_t)(XI_AT(-16) sqmoKeyChannel_Sample(0u, (uintptr_t)((void *)(*out_ecx)), param_2, (uintptr_t)piVar1, (*out_eax), in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, (struct o_10292dd0_11 *)in_ebx, (struct o_10292dd0_12 *)in_edi, (struct o_10292dd0_13 *)in_esi, (uintptr_t)piVar1, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        *out_eax = uVar2;
        return;
    }
    *out_eax = sq_debug_printf(-20, (uintptr_t)(&g_103b379c), out_eax, &pnx_callee_ecx, out_edx, (uintptr_t)(&g_103b379c), 272349876u, 174u);
    *out_eax = sq_debug_printf(-28, (uintptr_t)(&g_103bbb20), out_eax, &pnx_callee_ecx, out_edx, (uintptr_t)(&g_103bbb20), (uintptr_t)(piVar1->f_0));
    *out_eax = 0;
    return;
}

#undef sq_debug_printf

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoChannelMotion_Dispatch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) sqmoChannelMotion_Dispatch((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))

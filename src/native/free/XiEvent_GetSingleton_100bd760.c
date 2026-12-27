/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100bd760 */
#define XI_TYPED
#include "XiEvent_GetSingleton_100bd760.h"

/* not converted yet: XiEvent_GetSingleton_step_ClearListHeader */
#ifdef XI_JUDGE32
#include "XiEvent_GetSingleton_step_ClearListHeader_100bd820.h"
#ifdef XI_STACK
#define XiEvent_GetSingleton_step_ClearListHeader(sp, a0, a1, a2, a3, a5, a6, a7, a8) (XiEvent_GetSingleton_step_ClearListHeader)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
#define XiEvent_GetSingleton_step_ClearListHeader(sp, a0, a1, a2, a3, a5, a6, a7, a8) (XiEvent_GetSingleton_step_ClearListHeader)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#endif
#else
extern void XiEvent_GetSingleton_step_ClearListHeader(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_GetSingleton_step_ClearListHeader(sp, ...) (XiEvent_GetSingleton_step_ClearListHeader)(__VA_ARGS__)
#endif
/* not converted yet: fn_103134c6 */
#ifdef XI_JUDGE32
#include "fn_103134c6_103134c6.h"
#ifdef XI_STACK
#define fn_103134c6(sp, a0, a1, a2, a3, a4, a6, a7, a8) ((uintptr_t)(uint32_t)(fn_103134c6)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define fn_103134c6(sp, a0, a1, a2, a3, a4, a6, a7, a8) ((uintptr_t)(uint32_t)(fn_103134c6)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t fn_103134c6(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define fn_103134c6(sp, ...) (fn_103134c6)(__VA_ARGS__)
#endif
void XiEvent_GetSingleton(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    if (((*((uint32_t *)((unsigned char *)&g_1048a2e0.f_0 + 1))) & 1) == 0)
    {
        *((uint32_t *)((unsigned char *)&g_1048a2e0.f_0 + 1)) = (uint32_t)((*((uint32_t *)((unsigned char *)&g_1048a2e0.f_0 + 1))) | 1);
        *out_eax = (XiEvent_GetSingleton_step_ClearListHeader(-4, (uintptr_t)(&g_104899b8), 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (uint32_t)(*out_eax));
        *out_eax = ((uint32_t)fn_103134c6(-8, 269211552u, (*out_eax), (*out_edx), (*out_eax), (*out_ecx), out_eax, &pnx_callee_ecx, out_edx));
    }
    *out_eax = (uintptr_t)(&g_104899b8);
    return;
}

#undef XiEvent_GetSingleton_step_ClearListHeader
#undef fn_103134c6

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_GetSingleton(a0, a1, a2, a3) (XI_SP(a0) XiEvent_GetSingleton((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))

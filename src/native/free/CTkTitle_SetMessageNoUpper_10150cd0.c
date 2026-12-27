/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10150cd0 */
#define XI_TYPED
#include "CTkTitle_SetMessageNoUpper_10150cd0.h"

/* not converted yet: KaHelpMes_SetHelpMes */
#ifdef XI_JUDGE32
#include "KaHelpMes_SetHelpMes_10221030.h"
#define KaHelpMes_SetHelpMes(a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15, a16, a17, ...) ((uintptr_t)(uint32_t)(KaHelpMes_SetHelpMes)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#else
extern uintptr_t KaHelpMes_SetHelpMes(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
void CTkTitle_SetMessageNoUpper(struct o_10150cd0_0 *self, uintptr_t ecx, uintptr_t arg_0x4, uintptr_t arg_0x8)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t adjusted_self = 0u;
    adjusted_self = (uintptr_t)(&self->p_a4);
    KaHelpMes_SetHelpMes((uintptr_t)((void *)adjusted_self), arg_0x4, arg_0x8, 0u, 0u, 0u, 0u, 0u, arg_0x8, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi, arg_0x4, 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTitle_SetMessageNoUpper(a0, a1, a2, a3, a4) CTkTitle_SetMessageNoUpper((struct o_10150cd0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4))

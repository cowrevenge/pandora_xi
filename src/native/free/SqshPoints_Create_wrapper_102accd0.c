/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102accd0 */
#define XI_TYPED
#include "SqshPoints_Create_wrapper_102accd0.h"

/* not converted yet: SqshPoints_Create */
#ifdef XI_JUDGE32
#include "SqshPoints_Create_102acb80.h"
#ifdef XI_STACK
#define SqshPoints_Create(sp, a1, a2, a3) (SqshPoints_Create)((uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
#define SqshPoints_Create(sp, a1, a2, a3) (SqshPoints_Create)((uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#endif
#else
extern void SqshPoints_Create(uintptr_t *, uintptr_t *, uintptr_t *);
#define SqshPoints_Create(sp, ...) (SqshPoints_Create)(__VA_ARGS__)
#endif
/* not converted yet: SqshPoints_Create_wrapper_step_Create */
#ifdef XI_JUDGE32
#include "SqshPoints_Create_wrapper_step_Create_102acd00.h"
#ifdef XI_STACK
#define SqshPoints_Create_wrapper_step_Create(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11) (SqshPoints_Create_wrapper_step_Create)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
#define SqshPoints_Create_wrapper_step_Create(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11) (SqshPoints_Create_wrapper_step_Create)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#endif
#else
extern void SqshPoints_Create_wrapper_step_Create(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define SqshPoints_Create_wrapper_step_Create(sp, ...) (SqshPoints_Create_wrapper_step_Create)(__VA_ARGS__)
#endif
void SqshPoints_Create_wrapper(void *param_1, uint32_t param_2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t iVar1;
    iVar1 = (SqshPoints_Create(-4, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    if (iVar1 != 0)
    {
        (SqshPoints_Create_wrapper_step_Create(-16, 0x0u, 0u, iVar1, (uintptr_t)param_1, param_2, in_esi, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
    }
    *out_eax = iVar1;
    return;
}

#undef SqshPoints_Create
#undef SqshPoints_Create_wrapper_step_Create

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqshPoints_Create_wrapper(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) SqshPoints_Create_wrapper((void *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))

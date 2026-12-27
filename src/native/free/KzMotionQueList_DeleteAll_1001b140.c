/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001b140 */
#define XI_TYPED
#include "KzMotionQueList_DeleteAll_1001b140.h"

/* not converted yet: KzMotionQueList_KzMotionQueList_GetPrev */
#ifdef XI_JUDGE32
#include "KzMotionQueList_KzMotionQueList_GetPrev_1001b0f0.h"
#define KzMotionQueList_KzMotionQueList_GetPrev(a0, a1, a2, a3, a4, a6, a7, a8, a9) (KzMotionQueList_KzMotionQueList_GetPrev)((a0), (struct KzMotionQueList *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
extern void KzMotionQueList_KzMotionQueList_GetPrev(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void KzMotionQueList_DeleteAll(struct o_1001b140_0 *param_1, uintptr_t in_eax, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_edi = (uint32_t)(*out_ecx);
    struct o_1001b140_v12 *iVar1;
    uintptr_t iVar2;
    iVar2 = (uintptr_t)param_1->f_4;
    while (((struct o_1001b140_v2 *)iVar2) != 0)
    {
        iVar1 = ((struct o_1001b140_v2 *)iVar2)->f_4;
        (KzMotionQueList_KzMotionQueList_GetPrev(0x0u, 0u, (uintptr_t)param_1, (uintptr_t)((struct o_1001b140_v2 *)iVar2), in_esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
        iVar2 = (uintptr_t)iVar1;
    }
    param_1->f_4 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzMotionQueList_DeleteAll(a0, a1, a2, a3, a4, a5, a6) KzMotionQueList_DeleteAll((struct o_1001b140_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))

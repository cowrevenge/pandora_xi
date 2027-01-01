/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10272630 */
#define XI_TYPED
#include "StAvatar_SetEntryPosition_wrapper_10272630.h"

/* not converted yet: StAvatar_SetEntryPosition */
#ifdef XI_JUDGE32
#include "StAvatar_SetEntryPosition_102725c0.h"
#ifdef XI_STACK
#define StAvatar_SetEntryPosition(sp, a0, a1, a2, a4, a5, a6) (StAvatar_SetEntryPosition)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define StAvatar_SetEntryPosition(sp, a0, a1, a2, a4, a5, a6) (StAvatar_SetEntryPosition)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void StAvatar_SetEntryPosition(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define StAvatar_SetEntryPosition(sp, ...) (StAvatar_SetEntryPosition)(__VA_ARGS__)
#endif
uint32_t StAvatar_SetEntryPosition_wrapper(struct o_102725c0_1 *param, uint32_t eax, uint32_t edi, uint32_t edx, uint32_t esi, uint32_t in_edi, uint32_t in_esi, uint32_t saved_edi, uint32_t saved_esi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_esi, uint32_t in_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = in_ecx;
    uintptr_t reg_edx = edx;
    uint32_t v_eax;
    uintptr_t ecx;
    uint32_t v_edx;
    uintptr_t v_esi;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    v_eax = eax;
    ecx = in_ecx;
    v_edx = edx;
    v_esi = 0u;
L_10272638:;
    *out_eax = v_eax;
    reg_ecx = ecx;
    reg_edx = v_edx;
    t1 = (StAvatar_SetEntryPosition(-20, v_esi, (uintptr_t)param, (uint32_t)(*out_esi), &pnx_callee_eax, &reg_ecx, &reg_edx), (uint32_t)pnx_callee_eax);
    t2 = reg_ecx;
    t3 = (uint32_t)reg_edx;
    v_eax = t1;
    ecx = t2;
    v_edx = t3;
    if (((int32_t)((uint32_t)v_esi + 1u)) < 5)
    {
        v_esi = (uint32_t)v_esi + 1u;
        goto L_10272638;
    }
    *out_esi = esi;
    *out_edi = edi;
    reg_edx = v_edx;
    return v_eax;
}

#undef StAvatar_SetEntryPosition

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_SetEntryPosition_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a9) StAvatar_SetEntryPosition_wrapper((struct o_102725c0_1 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (a13)))

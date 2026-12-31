/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b02f0 */
#define XI_TYPED
#include "XiEvent_CodeCompareClearBit_100b02f0.h"
#include "XiEvent_getwork_100af4b0.h"

/* not converted yet: setworkofs_7XiEventFiii_native */
#ifdef XI_JUDGE32
#include "setworkofs_7XiEventFiii_native_100af330.h"
#ifdef XI_STACK
#define setworkofs_7XiEventFiii_native(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15) (setworkofs_7XiEventFiii_native)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (a9), (a10), (a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#else
#define setworkofs_7XiEventFiii_native(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15) (setworkofs_7XiEventFiii_native)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a9), (a10), (a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#endif
#else
extern void setworkofs_7XiEventFiii_native(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define setworkofs_7XiEventFiii_native(sp, ...) (setworkofs_7XiEventFiii_native)(__VA_ARGS__)
#endif
/* not converted yet: getworkofs_7XiEventFii_native */
#ifdef XI_JUDGE32
#include "getworkofs_7XiEventFii_native_100af4c0.h"
#ifdef XI_STACK
#define getworkofs_7XiEventFii_native(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(getworkofs_7XiEventFii_native)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a7), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
#define getworkofs_7XiEventFii_native(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(getworkofs_7XiEventFii_native)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a7), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t getworkofs_7XiEventFii_native(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define getworkofs_7XiEventFii_native(sp, ...) (getworkofs_7XiEventFii_native)(__VA_ARGS__)
#endif
void XiEvent_CodeCompareClearBit(struct o_100b0250_0 *param_1, uintptr_t in_eax, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t iVar1;
    uintptr_t iVar2;
    uintptr_t uVar3;
    uintptr_t iVar4;
    iVar1 = ((XI_AT(-20) XiEvent_getwork(3u, in_esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
    iVar4 = (uint32_t)iVar1 >> 5;
    iVar2 = ((XI_AT(-20) XiEvent_getwork(5u, in_esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
    if ((uint32_t)iVar4 < (uint32_t)iVar2)
    {
        uVar3 = getworkofs_7XiEventFii_native(-24, 0x0u, (uintptr_t)param_1, iVar4, (*out_edx), in_esi, in_esi, 1, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi);
        (setworkofs_7XiEventFiii_native(-28, 0x0u, (uintptr_t)param_1, 1, (uint32_t)uVar3 & ~(1u << ((uint32_t)iVar1 & 0x1f)), iVar4, (*out_edx), in_esi, in_esi, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    param_1->f_256 = (uint16_t)(((int16_t)param_1->f_256) + 7);
    return;
}

#undef setworkofs_7XiEventFiii_native
#undef getworkofs_7XiEventFii_native

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeCompareClearBit(a0, a1, a2, a3, a4) (XI_SP(a3) XiEvent_CodeCompareClearBit((struct o_100b0250_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b02a0 */
#define XI_TYPED
#include "XiEvent_CodeCompareSetBit_100b02a0.h"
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
void XiEvent_CodeCompareSetBit(struct o_100b02a0_0 *self, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    uintptr_t ebx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    *out_edx = in_edx;
    t1 = ((XI_AT(-8) XiEvent_getwork((uintptr_t)self, in_esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = ((XI_AT(-8) XiEvent_getwork((uintptr_t)self, in_esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
    t4 = (*out_edx);
    if (((int32_t)((uint32_t)(((int32_t)t1) >> 5u))) < ((int32_t)t3))
    {
        edx = t4;
        ebx = t1;
        edi = (uint32_t)(((int32_t)t1) >> 5u);
        t5 = getworkofs_7XiEventFii_native(-24, 0x0u, (uintptr_t)self, 1u, edi, in_esi, in_esi, 1u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi);
        t6 = (uint32_t)t5 | (1u << ((uint32_t)ebx & 0x1fu));
        (setworkofs_7XiEventFiii_native(-28, 0x0u, (uintptr_t)self, 1u, t6, edi, edx, in_esi, in_esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 7u));
    return;
}

#undef setworkofs_7XiEventFiii_native
#undef getworkofs_7XiEventFii_native

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeCompareSetBit(a0, a1, a2, a3, a4) (XI_SP(a3) XiEvent_CodeCompareSetBit((struct o_100b02a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b7040 */
#define XI_TYPED
#include "XiEvent_CodeMusicVolume_100b7040.h"
#include "XiEvent_getwork_100af4b0.h"

/* not converted yet: YmMusicServer_Volume */
#ifdef XI_JUDGE32
#include "YmMusicServer_Volume_10037a30.h"
#define YmMusicServer_Volume(a0, a1, a2, a4, a5, a6, a7, a8) (YmMusicServer_Volume)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
extern void YmMusicServer_Volume(uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#endif
void XiEvent_CodeMusicVolume(struct o_100afcf0_0 *self, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    struct o_10036c10_1 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    *out_edx = in_edx;
    t1 = (XiEvent_getwork((uintptr_t)self, 0, &pnx_callee_eax, out_ecx, out_edx), ((struct o_10036c10_1 *)pnx_callee_eax));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (XiEvent_getwork((uintptr_t)self, 0, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    (YmMusicServer_Volume(t3, (uintptr_t)t1, (*out_edx), &pnx_callee_st, &pnx_callee_top, 0u, out_ecx, out_edx), 0u);
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 5u));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeMusicVolume(a0, a1, a2, a3, a4) XiEvent_CodeMusicVolume((struct o_100afcf0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))

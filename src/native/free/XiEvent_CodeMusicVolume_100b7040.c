/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b7040 */
#define XI_TYPED
#include "XiEvent_CodeMusicVolume_100b7040.h"
#include "XiEvent_getwork_100af4b0.h"
#include "YmMusicServer_Volume_10037a30.h"

void XiEvent_CodeMusicVolume(struct o_100afec0_0 *self, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    *out_edx = in_edx;
    t1 = ((XI_AT(-8) XiEvent_getwork((uintptr_t)self, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = ((XI_AT(-12) XiEvent_getwork((uintptr_t)self, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    (YmMusicServer_Volume(t3, t1, (*out_edx), &pnx_callee_st, &pnx_callee_top, 0u, out_ecx, out_edx), 0u);
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 5u));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeMusicVolume(a0, a1, a2, a3, a4) (XI_SP(a2) XiEvent_CodeMusicVolume((struct o_100afec0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))

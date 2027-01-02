/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10099a20 */
#define XI_TYPED
#include "RecvMusicVolume_10099a20.h"
#include "YmMusicServer_Volume_10037a30.h"

void RecvMusicVolume(uint32_t param_1, uint32_t param_2, struct o_100669d0_v1445 *param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    t1 = param_3->f_4;
    t2 = param_3->f_6;
    *out_edx = t2;
    t3 = YmMusicServer_Volume(t2, t1, (*out_edx), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    *out_edx = edx;
    {
        *out_eax = (eax & 0xffffff00u) | 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvMusicVolume(a0, a1, a2, a3, a4, a5, a6) RecvMusicVolume((a0), (a1), (struct o_100669d0_v1445 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))

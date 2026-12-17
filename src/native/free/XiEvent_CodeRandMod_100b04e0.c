/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b04e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeRandMod_100b04e0.h"
#include "XiEvent_getwork_100af4b0.h"
#include "XiEvent_setwork_100af310.h"
#include "rand_103149e0.h"

void XiEvent_CodeRandMod(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)((XiEvent_getwork(3u, eax, (uint32_t)(uintptr_t)(self), edx), 0u));
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 + 1u == 0u)
    {
        eax = t1;
        edx = t3;
        esi = t1 + 1u;
    }
    else
    {
        ecx = t2;
        edx = t3;
        esi = t1 + 1u;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t4 = rand(XI_CAST(unsigned char *, ecx), edx, edx, &pnx_callee_edx);
        t5 = xi_divs(t4, esi);
        t6 = xi_mods(t4, esi);
        eax = t5;
        edx = t6;
        esi = t6;
    }
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    (XiEvent_setwork(1u, esi, eax, (uint32_t)(uintptr_t)(self), edx, esi), 0u);
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 5u)));
    return;
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b04e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeRandMod_100b04e0.h"
#include "XiEvent_getwork_100af4b0.h"
#include "XiEvent_setwork_100af310.h"
#include "fn_103149e0_103149e0.h"

void XiEvent_CodeRandMod(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_esi = 0u;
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
    { pnx_callee_eax = reg_eax; *out_ecx = (uint32_t)(uintptr_t)(self); t1 = (XiEvent_getwork(3u, reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t2 = (*out_ecx);
    t3 = (*out_edx);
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
        t4 = fn_103149e0(XI_CAST(unsigned char *, ecx), edx, (pnx_sp0_src - 0xcu), out_edx);
        t5 = xi_divs(t4, esi);
        t6 = xi_mods(t4, esi);
        eax = t5;
        edx = t6;
        esi = t6;
    }
    { pnx_callee_eax = reg_eax; *out_ecx = (uint32_t)(uintptr_t)(self); (XiEvent_setwork(1u, esi, reg_esi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 5u)));
    return;
}

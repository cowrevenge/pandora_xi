/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b6400.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeTestEntityValid_100b6400.h"
#include "SearchUniqueID_100b3660.h"
#include "XiEvent_eventgetcode_100afa90.h"
#include "XiEvent_getwork_100af4b0.h"

void XiEvent_CodeTestEntityValid(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = SearchUniqueID(t1, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    if (t4 == 0u)
    {
        edx = t5;
        goto L_100b6421;
    }
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 5u)));
    return;
L_100b6421: ;
    pnx_esp = pnx_sp0_src - 0x4u;
    t6 = (uint32_t)(uintptr_t)((XiEvent_eventgetcode((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 3u, &pnx_callee_eax), pnx_callee_eax));
    xi_st16(self + (598), (uint16_t)((uint16_t)t6));
    return;
}

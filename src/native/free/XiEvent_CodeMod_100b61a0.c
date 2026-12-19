/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b61a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeMod_100b61a0.h"
#include "XiEvent_getwork_100af4b0.h"
#include "XiEvent_setwork_100af310.h"

void XiEvent_CodeMod(unsigned char *self, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), eax, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t2 = (*out_edx);
    t3 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), eax, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    if (t1 == 0u)
    {
        eax = t3;
        goto L_100b61c7;
    }
    eax = t3;
    ecx = t3;
    edi = t1;
    if (ecx == 0u) goto L_100b61c7;
    t4 = xi_divs(edi, ecx);
    t5 = xi_mods(edi, ecx);
    eax = t4;
    edx = t5;
L_100b61c9: ;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    (XiEvent_setwork((uint32_t)(uintptr_t)(self), 1u, eax, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 7u)));
    return;
L_100b61c7: ;
    edx = 0u;
    goto L_100b61c9;
}

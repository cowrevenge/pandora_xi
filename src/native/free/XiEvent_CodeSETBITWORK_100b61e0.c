/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b61e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeSETBITWORK_100b61e0.h"
#include "XiEvent_getwork_100af4b0.h"
#include "XiEvent_setwork_100af310.h"

void XiEvent_CodeSETBITWORK(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t4 = (*out_edx);
    eax = t3;
    ecx = 0u;
    edx = t4;
    ebx = 0u;
    ebp = t1;
L_100b61fc: ;
    if ((int32_t)ebp > (int32_t)ecx)
    {
        ebx = ebx >> 1u;
    }
    else
    {
        ebx = ebx >> 1u;
        if ((int32_t)eax >= (int32_t)ecx)
        {
            ebx = ebx | 0x80000000u;
        }
    }
    if ((int32_t)(ecx + 1u) < 32)
    {
        ecx = ecx + 1u;
        goto L_100b61fc;
    }
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t5 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t6 = (*out_edx);
    *out_eax = ~ebx;
    *out_edx = t6;
    t7 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t8 = (*out_edx);
    t9 = (t7 << (ebp & 0x1fu) & ebx) | (t5 & ~ebx);
    (XiEvent_setwork((uint32_t)(uintptr_t)(self), 5u, eax, 0u, (pnx_esp - 0xcu), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 9u)));
    return;
}

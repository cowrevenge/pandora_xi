/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100bbf80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeUnknownC2_100bbf80.h"
#include "XiEvent_CodeUnknownC2_inner_step_100e98b0.h"
#include "XiEvent_getwork_100af4b0.h"
#include "XiEvent_setwork_100af310.h"

void XiEvent_CodeUnknownC2(unsigned char *self, uint32_t in_ebx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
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
    t1 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | xi_ld16(self + (598)));
    t2 = xi_ld8(XI_PTR(unsigned char *, t1 + xi_ld32(self + (32)) + 1u));
    if (t2 == 1u)
    {
        eax = t2 - 1u;
        ecx = t1;
        edx = xi_ld32(self + (32));
        goto L_100bbfd9;
    }
    eax = t2 - 1u;
    ecx = t1;
    edx = xi_ld32(self + (32));
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_100bbfb0;
    }
    xi_st16(self + (598), (uint16_t)((uint16_t)(ecx + 2u)));
    return;
L_100bbfb0: ;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    *out_edx = t5;
    pnx_esp = pnx_sp0_src - 0x8u;
    t6 = XiEvent_CodeUnknownC2_inner_step(0u, t3, in_esi, eax, ecx, edx, in_esi, (pnx_esp - 0x10u), &pnx_callee_esi);
    t7 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x4u;
    (XiEvent_setwork((uint32_t)(uintptr_t)(self), 4u, eax, in_esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 6u)));
    return;
L_100bbfd9: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t8 = pnx_gcall_at(pnx_esp, 0x100e9850u, 0x0u, 0u, 0u, 0u, 3u, 0u, (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebx));
    t9 = (*out_edx);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_setwork((uint32_t)(uintptr_t)(self), 2u, eax, in_esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 4u)));
    return;
}

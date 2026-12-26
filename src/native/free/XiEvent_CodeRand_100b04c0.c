/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b04c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeRand_100b04c0.h"
#include "XiEvent_setwork_100af310.h"
#include "fn_103149e0_103149e0.h"

void XiEvent_CodeRand(unsigned char *self, uint32_t saved_ebp, uint32_t saved_ebx, uint32_t saved_edi, uint32_t saved_esi, uint32_t pnx_sp0_src, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t addr = 0u;
*out_esi = (uint32_t)(uintptr_t)(self);
    *out_ecx = (uint32_t)(uintptr_t)(self);

    const uint32_t r = fn_103149e0(XI_CAST(unsigned char *, (*out_ecx)), 0u, (pnx_esp - 0x4u), &pnx_callee_edx);

    *out_esi = (uint32_t)(uintptr_t)(self);
    (XiEvent_setwork((uint32_t)(uintptr_t)(self), 1u, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx), pnx_callee_eax);

    addr = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x256u));
    const uint16_t old = xi_ld16(XI_PTR(unsigned char *, addr) + (0));
    xi_st16(XI_PTR(unsigned char *, addr) + (0), (uint16_t)((uint16_t)(old + 3u)));

    *out_esi = saved_esi;
    *out_ebx = saved_ebx;
    *out_edi = saved_edi;
    *out_ebp = saved_ebp;
}

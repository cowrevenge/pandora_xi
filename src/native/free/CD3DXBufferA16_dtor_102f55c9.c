/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f55c9.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXBufferA16_dtor_102f55c9.h"
#include "CD3DXBuffer_dtor_102f54f8.h"

void CD3DXBufferA16_dtor(unsigned char *self, uint32_t ecx, uint32_t edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
uint32_t eax = xi_ld32(self + (12));

    xi_st32(self + (0), (uint32_t)(0x103485fcu));

    if (eax != 0u)
    {
        uint32_t edx = (uint32_t)xi_ld8(XI_PTR(unsigned char *, eax) + (-1));
        eax -= edx;
        xi_st32(self + (12), (uint32_t)(eax));
    }

    /* Preserve the register state that the original tail jmp would leave for the callee. */
    *out_eax = eax;
    *out_edx = (eax == xi_ld32(self + (12))) ? (*out_edx) : (*out_edx); /* no-op if not needed; keep incoming edx when je path taken */

    /* The original tail-jumps with ecx still pointing at self.  The target has no stack arguments and returns with a bare ret. */
    (CD3DXBuffer_dtor((uint32_t *)(uintptr_t)(uintptr_t)(self), eax, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
}

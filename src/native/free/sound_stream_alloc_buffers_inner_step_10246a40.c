/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10246a40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sound_stream_alloc_buffers_inner_step_10246a40.h"
#include "Allocator_Generic_10311bfb.h"

void sound_stream_alloc_buffers_inner_step(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
uint32_t eax;
    uint32_t ecx;
    uint32_t esi;
    uint32_t t1;

    t1 = Allocator_Generic(0x190u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    xi_st32(self + (8), (uint32_t)(t1));
    eax = t1;
    ecx = t1 + 0x190u;
    esi = arg1 >> 0x15u | arg1 << 0xbu;
L_10246a68: ;
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(esi));
    if (eax + 4u < ecx)
    {
        eax = eax + 4u;
        esi = esi + (esi >> 0x1du | esi * 8u);
        goto L_10246a68;
    }
    return;
}

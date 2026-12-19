/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f68ed.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_jpeg_abort_102f68ed.h"

void D3DX_jpeg_abort(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
    switch (pnx_entry)
    {
    case 0x102f68fbu: eax = in_eax; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f68fb;
    default: break;
    }
E_102f68ed:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (36))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(arg1), 1u));
    t3 = machine_edx;
    eax = t2;
    edx = t3;
E_102f68fb:
    t4 = (-(xi_ld8(XI_PTR(unsigned char *, arg1) + (12)) != 0u) & 0x64u) + 0x64u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(t4));
    *out_esi = in_esi;
    *out_edx = edx;
    return;
}

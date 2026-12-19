/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c44bf.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_malloc_warn_102c44bf.h"
#include "png_malloc_102c43fc.h"

void png_malloc_warn(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (108));
    xi_st32(XI_PTR(unsigned char *, arg1) + (108), (uint32_t)(t1 | 0x100000u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    png_malloc((uint32_t)(uintptr_t)(self), XI_CAST(unsigned char *, arg1), arg2, in_edi, 0u, 0u, 0u, in_edx, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    xi_st32(XI_PTR(unsigned char *, arg1) + (108), (uint32_t)(t1));
    return;
}

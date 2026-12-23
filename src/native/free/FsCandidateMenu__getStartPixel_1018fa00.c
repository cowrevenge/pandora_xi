/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018fa00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsCandidateMenu__getStartPixel_1018fa00.h"

void FsCandidateMenu__getStartPixel(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    ;
    switch (pnx_entry)
    {
    case 0x1018fa0cu: ecx = (*out_ecx); in_edx = (*out_edx); goto E_1018fa0c;
    case 0x1018fa11u: self = XI_CAST(unsigned char *, in_eax); ecx = (*out_ecx); goto E_1018fa11;
    default: break;
    }
E_1018fa00:
    if (xi_ld32(self + (8728)) == 0u) goto L_1018fa11;
    ecx = xi_ld32(self + (8728));
E_1018fa0c:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    ((void)pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (0))), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(in_edx))); return;
L_1018fa11: ;
E_1018fa11:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8732))) + (0));
    ((void)pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8732))) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (8732)))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8732))) + (0)))))); return;
}

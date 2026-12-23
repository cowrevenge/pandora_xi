/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e72f2.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXFile_dtor_102e72f2.h"
#include "CD3DXFile_Close_102e72b1.h"

void CD3DXFile_dtor(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
if (xi_ld32(self + (0)) == 0xffffffffu) goto L_102e72fc;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    CD3DXFile_Close((unsigned char *)(uintptr_t)(uintptr_t)(self), in_edx, pnx_esp, &pnx_callee_ecx, &pnx_callee_edx); return;
    return;
L_102e72fc: ;
    return;
}

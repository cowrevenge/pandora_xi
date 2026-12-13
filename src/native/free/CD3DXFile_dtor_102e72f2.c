/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e72f2.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXFile_dtor_102e72f2.h"
#include "CD3DXFile_Close_102e72b1.h"

void CD3DXFile_dtor(unsigned char *self, uint32_t in_eax, uint32_t in_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
if (xi_ld32(self + (0)) == 0xffffffffu) goto L_102e72fc;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    CD3DXFile_Close((unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(self), in_edx, in_edx, &pnx_callee_ecx, &pnx_callee_edx); return;
    return;
L_102e72fc: ;
    return;
}

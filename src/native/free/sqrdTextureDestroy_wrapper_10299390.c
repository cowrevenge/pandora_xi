/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10299390.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqrdTextureDestroy_wrapper_10299390.h"
#include "sqrdTextureDestroy_10298b80.h"

void sqrdTextureDestroy_wrapper(uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (100)) == 0u) goto L_102993ad;
    eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (100));
    ecx = arg_0x4 + 0x64u;
    if ((xi_ld8(XI_PTR(unsigned char *, eax) + (32)) & 4u) == 0u) goto L_102993ad;
    arg_0x4 = (uint32_t)(ecx);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    sqrdTextureDestroy(XI_CAST(uint32_t *, ecx), pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx); return;
    return;
L_102993ad: ;
    return;
}

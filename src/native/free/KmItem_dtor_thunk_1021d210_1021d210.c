/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021d210.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KmItem_dtor_thunk_1021d210_1021d210.h"
#include "KmItem_dtor_1021c040.h"

uint32_t KmItem_dtor_thunk_1021d210(uint32_t in_ecx, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_ecx = (uint32_t)(0x10665a68u);
    return (KmItem_dtor(XI_CAST(unsigned char *, in_ecx), 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_edx), 0u);
    return 0u;
}

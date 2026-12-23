/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10260c50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CRendererInputPin_dtor_adjustor_4_10260c50.h"
#include "CRendererInputPin_dtor_1025f970.h"

void CRendererInputPin_dtor_adjustor_4(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    ;

    t1 = arg_0x4;
    arg_0x4 = (uint32_t)(t1 - 4u);
    CRendererInputPin_dtor((uint32_t)(uintptr_t)(self), pnx_esp, arg_0x4); return;
}

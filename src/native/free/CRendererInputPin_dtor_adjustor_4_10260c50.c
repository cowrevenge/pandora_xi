/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10260c50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CRendererInputPin_dtor_adjustor_4_10260c50.h"
#include "CRendererInputPin_dtor_1025f970.h"

void CRendererInputPin_dtor_adjustor_4(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t arg_0x4)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    ;

    t1 = arg_0x4;
    arg_0x4 = (uint32_t)(t1 - 4u);
    CRendererInputPin_dtor((uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4)))); return;
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10260c30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBasePin_QueryInternalConnections_adjustor_4_10260c30.h"
#include "CBasePin_QueryInternalConnections_1025f920.h"

void CBasePin_QueryInternalConnections_adjustor_4(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    ;

    t1 = arg_0x4;
    arg_0x4 = (uint32_t)(t1 - 4u);
    CBasePin_QueryInternalConnections((uint32_t)(uintptr_t)(self), pnx_esp, arg_0x4); return;
}

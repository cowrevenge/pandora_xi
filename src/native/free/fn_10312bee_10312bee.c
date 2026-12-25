/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10312bee.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_10312bee_10312bee.h"
#include "fn_1031a160_1031a160.h"

void fn_10312bee(uint32_t param1, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    uint32_t pnx_esp = pnx_sp0_src;
fn_1031a160(XI_CAST(unsigned char *, (*out_ecx)), param1, 8u, 0u, 0u, 0u, (pnx_esp - 0xcu));
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10052b80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GeneratorClone_SetFloat8FromByte_10052b80.h"

void GeneratorClone_SetFloat8FromByte(unsigned char *self, uint32_t arg1, uint32_t in_eax, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
double d1;

    d1 = xi_fr(pnx_fcw, (double)(int32_t)arg1 * (double)(XI_GLOBAL(uint32_t, 0x10329e94u)));
    xi_stf32(self + (8), (float)((float)d1));
    return;
}

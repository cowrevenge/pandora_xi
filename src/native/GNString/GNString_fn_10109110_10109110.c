/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10109110.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GNString_fn_10109110_10109110.h"
#include "GNString_set__rec_const_10109100.h"

void GNString_fn_10109110(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    xi_st32(XI_PTR(unsigned char *, param_1), (uint32_t)(0x10332e30u));
    *out_edx = in_edx;
    GNString_set__rec_const(XI_CAST(uint32_t *, param_1), (*out_eax));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    ecx = t1;
    edx = t2;
    *out_edx = edx;
    { *out_eax = ecx; return; }
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100035f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Gfx_InitObject_100035f0.h"
#include "Debug_Construct_10003660.h"
#include "Gfx_ResetObject_10003640.h"

void Gfx_InitObject(uint32_t param_1, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    *out_edx = in_edx;
    Debug_Construct(XI_CAST(uint32_t *, param_1 + 4u)); t1 = 0u;
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    xi_st32(XI_PTR(unsigned char *, param_1), (uint32_t)(0x1032965cu));
    { *out_ecx = param_1; Gfx_ResetObject((*out_eax), out_ecx, out_edx); }
    *out_esi = in_esi;
    { *out_eax = param_1; return; }
}

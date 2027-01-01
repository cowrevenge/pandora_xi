/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10067930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_value_ctor_empty_string_10067930.h"
#include "script_value_set_string_100679e0.h"

void script_value_ctor_empty_string(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t reg_edi = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in0_esi = (*out_esi);
    uint32_t in_esi = in0_esi;
    xi_st32(XI_PTR(unsigned char *, param_1), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 8u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 4u), (uint32_t)(0u));
    script_value_set_string(XI_CAST(unsigned char *, param_1), 0x103d3c84u, 0u, reg_edi, in_edx, (*out_esi), (pnx_sp0_src - 0xcu), out_ecx, out_edx);
    *out_esi = in_esi;
    { *out_eax = param_1; return; }
}

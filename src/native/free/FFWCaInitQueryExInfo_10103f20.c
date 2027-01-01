/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10103f20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFWCaInitQueryExInfo_10103f20.h"
#include "FFWCaInitQueryInfo_10103ec0.h"

uint32_t FFWCaInitQueryExInfo(uint32_t param_1, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t reg_esi = 0u;
    uint32_t in0_ecx = (*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t in_esi = 0u;
    FFWCaInitQueryInfo(param_1);
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x68u), (uint16_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x6cu), (uint32_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x38cu), (uint16_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x390u), (uint8_t)(0u));
    reg_esi = in_esi;
    return 0u;
}

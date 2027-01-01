/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10164530.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "pol_viewer_api_slot_73c_wrapper_10164530.h"
#include "pol_viewer_api_slot_73c_1031091e.h"

uint32_t pol_viewer_api_slot_73c_wrapper(uint32_t param_1, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t edx;

    xi_st32(XI_PTR(unsigned char *, param_1 + 0xa640u), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0xa644u), (uint32_t)(0xffffffffu));
    eax = 0x10376470u;
    ecx = param_1;
L_1016454c: ;
    t1 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, eax + param_1 - 0x10376470u + 0xa754u), (uint8_t)((uint8_t)t1));
    if ((uint8_t)t1 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t1;
        goto L_1016454c;
    }
    eax = eax + 1u;
    ecx = (ecx & 0xffffff00u) | t1;
    *out_edx = param_1 + 0xa754u - 0x10376470u;
    return pol_viewer_api_slot_73c(XI_CAST(unsigned char *, ecx), param_1 + 0xa754u - 0x10376470u);
}

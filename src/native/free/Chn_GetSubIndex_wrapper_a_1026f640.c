/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026f640.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Chn_GetSubIndex_wrapper_a_1026f640.h"
#include "Chn_GetSubIndex_1027df90.h"

uint32_t Chn_GetSubIndex_wrapper_a(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    if (param_2 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        t1 = param_1 * 0xc0u + (XI_GLOBAL(uint32_t, 0x1099aedcu));
        *out_edx = in_edx;
        { pnx_callee_eax = t1; t2 = (Chn_GetSubIndex(XI_CAST(uint32_t *, t1), &pnx_callee_eax), pnx_callee_eax); }
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
        xi_st32(XI_PTR(unsigned char *, param_2), (uint32_t)(eax));
    }
    reg_esi = in_esi;
    *out_edx = edx;
    return eax;
}

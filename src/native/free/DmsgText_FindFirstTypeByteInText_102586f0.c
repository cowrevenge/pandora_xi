/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102586f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_FindFirstTypeByteInText_102586f0.h"
#include "DmsgText_FindFirstTypeByte_102581f0.h"
#include "XiString_c_str_1018d470.h"

uint32_t DmsgText_FindFirstTypeByteInText(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t in0_ecx = (*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    *out_edx = in_edx;
    { pnx_callee_eax = reg_eax; t1 = (XiString_c_str(XI_CAST(uint32_t *, self + 0xcu), &pnx_callee_eax), pnx_callee_eax); }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    reg_eax = eax;
    *out_edx = edx;
    t4 = DmsgText_FindFirstTypeByte(eax, (*out_edx), (pnx_sp0_src - 0x8u), out_ecx, out_edx);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    *out_edx = edx;
    return eax;
}

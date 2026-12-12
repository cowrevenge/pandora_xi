/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ca130.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_dec_reinit_102ca130.h"

uint32_t atrac3_dec_reinit(uint32_t pnx_entry, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
    switch (pnx_entry)
    {
    case 0x102ca13au: eax = in_eax; edx = machine_edx; goto E_102ca13a;
    default: break;
    }
E_102ca130:
    *out_eax = arg1;
    *out_edx = in_edx;

    t1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x102ca080u)(arg1);
    t2 = machine_edx;
    eax = t1;
    edx = t2;
E_102ca13a:
    t3 = ((int32_t)eax >= 0) - 1u & 0x80000005u;
    *out_edx = edx;
    return t3;
    return eax;
}

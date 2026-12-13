/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103281df.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXBlt_BltPoint_eh_unwind_0_103281df.h"
#include "operator_delete_10311bf0.h"

uint32_t CD3DXBlt_BltPoint_eh_unwind_0(uint32_t in_ebp, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    t1 = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-48));
    *out_edx = in_edx;
    t2 = operator_delete(t1, 0u);
    t3 = machine_edx;
    *out_edx = t3;
    return t2;
    return 0u;
}

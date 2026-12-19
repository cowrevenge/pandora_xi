/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a8930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fclose_do_mdlview_printf_to_output_inner_step_102a8930.h"

void fclose_do_mdlview_printf_to_output_inner_step(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edi)
{
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;

    if (arg2 != 0u)
    {
        eax = arg1;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        ebp = arg2;
        esi = arg1;
        edi = in_edi;
L_102a8941: ;
        t1 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        t2 = xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        xi_st16(XI_PTR(unsigned char *, esi) + (0), (uint16_t)((uint16_t)(t1 << 8u | t2)));
        if (ebp != 1u)
        {
            eax = eax + 2u;
            ecx = (ecx & 0xffff0000u) | t1;
            ebp = ebp - 1u;
            esi = esi + 2u;
            edi = (edi & 0xffff0000u) | t2;
            goto L_102a8941;
        }
    }
    return;
}

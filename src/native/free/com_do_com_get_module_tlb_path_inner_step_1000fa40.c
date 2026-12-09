/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000fa40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "com_do_com_get_module_tlb_path_inner_step_1000fa40.h"

uint32_t com_do_com_get_module_tlb_path_inner_step(uint32_t arg1, uint32_t in_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;

    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (0)) == 0u)
    {
        eax = arg1;
        goto L_1000fa74;
    }
    eax = arg1;
    ecx = arg1;
    edx = in_edx;
L_1000fa4f: ;
    if (xi_ld16(XI_PTR(unsigned char *, ecx) + (0)) == 0u)
    {
        edx = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ecx) + (0));
    }
    else
    {
        edx = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ecx) + (0));
        ecx = ecx + 2u;
    }
    if ((uint16_t)edx == 0x5cu) goto L_1000fa6c;
    if ((uint16_t)edx == 0x2fu) goto L_1000fa6c;
    if ((uint16_t)edx != 0x3au) goto L_1000fa6e;
L_1000fa6c: ;
    eax = ecx;
L_1000fa6e: ;
    if (xi_ld16(XI_PTR(unsigned char *, ecx) + (0)) != 0u) goto L_1000fa4f;
L_1000fa74: ;
    return (uint32_t)((int32_t)(eax - arg1) >> 1u);
    return eax;
}

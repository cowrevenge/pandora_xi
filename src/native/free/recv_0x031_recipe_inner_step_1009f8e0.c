/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1009f8e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x031_recipe_inner_step_1009f8e0.h"

void recv_0x031_recipe_inner_step(uint32_t arg1, uint32_t in_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t zf;

    eax = 0u;
    ecx = arg1;
    edx = in_edx;
    esi = arg1 + 0x20u;
    edi = 0u;
L_1009f8f6: ;
    if (xi_ld16(XI_PTR(unsigned char *, esi) + (-16)) == 0u) goto L_1009f93c;
    ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (0));
    edx = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (-16));
    if ((uint16_t)ecx == 0u) goto L_1009f93c;
    zf = (uint16_t)ecx == 0u;
    if (zf) goto L_1009f92e;
    edx = (uint16_t)edx;
L_1009f90f: ;
    xi_st32(XI_PTR(unsigned char *, 0x1048890cu + eax * 4u), (uint32_t)(edx));
    xi_st32(XI_PTR(unsigned char *, 0x1048892cu + eax * 4u), (uint32_t)(1u));
    if (eax + 1u >= 8u) goto L_1009f955;
    eax = eax + 1u;
    if ((uint16_t)(ecx + 0xffffu) != 0u)
    {
        ecx = ecx + 0xffffu;
        goto L_1009f90f;
    }
    ecx = ecx + 0xffffu;
L_1009f92e: ;
    if (eax >= 8u) goto L_1009f955;
    if (edi + 1u < 8u)
    {
        esi = esi + 2u;
        edi = edi + 1u;
        goto L_1009f8f6;
    }
L_1009f93c: ;
    if (eax >= 8u) goto L_1009f955;
L_1009f941: ;
    xi_st32(XI_PTR(unsigned char *, 0x1048890cu + eax * 4u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, 0x1048892cu + eax * 4u), (uint32_t)(0u));
    if (eax + 1u < 8u)
    {
        eax = eax + 1u;
        goto L_1009f941;
    }
L_1009f955: ;
    return;
}

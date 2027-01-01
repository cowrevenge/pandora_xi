/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006b1d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "VBPool_FindMatch_1006b1d0.h"

void VBPool_FindMatch(uint32_t param_1, uint32_t *param_2, uint32_t *out_eax, uint32_t in_ebx, uint32_t in_ecx)
{
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;

    eax = 0u;
    ebx = in_ebx;
    ebp = in_ecx + 0x428u;
    esi = 0xffffffffu;
    edi = in_ecx + 0x40u;
    loc_4 = 0xffffffffu;
L_1006b1e7: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax + in_ecx + 8u)) == 0u)
    {
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + in_ecx + 8u));
    }
    else
    {
        if (xi_ld32(XI_PTR(unsigned char *, edi - 4u)) != xi_ld32(XI_PTR(unsigned char *, param_1 + 0x14u)))
        {
            ebx = xi_ld32(XI_PTR(unsigned char *, edi - 4u));
        }
        else
        {
            if (xi_ld32(XI_PTR(unsigned char *, edi)) != xi_ld32(XI_PTR(unsigned char *, param_1 + 0x18u)))
            {
                ebx = xi_ld32(XI_PTR(unsigned char *, edi));
            }
            else
            {
                if (xi_ld32(XI_PTR(unsigned char *, ebp)) > loc_4)
                {
                    ebx = loc_4;
                }
                else
                {
                    edx = xi_ld32(XI_PTR(unsigned char *, ebp));
                    ebx = loc_4;
                    esi = eax;
                    loc_4 = edx;
                }
            }
        }
    }
    if ((int32_t)(eax + 1u) < 32)
    {
        eax = eax + 1u;
        ebp = ebp + 4u;
        edi = edi + 0x20u;
        goto L_1006b1e7;
    }
    if (esi == 0xffffffffu) goto L_1006b23e;
    xi_st8(XI_PTR(unsigned char *, esi + in_ecx + 8u), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi * 0x20u + in_ecx + 0x2cu), (uint32_t)(0u));
    { *out_eax = esi * 0x20u + in_ecx + 0x28u; return; }
L_1006b23e: ;
    { *out_eax = 0u; return; }
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fe150.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_info_format_imbue_puzzle_line_inner_step_shared_step_inner_step_100fe150.h"

uint32_t item_info_format_imbue_puzzle_line_inner_step_shared_step_inner_step(uint32_t arg3, uint32_t in_ebx, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = arg_0x4;
    t2 = arg_0x8;
    xi_st8(XI_PTR(unsigned char *, pnx_sp0_src) + (4), (uint8_t)(0u));
    if ((uint16_t)arg3 == 0u)
    {
        eax = t1 & 0xffffff00u;
        loc_4 = t1;
        goto L_100fe1f0;
    }
    eax = t1 & 0xffffff00u;
    edi = t2;
    loc_4 = t1;
    ecx = 0u;
    edx = in_edx & 0xffffff00u;
    ebx = in_ebx;
    ebp = loc_4;
    esi = arg3;
L_100fe178: ;
    if ((uint16_t)ecx == 0u)
    {
        xi_st8(XI_PTR(unsigned char *, pnx_sp0_src) + (4), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ebp) + (0))));
        ecx = 8u;
        ebp = ebp + 1u;
    }
    t3 = xi_ld8(XI_PTR(unsigned char *, pnx_sp0_src) + (4));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (8), (uint32_t)(ecx + 0xffffu));
    if ((uint8_t)((uint8_t)edx + 1u) < 6u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)((uint8_t)eax * 2u | (((ecx + 0xffffu & 0x1fu) != 0u ? t3 >> (ecx + 0xffffu & 0x1fu) : t3) & 1u));
        edx = (edx & 0xffffff00u) | (uint8_t)((uint8_t)edx + 1u);
        ebx = (ebx & 0xffffff00u) | (((ecx + 0xffffu & 0x1fu) != 0u ? t3 >> (ecx + 0xffffu & 0x1fu) : t3) & 1u);
        goto L_100fe1da;
    }
    eax = (eax & 0xffffff00u) | (uint8_t)((uint8_t)eax * 2u | (((ecx + 0xffffu & 0x1fu) != 0u ? t3 >> (ecx + 0xffffu & 0x1fu) : t3) & 1u));
    edx = (edx & 0xffffff00u) | (uint8_t)((uint8_t)edx + 1u);
    ebx = (ebx & 0xffffff00u) | (((ecx + 0xffffu & 0x1fu) != 0u ? t3 >> (ecx + 0xffffu & 0x1fu) : t3) & 1u);
    ecx = ecx + 0xffffu;
    if ((uint8_t)eax < 0x25u) goto L_100fe1b3;
    edx = (edx & 0xffffff00u) | (uint8_t)((uint8_t)eax + 0x3cu);
L_100fe1c9: ;
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)edx));
L_100fe1cb: ;
    if ((uint8_t)eax == 0u) goto L_100fe1e8;
    edi = edi + 1u;
    eax = eax & 0xffffff00u;
    edx = edx & 0xffffff00u;
    esi = esi + 0xffffu;
L_100fe1da: ;
    if ((uint16_t)esi == 0u) goto L_100fe1f0;
    ecx = xi_ld32(XI_PTR(unsigned char *, pnx_sp0_src) + (8));
    goto L_100fe178;
L_100fe1b3: ;
    if ((uint8_t)eax < 0xbu) goto L_100fe1c0;
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)((uint8_t)eax + 0x36u)));
    goto L_100fe1cb;
L_100fe1c0: ;
    if ((uint8_t)eax < 1u) goto L_100fe1e5;
    edx = (edx & 0xffffff00u) | (uint8_t)((uint8_t)eax + 0x2fu);
    goto L_100fe1c9;
L_100fe1e5: ;
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(0u));
L_100fe1e8: ;
    return (eax & 0xffffff00u) | 1u;
L_100fe1f0: ;
    return eax & 0xffffff00u;
    return eax;
}

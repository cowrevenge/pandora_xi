/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102388e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "LobbyUi_ConstructNamed_102388e0.h"
#include "NetCellFont_ClearWords_10126320.h"

void LobbyUi_ConstructNamed(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t reg_ebx = 0u;
    uint32_t in_ebx = 0u;
    uint32_t in0_esi = (*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;

    NetCellFont_ClearWords(XI_CAST(uint32_t *, param_1 + 4u));
    t1 = (*out_ecx);
    ecx = t1;
    xi_st16(XI_PTR(unsigned char *, param_1 + 0xeu), (uint16_t)(0xffffu));
    xi_st32(XI_PTR(unsigned char *, param_1 + 8u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0xcu), (uint8_t)(1u));
    xi_st32(XI_PTR(unsigned char *, param_1), (uint32_t)(0x1033c860u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x14u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x18u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x3cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x40u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x44u), (uint32_t)(0u));
    eax = 0x103d3c84u;
L_1023891a: ;
    t2 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, eax + param_1 - 0x103d3c84u + 0x1cu), (uint8_t)((uint8_t)t2));
    if ((uint8_t)t2 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t2;
        goto L_1023891a;
    }
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    { *out_eax = param_1; return; }
}

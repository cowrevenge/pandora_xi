/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101436c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_mp_ctor_101436c0.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "menu_mp_ctor_call_helper_helper_101312e0.h"

void menu_mp_ctor(uint32_t param_1, uint32_t param_2, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_edi = 0u;
    uint32_t in_edi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    *out_edx = param_2;
    t1 = NetCellFont_ClearWords(XI_CAST(uint32_t *, param_1 + 4u));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    xi_st32(XI_PTR(unsigned char *, param_1), (uint32_t)(0x10333360u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0xeu), (uint16_t)(0xffffu));
    xi_st32(XI_PTR(unsigned char *, param_1 + 8u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0xcu), (uint8_t)(1u));
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); (menu_mp_ctor_call_helper_helper(param_1 + 0x14u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t3 = (*out_edx);
    edx = t3;
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x18u), (uint32_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x1cu), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x1eu), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x20u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x22u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x24u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x26u), (uint16_t)(0u));
    eax = param_1 + 0x28u;
    ecx = 0xau;
    edx = (edx & 0xffffff00u) | 4u;
L_1014370e: ;
    xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(0u));
    xi_st16(XI_PTR(unsigned char *, eax + 4u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, eax + 6u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, eax + 8u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, eax + 0xau), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, eax + 0xcu), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, eax + 0xeu), (uint16_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax + 0x10u), (uint32_t)(2u));
    xi_st32(XI_PTR(unsigned char *, eax + 0x14u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, eax + 0x1cu), (uint8_t)((uint8_t)edx));
    xi_st16(XI_PTR(unsigned char *, eax + 0x18u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, eax + 0x1au), (uint16_t)(0x27u));
    if (ecx != 1u)
    {
        eax = eax + 0x20u;
        ecx = ecx - 1u;
        goto L_1014370e;
    }
    xi_st32(XI_PTR(unsigned char *, param_1), (uint32_t)(0x10334200u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x168u), (uint8_t)(1u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x169u), (uint8_t)((uint8_t)edx));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x16au), (uint8_t)(7u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x16bu), (uint8_t)(0xau));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x16cu), (uint8_t)(2u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x16du), (uint8_t)(5u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x16eu), (uint8_t)(8u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x16fu), (uint8_t)(0xbu));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x170u), (uint8_t)(3u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x171u), (uint8_t)(6u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x172u), (uint8_t)(9u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x173u), (uint8_t)(0xcu));
    *out_esi = in_esi;
    reg_edi = in_edi;
    { *out_eax = param_1; return; }
}

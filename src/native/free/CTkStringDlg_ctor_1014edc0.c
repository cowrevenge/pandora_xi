/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014edc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkStringDlg_ctor_1014edc0.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "ShapeMng_FindShape_10120450.h"

void CTkStringDlg_ctor(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t in_ebx = 0u;
    uint32_t in0_esi = (*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t in_edi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    *out_edx = param_2;
    NetCellFont_ClearWords(XI_CAST(uint32_t *, param_1 + 4u));
    t1 = (*out_edx);
    edx = t1;
    xi_st32(XI_PTR(unsigned char *, param_1), (uint32_t)(0x10333360u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0xeu), (uint16_t)(0xffffu));
    xi_st32(XI_PTR(unsigned char *, param_1 + 8u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0xcu), (uint8_t)(1u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x20u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x22u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x24u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x26u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x28u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x2au), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x2cu), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x2eu), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x30u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x32u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x34u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x36u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x38u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x3au), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x3cu), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x3eu), (uint16_t)(0u));
    eax = param_1 + 0x48u;
    ecx = 2u;
    edx = (edx & 0xffffff00u) | 1u;
L_1014ee2d: ;
    xi_st16(XI_PTR(unsigned char *, eax), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, eax + 2u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, eax + 4u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, eax + 6u), (uint16_t)(0u));
    if (ecx != 1u)
    {
        eax = eax + 8u;
        ecx = ecx - 1u;
        goto L_1014ee2d;
    }
    eax = eax + 8u;
    xi_st32(XI_PTR(unsigned char *, param_1), (uint32_t)(0x10334e58u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x14u), (uint8_t)((uint8_t)edx));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x18u), (uint32_t)(0u));
    *out_eax = eax;
    t2 = ShapeMng_FindShape(XI_CAST(unsigned char *, 0x104e1bf8u), 0x1036ffc8u, (*out_eax), reg_ebp, reg_ebx, reg_edi, edx, (*out_esi), (pnx_sp0_src - 0x14u), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    eax = t2;
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x1cu), (uint32_t)(eax));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x20u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x24u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x28u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x2cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x38u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x3cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x40u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x48u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x4cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x50u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x54u), (uint32_t)(0u));
    edi = param_1 + 0x58u;
    eax = 0u;
    ecx = 0x20u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (0u ? (uint32_t)-4 : 4u); ecx--; }
    edi = param_1 + 0xd8u;
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (0u ? (uint32_t)-4 : 4u); ecx--; }
    edi = param_1 + 0x118u;
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (0u ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x158u), (uint32_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x15cu), (uint16_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x15eu), (uint8_t)(0xfu));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x160u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x164u), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x168u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x16cu), (uint32_t)(0x90u));
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    reg_edi = in_edi;
    { *out_eax = param_1; return; }
}

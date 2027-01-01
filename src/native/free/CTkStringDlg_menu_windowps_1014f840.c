/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014f840.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkStringDlg_menu_windowps_1014f840.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "ShapeMng_FindShape_10120450.h"

void CTkStringDlg_menu_windowps(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_ebx = 0u;
    uint32_t in0_esi = (*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t in_edi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;

    *out_edx = in_edx;
    t1 = NetCellFont_ClearWords(XI_CAST(uint32_t *, param_1 + 4u));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    xi_st16(XI_PTR(unsigned char *, param_1 + 0xeu), (uint16_t)(0xffffu));
    xi_st32(XI_PTR(unsigned char *, param_1 + 8u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0xcu), (uint8_t)(1u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x14u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x16u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x18u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x1au), (uint16_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1), (uint32_t)(0x10334eb8u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x28u), (uint32_t)(0u));
    *out_eax = eax;
    t3 = ShapeMng_FindShape(XI_CAST(unsigned char *, 0x104e1bf8u), 0x1036ffb4u, (*out_eax), reg_ebp, reg_ebx, reg_edi, edx, (*out_esi), (pnx_sp0_src - 0x10u), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    eax = t3;
    if (eax != 0u)
    {
        ecx = 0x10371b6cu;
        edx = param_1 + 0x38u;
L_1014f890: ;
        t4 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx)) * 4u));
        xi_st32(XI_PTR(unsigned char *, edx), (uint32_t)(t4));
        if ((int32_t)(ecx + 2u) < (int32_t)0x10371b7eu)
        {
            ecx = ecx + 2u;
            edx = edx + 4u;
            goto L_1014f890;
        }
        ecx = 0x10371b82u;
        edx = param_1 + 0x80u;
L_1014f8b4: ;
        t5 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + xi_ld16(XI_PTR(unsigned char *, ecx - 2u)) * 4u));
        xi_st32(XI_PTR(unsigned char *, edx - 0x24u), (uint32_t)(t5));
        t6 = xi_ld32(XI_PTR(unsigned char *, xi_ld16(XI_PTR(unsigned char *, ecx)) * 4u + xi_ld32(XI_PTR(unsigned char *, eax))));
        xi_st32(XI_PTR(unsigned char *, edx), (uint32_t)(t6));
        if ((int32_t)(ecx + 4u) < (int32_t)0x10371ba6u)
        {
            ecx = ecx + 4u;
            edx = edx + 4u;
            goto L_1014f8b4;
        }
        t7 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + 0xb90u));
        xi_st32(XI_PTR(unsigned char *, param_1 + 0xa4u), (uint32_t)(t7));
    }
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    reg_edi = in_edi;
    { *out_eax = param_1; return; }
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011c8b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_ncol_shape_load_1011c8b0.h"
#include "Cell_FindEntryByName_101204b0.h"
#include "NetCellFont_GetNthEntryBytePair_1011fb00.h"

uint32_t menu_ncol_shape_load(uint32_t in_df, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    *out_edx = in_edx;
    t1 = Cell_FindEntryByName(XI_CAST(unsigned char *, 0x104e1bf8u), 0x1036c408u, reg_eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t2 = (*out_edx);
    edi = 0x104e1b98u;
    eax = 0x80808080u;
    ecx = 0x17u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    if (t1 != 0u)
    {
        edx = t2;
        ebx = t1;
        esi = 0u;
L_1011c8db: ;
        *out_edx = edx;
        t3 = xi_ld32(XI_PTR(unsigned char *, ebx));
        t4 = NetCellFont_GetNthEntryBytePair(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + t3))), 0u, 0u, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x18u), &pnx_callee_eax, &reg_ecx, out_edx);
        t5 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, 0x104e1b98u + esi), (uint32_t)(t4));
        if ((int32_t)(esi + 4u) < 92)
        {
            edx = t5;
            esi = esi + 4u;
            goto L_1011c8db;
        }
        eax = t4;
    }
    return (eax & 0xffffff00u) | 1u;
}

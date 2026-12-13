/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011c8b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_ncol_shape_load_1011c8b0.h"
#include "Cell_FindEntryByName_101204b0.h"
#include "NetCellFont_GetNthEntryBytePair_1011fb00.h"

uint32_t menu_ncol_shape_load(uint32_t in_df, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = Cell_FindEntryByName(XI_CAST(unsigned char *, 0x104e1bf8u), 0x1036c408u, eax, 0u, ebx, 0x104e1bf8u, edi, edx, esi, edx, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t2 = machine_edx;
    edi = 0x104e1b98u;
    eax = 0x80808080u;
    ecx = 0x17u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    if (t1 != 0u)
    {
        edx = t2;
        ebx = t1;
        esi = 0u;
L_1011c8db: ;
        *out_edx = edx;
        t3 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
        t4 = NetCellFont_GetNthEntryBytePair(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + t3))), 0u, 0u, eax, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi + t3))), edi, edx, esi, edx, &pnx_callee_eax, &pnx_callee_edx);
        t5 = machine_edx;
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
    return eax;
}

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011c8b0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "menu_ncol_shape_load_1011c8b0.h"
#include "Cell_FindEntryByName_101204b0.h"
#include "NetCellFont_GetNthEntryBytePair_1011fb00.h"

uint32_t menu_ncol_shape_load(uintptr_t in_df, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    struct o_10005a40_v6732 *ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_10005a40_v6732 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    *out_edx = in_edx;
    t1 = ((struct o_10005a40_v6732 *)(XI_AT(-16) Cell_FindEntryByName((struct o_101204b0_0 *)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), (uintptr_t)(g_1036c408), reg_eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    t2 = (*out_edx);
    edi = (uintptr_t)(((struct o_104e1b98 *)&g_104e1958.a_0[0].p_240));
    eax = 0x80808080u;
    ecx = 0x17u;
    while (ecx)
    {
        ((struct o_1011c8b0_v15 *)edi)->a_0[0].f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    if (t1 != 0)
    {
        edx = t2;
        ebx = t1;
        esi = 0u;
    L_1011c8db:;
        *out_edx = edx;
        t3 = ebx->f_0;
        t4 = (uint32_t)(XI_AT(-24) NetCellFont_GetNthEntryBytePair((struct o_1011e2f0_0 *)(*(uintptr_t *)(esi + t3)), 0u, 0u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &reg_ecx, out_edx));
        t5 = (*out_edx);
        *(uint32_t *)&(*(uint8_t *)(r_104e1958 + XI_BY(0x240, 0x25c) + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5))) = t4;
        if (((int32_t)((uint32_t)esi + 4u)) < 92)
        {
            edx = t5;
            esi = (uint32_t)esi + 4u;
            goto L_1011c8db;
        }
        eax = t4;
    }
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_ncol_shape_load(a0, a1, a2, a3) (XI_SP(a2) menu_ncol_shape_load((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))

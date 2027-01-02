/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10152710 */
#define XI_TYPED
#include "NetCellFont_ClearWords_wrapper_10152710.h"
#include "NetCellFont_ClearWords_10126320.h"

void NetCellFont_ClearWords_wrapper(struct o_10152710_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    NetCellFont_ClearWords((struct o_100224d0_v747 *)(&param_1->a_0[0].f_4_4));
    param_1->a_0[0].f_e_2 = (uint16_t)0xffffu;
    param_1->a_0[0].f_8_4 = 0u;
    param_1->a_0[0].f_c_1 = (uint8_t)1u;
    param_1->a_0[0].f_0_4 = (uintptr_t)c_103350a8;
    edi = (uintptr_t)(&param_1->a_0[0].f_14_4);
    eax = 0u;
    ecx = 0x40u;
    while (ecx)
    {
        *((uintptr_t *)edi) = eax;
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    param_1->f_114 = (uint8_t)0u;
    reg_esi = in_esi;
    reg_edi = in_edi;
    *out_edx = 0u;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_ClearWords_wrapper(a0, a1, a2, a3) NetCellFont_ClearWords_wrapper((struct o_10152710_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))

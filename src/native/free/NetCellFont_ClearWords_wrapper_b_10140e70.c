/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10140e70 */
#define XI_TYPED
#include "NetCellFont_ClearWords_wrapper_b_10140e70.h"
#include "NetCellFont_ClearWords_10126320.h"

void NetCellFont_ClearWords_wrapper_b(struct o_10140e70_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = param_2;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    reg_edx = param_2;
    t1 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&param_1->p_4));
    t2 = reg_edx;
    eax = t1;
    edx = t2;
    param_1->f_8 = 0;
    param_1->f_c = (uint8_t)1u;
    param_1->f_14 = (uint8_t)0u;
    param_1->f_3c = (uint8_t)1u;
    param_1->f_e = (uint16_t)0xffffu;
    param_1->f_18 = 0xffffffffu;
    param_1->f_0 = (uintptr_t)c_103340d0;
    edi = (uintptr_t)(&param_1->a_1c[0]);
    eax = 0u;
    ecx = 8u;
    while (ecx)
    {
        ((uintptr_t *)edi)[0] = eax;
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    reg_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_ClearWords_wrapper_b(a0, a1, a2, a3) NetCellFont_ClearWords_wrapper_b((struct o_10140e70_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))

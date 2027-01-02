/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012d450 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkDbAccount_ctor_1012d450.h"
#include "NetCellFont_ClearWords_10126320.h"

void CTkDbAccount_ctor(struct o_1012d450_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    NetCellFont_ClearWords((struct o_100224d0_v747 *)(&param_1->a_0[0].f_4_4));
    *(struct o_101a6580_v37 **)((unsigned char *)param_1 + XI_BY(0x8, 0x10)) = 0;
    param_1->f_138 = 0;
    param_1->f_13c = 0;
    param_1->f_140 = 0;
    param_1->f_144 = 0;
    param_1->f_14c = (uint8_t)0u;
    param_1->f_150 = 0u;
    param_1->a_0[0].f_e_2 = (uint16_t)0xffffu;
    param_1->a_0[0].f_c_1 = (uint8_t)1u;
    param_1->a_0[0].f_0_4 = (uintptr_t)c_10333500;
    param_1->f_148 = 1u;
    *out_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDbAccount_ctor(a0, a1, a2, a3, a4) CTkDbAccount_ctor((struct o_1012d450_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))

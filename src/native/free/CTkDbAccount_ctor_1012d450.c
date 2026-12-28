/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012d450 */
#define XI_TYPED
#include "CTkDbAccount_ctor_1012d450.h"
#include "NetCellFont_ClearWords_10126320.h"

void CTkDbAccount_ctor(struct o_1012d450_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_esi = (uint32_t)(*out_ecx);
    *out_ecx = (uintptr_t)param_1 + 4u;
    (NetCellFont_ClearWords(((struct o_10024900_v209 *)(*out_ecx))), 0u);
    *out_ecx = 1u;
    param_1->f_8 = 0;
    param_1->f_138 = 0;
    param_1->f_13c = 0;
    param_1->f_140 = 0;
    param_1->f_144 = 0;
    param_1->f_14c = (uint8_t)0;
    param_1->f_150 = 0;
    param_1->f_e = (uint16_t)0xffff;
    param_1->f_c = (uint8_t)1;
    param_1->a_0[0].f_0 = (uintptr_t)c_10333500;
    param_1->f_148 = 1;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDbAccount_ctor(a0, a1, a2, a3, a4) CTkDbAccount_ctor((struct o_1012d450_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))

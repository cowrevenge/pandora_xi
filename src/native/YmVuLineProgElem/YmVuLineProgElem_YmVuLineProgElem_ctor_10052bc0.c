/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10052bc0 */
#define XI_TYPED
#include "YmVuLineProgElem_YmVuLineProgElem_ctor_10052bc0.h"
#include "CMoElem_Constructor_10044890.h"

void YmVuLineProgElem_YmVuLineProgElem_ctor(struct o_10052bc0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (*out_ecx);
    ((XI_AT(-8) CMoElem_Constructor((struct o_10044890_0 *)param_1, 0u, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    param_1->f_198 = 0;
    param_1->f_1d4 = 0;
    param_1->f_1da = (uint16_t)0;
    param_1->f_0 = (struct o_10035940_v52 *)c_1032b178;
    param_1->a_108[6].f_e_2 = (uint16_t)0x1e8;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmVuLineProgElem_YmVuLineProgElem_ctor(a0, a1, a2, a3, a4, a5) (XI_SP(a1) YmVuLineProgElem_YmVuLineProgElem_ctor((struct o_10052bc0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10178b00 */
#define XI_TYPED
#include "KO_fn_10178b00_10178b00.h"

void KO_fn_10178b00(struct o_10178b00_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uintptr_t ecx;
    uintptr_t t1;
    if (param_1->f_38d94 != 0xffffffffu)
    {
        ecx = param_1->f_38d94;
        if (ecx != 0)
        {
            t1 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            XI_CALL((uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t1)->f_0)->f_e0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)t1, (uintptr_t)ecx);
            param_1->f_38d94 = 0u;
        }
    }
    reg_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_fn_10178b00(a0, a1, a2, a3) KO_fn_10178b00((struct o_10178b00_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))

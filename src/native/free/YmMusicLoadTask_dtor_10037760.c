/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10037760 */
#define XI_TYPED
#include "YmMusicLoadTask_dtor_10037760.h"
#include "CMoTask_Destructor_100747c0.h"

void YmMusicLoadTask_dtor(struct o_10037760_0 *param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    *out_esi = (*out_ecx);
    param_1->f_0 = (struct o_10001cc0_1 *)c_1032a990;
    if ((uintptr_t)g_10463948 == (uintptr_t)param_1)
    {
        g_10463948 = 0;
    }
    *out_eax = ((XI_AT(-4) CMoTask_Destructor((*out_ecx), (*out_eax), out_edx)), 0u);
    if ((param_2 & 1) != 0)
    {
        *out_eax = XI_CALL_AT(0, (uintptr_t)c_10028710, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)(*out_ecx), (uintptr_t)(*out_edx), 1u, (uintptr_t)param_1);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmMusicLoadTask_dtor(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) YmMusicLoadTask_dtor((struct o_10037760_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))

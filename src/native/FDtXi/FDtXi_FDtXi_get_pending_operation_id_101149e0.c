/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101149e0 */
#define XI_TYPED
#include "FDtXi_FDtXi_get_pending_operation_id_101149e0.h"

void FDtXi_FDtXi_get_pending_operation_id(uintptr_t *out_eax)
{
    if ((*((uintptr_t *)&g_104e1958.a_0[0].p_214)) == 0)
    {
        *out_eax = -1;
        return;
    }
    if (((struct o_10114a20_v2 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_214)))->f_230 == ((((int16_t)((struct o_10114a20_v2 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_214)))->f_232) + 1U) & 7))
    {
        *out_eax = -1;
        return;
    }
    *out_eax = (uint32_t)((int)((short)(((uint8_t)(((char)((struct o_10114a20_v2 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_214)))->f_230) - 1)) & 7)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtXi_FDtXi_get_pending_operation_id(a0) FDtXi_FDtXi_get_pending_operation_id((uintptr_t *)(uintptr_t)(a0))

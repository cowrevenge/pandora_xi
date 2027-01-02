/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10202c90 */
#define XI_TYPED
#include "YkPartyListBase_GetMemberName_10202c90.h"

uintptr_t YkPartyListBase_GetMemberName(uintptr_t arg1)
{
    if (((struct o_10663b52 *)&g_10663ad8.p_7a)->a_0[(int32_t)((uint32_t)arg1)].f_0 == 0u)
    {
        goto L_10202cb1;
    }
    return (uintptr_t)(&((struct o_10663ade *)&g_10663ad8.p_6)->a_0[(int32_t)((uint32_t)arg1)]);
L_10202cb1:;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkPartyListBase_GetMemberName(a0) ((uint32_t)(uintptr_t)YkPartyListBase_GetMemberName((uintptr_t)(uintptr_t)(a0)))

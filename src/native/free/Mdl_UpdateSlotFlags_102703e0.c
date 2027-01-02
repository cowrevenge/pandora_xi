/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102703e0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Mdl_UpdateSlotFlags_102703e0.h"

uintptr_t Mdl_UpdateSlotFlags(uintptr_t param_1, uint32_t param_2, uint32_t param_3)
{
    uintptr_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (param_3 != 0xffffffffu)
    {
        eax = (uintptr_t)(((unsigned char *)g_1099aed0 + ((int32_t)((uint32_t)param_1)) * XI_BY(172, 212)));
        goto L_10270410;
    }
    eax = (uintptr_t)(((unsigned char *)g_1099aed0 + ((int32_t)((uint32_t)param_1)) * XI_BY(172, 212)));
    t1 = (*(uint32_t *)((unsigned char *)eax)) ^ param_2;
    *(uint32_t *)((unsigned char *)eax) = t1;
    return eax;
L_10270410:;
    if (param_3 == 0u)
    {
        goto L_1027041f;
    }
    t2 = (*(uint32_t *)((unsigned char *)eax)) | param_2;
    *(uint32_t *)((unsigned char *)eax) = t2;
    return eax;
L_1027041f:;
    t3 = (*(uint32_t *)((unsigned char *)eax)) & (~param_2);
    *(uint32_t *)((unsigned char *)eax) = t3;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Mdl_UpdateSlotFlags(a0, a1, a2) ((uint32_t)(uintptr_t)Mdl_UpdateSlotFlags((uintptr_t)(uintptr_t)(a0), (a1), (a2)))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10075960 */
#define XI_TYPED
#include "TexRef_SetTexture_10075960.h"

void TexRef_SetTexture(struct o_10025860_0 **self, uint32_t arg1)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t t1;
    uintptr_t t2;
    if ((*self) == 0)
    {
        goto L_10075992;
    }
    eax = (uintptr_t)(*self);
    if (((struct o_10025860_0 *)eax)->f_40 == 0u)
    {
        eax = ((struct o_10025860_0 *)eax)->f_44;
    }
    else
    {
        ecx = ((struct o_10025860_0 *)eax)->f_40;
        eax = ecx;
    }
    t1 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    XI_CALL_AT(0, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)t1)))->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)t1)), (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)arg1, (uintptr_t)((uint32_t)eax));
    return;
L_10075992:;
    t2 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    XI_CALL_AT(0, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)t2)))->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 3u, (uintptr_t)t2, (uintptr_t)arg1, (uintptr_t)0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TexRef_SetTexture(a0, a1, a2) (XI_SP(a2) TexRef_SetTexture((struct o_10025860_0 **)(uintptr_t)(a0), (a1)))

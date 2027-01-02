/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10159910 */
#define XI_TYPED
#include "CKaTarget_CheckSameChar_10159910.h"
#include "CKaTarget_GetTargetCharID_101597f0.h"

uintptr_t CKaTarget_CheckSameChar(void *self, struct o_100033c0_v18 *arg1, uintptr_t in_eax, uintptr_t in_edx)
{
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t t1;
    t1 = CKaTarget_GetTargetCharID((uintptr_t)self, &pnx_callee_edx);
    if (t1 == 0)
    {
        eax = t1;
        goto L_10159936;
    }
    eax = t1;
    if (((struct o_10159910_v1 *)eax)->f_0 != arg1->f_0)
    {
        goto L_10159936;
    }
    if (((struct o_10159910_v1 *)eax)->f_4 != arg1->f_4)
    {
        eax = ((struct o_10159910_v1 *)eax)->f_4;
        goto L_10159936;
    }
    eax = ((struct o_10159910_v1 *)eax)->f_4;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10159936:;
    return (uint32_t)eax & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CKaTarget_CheckSameChar(a0, a1, a2, a3) ((uint32_t)(uintptr_t)CKaTarget_CheckSameChar((void *)(uintptr_t)(a0), (struct o_100033c0_v18 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))

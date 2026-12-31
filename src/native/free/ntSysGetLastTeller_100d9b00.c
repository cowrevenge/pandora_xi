/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d9b00 */
#define XI_TYPED
#include "ntSysGetLastTeller_100d9b00.h"

/* not converted yet: FsAcquaintanceContainer_getRecvPerson */
#ifdef XI_JUDGE32
#include "FsAcquaintanceContainer_getRecvPerson_1018dc70.h"
#define FsAcquaintanceContainer_getRecvPerson(a0, a1, a2) (FsAcquaintanceContainer_getRecvPerson)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void FsAcquaintanceContainer_getRecvPerson(uintptr_t, uintptr_t, uintptr_t *);
#endif
void ntSysGetLastTeller(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_ecx = (uintptr_t)g_1066268c;
    uintptr_t uVar1;
    if (g_1066268c == 0)
    {
        *out_eax = 0;
        return;
    }
    uVar1 = (FsAcquaintanceContainer_getRecvPerson((*out_ecx), 0u, out_eax), (*out_eax));
    *out_eax = uVar1;
    return;
}

#undef FsAcquaintanceContainer_getRecvPerson

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntSysGetLastTeller(a0, a1, a2) ntSysGetLastTeller((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))

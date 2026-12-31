/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d9ae0 */
#define XI_TYPED
#include "ntSysSetLastTeller_100d9ae0.h"

/* not converted yet: FsAcquaintanceContainer_setRecvPerson */
#ifdef XI_JUDGE32
#include "FsAcquaintanceContainer_setRecvPerson_1018dba0.h"
#ifdef XI_STACK
#define FsAcquaintanceContainer_setRecvPerson(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17) (FsAcquaintanceContainer_setRecvPerson)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17))
#else
#define FsAcquaintanceContainer_setRecvPerson(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17) (FsAcquaintanceContainer_setRecvPerson)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17))
#endif
#else
extern void FsAcquaintanceContainer_setRecvPerson(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define FsAcquaintanceContainer_setRecvPerson(sp, ...) (FsAcquaintanceContainer_setRecvPerson)(__VA_ARGS__)
#endif
void ntSysSetLastTeller(uintptr_t param_1, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_ecx = (uintptr_t)g_1066268c;
    if (g_1066268c != 0)
    {
        (FsAcquaintanceContainer_setRecvPerson(-8, 0x0u, (uintptr_t)((struct o_100d9ae0_v0 *)(*out_ecx)), param_1, param_1, in_eax, in_ebp, in_ebx, (uintptr_t)((struct o_100d9ae0_v0 *)(*out_ecx)), in_edi, (*out_edx), in_esi, in_eax, (*out_edx), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi), 0u);
    }
    return;
}

#undef FsAcquaintanceContainer_setRecvPerson

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntSysSetLastTeller(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) ntSysSetLastTeller((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))

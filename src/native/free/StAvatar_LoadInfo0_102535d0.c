/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102535d0 */
#define XI_TYPED
#include "StAvatar_LoadInfo0_102535d0.h"

/* not converted yet: StAvatar_LoadInfoFile */
#ifdef XI_JUDGE32
#include "StAvatar_LoadInfoFile_10253380.h"
#define StAvatar_LoadInfoFile(a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) (StAvatar_LoadInfoFile)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12))
#else
extern void StAvatar_LoadInfoFile(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t, uintptr_t *);
#endif
void StAvatar_LoadInfo0(uint32_t in_eax, struct o_10003710_v50 *in_edi, uint32_t in_esi, uintptr_t *out_ecx, uint32_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_ecx = (uintptr_t)g_10669424;
    if (g_10669424 != 0)
    {
        (StAvatar_LoadInfoFile(0x0u, 0u, 0u, (uintptr_t)in_edi, *out_edx, in_esi, (uintptr_t)in_edi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uintptr_t)out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_LoadInfo0(a0, a1, a2, a3, a4, a5) StAvatar_LoadInfo0((a0), (struct o_10003710_v50 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (a5))

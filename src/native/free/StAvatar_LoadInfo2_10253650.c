/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10253650 */
#define XI_TYPED
#include "StAvatar_LoadInfo2_10253650.h"

/* not converted yet: StAvatar_LoadInfoFile */
#ifdef XI_JUDGE32
#include "StAvatar_LoadInfoFile_10253380.h"
#ifdef XI_STACK
#define StAvatar_LoadInfoFile(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) (StAvatar_LoadInfoFile)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12))
#else
#define StAvatar_LoadInfoFile(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) (StAvatar_LoadInfoFile)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12))
#endif
#else
extern void StAvatar_LoadInfoFile(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define StAvatar_LoadInfoFile(sp, ...) (StAvatar_LoadInfoFile)(__VA_ARGS__)
#endif
void StAvatar_LoadInfo2(uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t ecx;
    if (g_10669424 != 0)
    {
        ecx = (uintptr_t)g_10669424;
        {
            pnx_callee_eax = reg_eax;
            (StAvatar_LoadInfoFile(-8, 0x0u, 2u, 0u, reg_edi, (*out_edx), reg_esi, reg_edi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
        }
    }
    return;
}

#undef StAvatar_LoadInfoFile

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_LoadInfo2(a0, a1, a2, a3, a4, a5) (XI_SP(a3) StAvatar_LoadInfo2((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))

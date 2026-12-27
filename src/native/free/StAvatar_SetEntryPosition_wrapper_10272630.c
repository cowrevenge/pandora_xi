/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10272630 */
#define XI_TYPED
#include "StAvatar_SetEntryPosition_wrapper_10272630.h"

/* not converted yet: StAvatar_SetEntryPosition */
#ifdef XI_JUDGE32
#include "StAvatar_SetEntryPosition_102725c0.h"
#ifdef XI_STACK
#define StAvatar_SetEntryPosition(sp, a0, a1, a2, a4, a5, a6) (StAvatar_SetEntryPosition)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define StAvatar_SetEntryPosition(sp, a0, a1, a2, a4, a5, a6) (StAvatar_SetEntryPosition)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void StAvatar_SetEntryPosition(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define StAvatar_SetEntryPosition(sp, ...) (StAvatar_SetEntryPosition)(__VA_ARGS__)
#endif
uint32_t StAvatar_SetEntryPosition_wrapper(uint32_t param, uint32_t eax, uint32_t edi, uint32_t edx, uint32_t esi, struct x_FsWordEntry *in_edi, uintptr_t in_esi, uint32_t saved_edi, uint32_t saved_esi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    l_4 = saved_esi;
    l_8 = saved_edi;
    *out_edi = param;
    *out_esi = 0u;
    do
    {
        *out_eax = (StAvatar_SetEntryPosition(-20, in_esi, (uintptr_t)in_edi, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        *out_esi = (uint32_t)in_esi + 1u;
    }
    while (((int32_t)in_esi) < ((int32_t)5));
    *out_edi = saved_edi;
    *out_esi = saved_esi;
    return (uint32_t)(*out_eax);
    return 0u;
}

#undef StAvatar_SetEntryPosition
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_SetEntryPosition_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a9) StAvatar_SetEntryPosition_wrapper((a0), (a1), (a2), (a3), (a4), (struct x_FsWordEntry *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10271610 */
#define XI_TYPED
#include "StAvatar_ApplyEffectFlags_10271610.h"

/* not converted yet: StAvatar_UpdateAngles */
#ifdef XI_JUDGE32
#include "StAvatar_UpdateAngles_10271650.h"
#ifdef XI_STACK
#define StAvatar_UpdateAngles(sp, a0, a1, a2, a4, a5, a6, a7, a8, a9, a10, a11, a12) (StAvatar_UpdateAngles)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (a7), (a8), (a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12))
#else
#define StAvatar_UpdateAngles(sp, a0, a1, a2, a4, a5, a6, a7, a8, a9, a10, a11, a12) (StAvatar_UpdateAngles)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (a7), (a8), (a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12))
#endif
#else
extern void StAvatar_UpdateAngles(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define StAvatar_UpdateAngles(sp, ...) (StAvatar_UpdateAngles)(__VA_ARGS__)
#endif
void StAvatar_ApplyEffectFlags(uintptr_t self, uintptr_t arg1)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = self;
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uint32_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ecx;
    if ((g_1099b0d8.f_0_1 & 0x10u) == 0u)
    {
        eax = 0u;
        ecx = ((uint32_t)self & 0xffffff00u) | g_1099b0d8.f_0_1;
    }
    else
    {
        ecx = ((uint32_t)self & 0xffffff00u) | g_1099b0d8.f_0_1;
        eax = 1u;
    }
    if ((ecx & 0x20u) != 0u)
    {
        eax = (eax & 0xffffff00u) | ((uint8_t)(eax | 2u));
    }
    if (eax != 0u)
    {
        {
            l_8.f_0 = eax;
            (StAvatar_UpdateAngles(-20, reg_edi, reg_esi, 0u, g_1099b0e4[0], g_1099b0ec[0], arg1, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, &reg_edx), pnx_callee_eax);
        }
    }
    return;
}

#undef StAvatar_UpdateAngles
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_ApplyEffectFlags(a0, a1, a2) (XI_SP(a2) StAvatar_ApplyEffectFlags((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))

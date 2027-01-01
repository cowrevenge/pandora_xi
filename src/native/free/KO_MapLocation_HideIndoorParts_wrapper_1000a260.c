/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000a260 */
#define XI_TYPED
#include "KO_MapLocation_HideIndoorParts_wrapper_1000a260.h"

/* not converted yet: KO_MapLocation_HideIndoorParts */
#ifdef XI_JUDGE32
#include "KO_MapLocation_HideIndoorParts_1000a2b0.h"
#ifdef XI_STACK
#define KO_MapLocation_HideIndoorParts(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(KO_MapLocation_HideIndoorParts)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define KO_MapLocation_HideIndoorParts(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(KO_MapLocation_HideIndoorParts)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t KO_MapLocation_HideIndoorParts(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define KO_MapLocation_HideIndoorParts(sp, ...) (KO_MapLocation_HideIndoorParts)(__VA_ARGS__)
#endif
uintptr_t KO_MapLocation_HideIndoorParts_wrapper(struct o_1000a1d0_0 *self, uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    struct o_100255c0_v205 **t1;
    uintptr_t t2;
    uintptr_t t3;
    t1 = self->f_c;
    XI_CALL_AT(-4, (uintptr_t)(*t1)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)(*t1), (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)0u, (uintptr_t)0u);
    *out_edx = arg2;
    {
        l_14.f_0 = arg1;
        l_10.f_0 = arg2;
        l_c.f_0 = 0u;
        l_8.f_0 = 0u;
        t2 = KO_MapLocation_HideIndoorParts(-24, 0x0u, (uintptr_t)self, arg1, reg_edi, reg_esi, reg_edi, reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t3 = (*out_edx);
    *out_edx = t3;
    return t2;
}

#undef KO_MapLocation_HideIndoorParts
#undef l_10
#undef l_14
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_MapLocation_HideIndoorParts_wrapper(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a5) KO_MapLocation_HideIndoorParts_wrapper((struct o_1000a1d0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6))))

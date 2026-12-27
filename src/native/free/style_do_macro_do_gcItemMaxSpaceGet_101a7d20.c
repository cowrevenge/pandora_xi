/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a7d20 */
#define XI_TYPED
#include "style_do_macro_do_gcItemMaxSpaceGet_101a7d20.h"

/* not converted yet: macro_do_gcItemMaxSpaceGet */
#ifdef XI_JUDGE32
#include "macro_do_gcItemMaxSpaceGet_101a7770.h"
#ifdef XI_STACK
#define macro_do_gcItemMaxSpaceGet(sp, a0, a1, a3, a4, a5) ((uintptr_t)(uint32_t)(macro_do_gcItemMaxSpaceGet)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define macro_do_gcItemMaxSpaceGet(sp, a0, a1, a3, a4, a5) ((uintptr_t)(uint32_t)(macro_do_gcItemMaxSpaceGet)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t macro_do_gcItemMaxSpaceGet(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define macro_do_gcItemMaxSpaceGet(sp, ...) (macro_do_gcItemMaxSpaceGet)(__VA_ARGS__)
#endif
uint32_t style_do_macro_do_gcItemMaxSpaceGet(uintptr_t self, uint32_t arg1, uint8_t *arg2, uint8_t *arg3, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    eax = in_eax;
    ecx = self;
    edx = in_edx;
    ebx = in_ebx & 0xffffff00u;
    loc_4 = (uint32_t)((uint32_t)((uint32_t)self & 0xffffff00u));
L_101a7d2d:;
    if (((uint8_t)ebx) == 3u)
    {
        goto L_101a7d49;
    }
    *out_eax = (uint8_t)loc_4;
    *out_ecx = ecx;
    *out_edx = edx;
    t1 = ((uint32_t)macro_do_gcItemMaxSpaceGet(-12, (uint8_t)loc_4, arg1, out_eax, out_ecx, out_edx));
    t2 = (uint32_t)(*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) != 0xffu)
    {
        eax = t1;
        goto L_101a7d5a;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
L_101a7d49:;
    if (((uint8_t)(((uint8_t)ebx) + 1u)) < 0x12u)
    {
        loc_4 = (loc_4 & 0xffffff00u) | ((uint8_t)(((uint8_t)ebx) + 1u));
        ebx = (ebx & 0xffffff00u) | ((uint8_t)(((uint8_t)ebx) + 1u));
        goto L_101a7d2d;
    }
    loc_4 = (loc_4 & 0xffffff00u) | ((uint8_t)(((uint8_t)ebx) + 1u));
    *out_edx = edx;
    return eax & 0xffffff00u;
L_101a7d5a:;
    *arg2 = (uint8_t)((uint8_t)ebx);
    *arg3 = (uint8_t)((uint8_t)eax);
    *out_edx = (uintptr_t)arg3;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}

#undef macro_do_gcItemMaxSpaceGet

/* the judge's shim includes this file and calls it with 32-bit words */
#define style_do_macro_do_gcItemMaxSpaceGet(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) style_do_macro_do_gcItemMaxSpaceGet((uintptr_t)(uintptr_t)(a0), (a1), (uint8_t *)(uintptr_t)(a2), (uint8_t *)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006a150 */
#define XI_TYPED
#include "CMoDX_CreateTexture_1006a150.h"

/* not converted yet: KO_MapLocation_fn_1000a6e0 */
#ifdef XI_JUDGE32
#include "KO_MapLocation_fn_1000a6e0_1000a6e0.h"
#ifdef XI_STACK
#define KO_MapLocation_fn_1000a6e0(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, ...) ((uintptr_t)(uint32_t)(KO_MapLocation_fn_1000a6e0)((struct KO_MapLocation *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#else
#define KO_MapLocation_fn_1000a6e0(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, ...) ((uintptr_t)(uint32_t)(KO_MapLocation_fn_1000a6e0)((struct KO_MapLocation *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#endif
#else
extern uintptr_t KO_MapLocation_fn_1000a6e0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define KO_MapLocation_fn_1000a6e0(sp, ...) (KO_MapLocation_fn_1000a6e0)(__VA_ARGS__)
#endif
uintptr_t CMoDX_CreateTexture(uint32_t pnx_entry, struct o_1006a150_1 *self, uint32_t arg1, uint32_t arg2, struct o_10004eb0_0 *arg3, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t t1;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            goto E_1006a16e;
        default:
            break;
    }
    *out_eax = arg1;
    t1 = KO_MapLocation_fn_1000a6e0(-24, self->f_dc8, 1u, 0u, arg1, arg2, (uintptr_t)arg3, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi, arg1, arg2, (uintptr_t)arg3, 1u, 0u);
    eax = t1;
E_1006a16e:;
    return eax;
}

#undef KO_MapLocation_fn_1000a6e0

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoDX_CreateTexture(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a5) CMoDX_CreateTexture(((a0) == 0x1006a16eu ? 1u : 0u), (struct o_1006a150_1 *)(uintptr_t)(a1), (a2), (a3), (struct o_10004eb0_0 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6))))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022afb0 */
#define XI_TYPED
#include "MenuPanels_GetBitIndexForId_1022afb0.h"
#include "CTkSocial_fn_10153ff0_10153ff0.h"

/* not converted yet: TargetMenu_GetWordAt */
#ifdef XI_JUDGE32
#include "TargetMenu_GetWordAt_101549f0.h"
#define TargetMenu_GetWordAt(a0, a1, a2) (TargetMenu_GetWordAt)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void TargetMenu_GetWordAt(uintptr_t, uintptr_t, uintptr_t *);
#endif
void MenuPanels_GetBitIndexForId(uint32_t pnx_entry, void *self, uintptr_t arg1, struct o_10004ed0_0 *arg2, struct o_100013c0_t3 *arg3, uintptr_t in_edx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t ecx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    struct o_10005130_9 *t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1022afdb;
        case 2:
            ecx = (*out_ecx);
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1022afe0;
        default:
            break;
    }
    {
        l_4.f_0 = arg1;
        pnx_callee_eax = arg1;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        t1 = ((XI_AT(-8) CTkSocial_fn_10153ff0(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_10005130_9 *)pnx_callee_eax));
    }
    t2 = (*out_edx);
    t3 = (TargetMenu_GetWordAt((uintptr_t)t1, arg1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t4 = ((uint16_t)t3) >> 5u;
    arg2->f_0 = t4;
    if (((int32_t)(t3 & 0x1fu)) >= 0)
    {
        ecx = t3 & 0x1fu;
        pf = PARITY(t3 & 0x1fu);
        zf = (t3 & 0x1fu) == 0u;
        sf = ((int32_t)(t3 & 0x1fu)) < 0;
        of = 0u;
    }
    else
    {
        ecx = t3 & 0x1fu;
    E_1022afdb:;
        pf = PARITY((uint8_t)((((uint32_t)ecx - 1u) | 0xffffffe0u) + 1u));
        zf = ((((uint32_t)ecx - 1u) | 0xffffffe0u) + 1u) == 0u;
        sf = ((int32_t)((((uint32_t)ecx - 1u) | 0xffffffe0u) + 1u)) < 0;
        of = ((((uint32_t)ecx - 1u) | 0xffffffe0u) + 1u) == 0x80000000u;
        ecx = (((uint32_t)ecx - 1u) | 0xffffffe0u) + 1u;
    }
E_1022afe0:;
    t5 = 1u << ((uint32_t)ecx & 0x1fu);
    arg3->f_0 = t5;
    return;
}

#undef TargetMenu_GetWordAt
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_GetBitIndexForId(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a10) MenuPanels_GetBitIndexForId(((a0) == 0x1022afdbu ? 1u : (a0) == 0x1022afe0u ? 2u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10004ed0_0 *)(uintptr_t)(a3), (struct o_100013c0_t3 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))

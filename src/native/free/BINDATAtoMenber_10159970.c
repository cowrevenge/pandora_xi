/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10159970 */
#define XI_TYPED
#include "BINDATAtoMenber_10159970.h"

/* not converted yet: CTkItemDataMenber_Init */
#ifdef XI_JUDGE32
#include "CTkItemDataMenber_Init_10159a20.h"
#ifdef XI_STACK
#define CTkItemDataMenber_Init(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11, a12, a13, a14) (CTkItemDataMenber_Init)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a6), (a7), (a8), (a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14))
#else
#define CTkItemDataMenber_Init(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11, a12, a13, a14) (CTkItemDataMenber_Init)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a6), (a7), (a8), (a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14))
#endif
#else
extern void CTkItemDataMenber_Init(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkItemDataMenber_Init(sp, ...) (CTkItemDataMenber_Init)(__VA_ARGS__)
#endif
uint32_t BINDATAtoMenber(struct o_10158ae0_3 *self, uint32_t arg1, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_101d5140_v275 *)(uintptr_t)(xi_my + (-16)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_14;
    struct o_101d5140_v275 l_10;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t t1;
    l_10.f_0 = 0u;
    *((uint32_t *)&l_10.p_4) = 0u;
    *((uint32_t *)&l_10.p_8) = 0u;
    l_4 = 0u;
    if (arg1 > 3u)
    {
        goto L_101599f3;
    }
    switch (arg1)
    {
        case 0:
            goto L_101599a3;
        case 1:
            goto L_101599bb;
        case 2:
            goto L_101599d3;
        case 3:
            goto L_101599eb;
        default:
            XI_TRAP(0x15999cu, "switch");
    }
    return 0u;
L_101599a3:;
    *((uint32_t *)&l_10.p_8) = 0x3f800000u;
    l_14 = (uintptr_t)(&l_10);
    return (CTkItemDataMenber_Init(-24, (uintptr_t)self, (uintptr_t)(&l_10), 0u, (uint32_t)(*out_edx), 0u, (uintptr_t)(&l_10), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
L_101599bb:;
    *((uint32_t *)&l_10.p_8) = 0xbf800000u;
    l_14 = (uintptr_t)(&l_10);
    return (CTkItemDataMenber_Init(-24, (uintptr_t)self, (uintptr_t)(&l_10), 0u, (uint32_t)(*out_edx), 0u, (uintptr_t)(&l_10), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
L_101599d3:;
    l_10.f_0 = 0x3f800000u;
    l_14 = (uintptr_t)(&l_10);
    return (CTkItemDataMenber_Init(-24, (uintptr_t)self, (uintptr_t)(&l_10), 0u, (uint32_t)(*out_edx), 0u, (uintptr_t)(&l_10), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
L_101599eb:;
    l_10.f_0 = 0xbf800000u;
L_101599f3:;
    l_14 = (uintptr_t)(&l_10);
    return (CTkItemDataMenber_Init(-24, (uintptr_t)self, (uintptr_t)(&l_10), 0u, (uint32_t)(*out_edx), 0u, (uintptr_t)(&l_10), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
}

#undef CTkItemDataMenber_Init
#undef l_10
#undef l_14
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define BINDATAtoMenber(a0, a1, a2, a3) (XI_SP(a2) BINDATAtoMenber((struct o_10158ae0_3 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))

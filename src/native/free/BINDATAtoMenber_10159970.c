/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10159970 */
#define XI_TYPED
#include "BINDATAtoMenber_10159970.h"
#include "CTkItemDataMenber_Init_10159a20.h"

uint32_t BINDATAtoMenber(struct o_10159970_0 *self, uintptr_t arg1, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10245d50_v1 *)(uintptr_t)(xi_my + (-16)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_10245d50_v1 l_10;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t t1;
    l_10.f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_10.p_4)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_10.p_8)->f_0 = 0u;
    l_4.f_0 = 0u;
    if ((uint32_t)arg1 > 3u)
    {
        goto L_101599f3;
    }
    switch ((uint32_t)arg1)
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
    ((struct o_100013c0_t3 *)&l_10.p_8)->f_0 = 0x3f800000u;
    l_14.f_0 = (uintptr_t)(&l_10);
    return ((XI_AT(-24) CTkItemDataMenber_Init((struct o_10159a20_0 *)self, (uintptr_t)(&l_10), 0u, (*out_edx), 0u, (uintptr_t)(&l_10), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
L_101599bb:;
    ((struct o_100013c0_t3 *)&l_10.p_8)->f_0 = 0xbf800000u;
    l_14.f_0 = (uintptr_t)(&l_10);
    return ((XI_AT(-24) CTkItemDataMenber_Init((struct o_10159a20_0 *)self, (uintptr_t)(&l_10), 0u, (*out_edx), 0u, (uintptr_t)(&l_10), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
L_101599d3:;
    l_10.f_0 = 0x3f800000u;
    l_14.f_0 = (uintptr_t)(&l_10);
    return ((XI_AT(-24) CTkItemDataMenber_Init((struct o_10159a20_0 *)self, (uintptr_t)(&l_10), 0u, (*out_edx), 0u, (uintptr_t)(&l_10), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
L_101599eb:;
    l_10.f_0 = 0xbf800000u;
L_101599f3:;
    l_14.f_0 = (uintptr_t)(&l_10);
    return ((XI_AT(-24) CTkItemDataMenber_Init((struct o_10159a20_0 *)self, (uintptr_t)(&l_10), 0u, (*out_edx), 0u, (uintptr_t)(&l_10), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
}

#undef l_10
#undef l_14
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define BINDATAtoMenber(a0, a1, a2, a3) (XI_SP(a2) BINDATAtoMenber((struct o_10159970_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))

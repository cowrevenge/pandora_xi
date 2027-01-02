/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e16a0 */
#define XI_TYPED
#include "gcStepWaitingCommProc_100e16a0.h"
#include "ntCacheCheckStatus_100d92a0.h"

uint32_t gcStepWaitingCommProc(uint32_t pnx_entry, uintptr_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t in_sf, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_c (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (12)))
#else
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
    struct x_XiDateTime arg_at_c;
    arg_at_c.tick_count = (uint32_t)arg_0xc;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t sf;
    struct o_100e16a0_v30 *t1;
    uintptr_t t2;
    uintptr_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            sf = in_sf;
            goto E_100e16a8;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            sf = in_sf;
            goto E_100e16b5;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            sf = in_sf;
            goto E_100e16bc;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            sf = in_sf;
            goto E_100e16c4;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            sf = in_sf;
            goto E_100e16ce;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            sf = in_sf;
            goto E_100e16d0;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            sf = in_sf;
            goto E_100e16d3;
        default:
            break;
    }
    if (arg_0xc == 0)
    {
        eax = arg_0xc;
        edx = in_edx;
        goto L_100e16d3;
    }
    eax = arg_0xc;
E_100e16a8:;
    l_4.f_0 = (uintptr_t)(&arg_at_c);
    l_8.f_0 = (uintptr_t)(*((struct o_100e16a0_v30 **)eax));
    *out_eax = eax;
    t1 = *((struct o_100e16a0_v30 **)eax);
    {
        pnx_callee_eax = (*out_eax);
        t2 = (XI_AT(-12) ntCacheCheckStatus(0u, (struct o_100d92a0_1 *)t1, (struct o_10004ed0_0 *)(&arg_at_c), (uintptr_t)t1, reg_esi, &pnx_callee_eax, out_edx, &pnx_callee_esi));
    }
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_100e16b5:;
    if (eax != 0)
    {
        goto L_100e16d3;
    }
E_100e16bc:;
    if (arg_0xc != 0)
    {
        eax = arg_0xc;
        sf = ((int32_t)arg_0xc) < 0;
        goto L_100e16ce;
    }
E_100e16c4:;
    *((uint16_t *)arg1) = (uint16_t)((uint16_t)((*((uint16_t *)arg1)) + 1u));
    *out_edx = edx;
    return ((uint32_t)arg1 & 0xffffff00u) | 1u;
L_100e16ce:;
E_100e16ce:;
    if (sf)
    {
        goto L_100e16d3;
    }
E_100e16d0:;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100e16d3:;
E_100e16d3:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
}

#undef arg_at_c
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcStepWaitingCommProc(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) gcStepWaitingCommProc(((a0) == 0x100e16a8u ? 1u : (a0) == 0x100e16b5u ? 2u : (a0) == 0x100e16bcu ? 3u : (a0) == 0x100e16c4u ? 4u : (a0) == 0x100e16ceu ? 5u : (a0) == 0x100e16d0u ? 6u : (a0) == 0x100e16d3u ? 7u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10323dde */
#define XI_TYPED
#include "free_validdrive_10323dde_10323dde.h"

uint32_t free_validdrive_10323dde(uint32_t pnx_entry, uintptr_t in_ebp, uintptr_t in_edx, uintptr_t arg_0x4, uint32_t arg_0x5, uint32_t arg_0x6, uint32_t arg_0x7, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg_0x4;
#endif
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_edx = (uint32_t)(*out_edx);
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_10323de8;
        case 2:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_10323e07;
        case 3:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            loc_4 = l_4.f_0;
            goto E_10323e0c;
        case 4:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_10323e11;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    if (arg_0x4 == 0)
    {
        edx = in_edx;
        loc_4 = in_ebp;
        goto L_10323e0c;
    }
    eax = arg_0x4;
E_10323de8:;
    arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 24))) | (((uint32_t)((uint8_t)0u)) << 24);
    arg_0x4 = (((uint32_t)arg_0x4) & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)(((uint8_t)eax) + 0x40u)))) << 0);
    l_8.f_0 = (uintptr_t)(&arg_at_4);
    arg_0x4 = (((uint32_t)arg_0x4) & (~(0xffu << 8))) | (((uint32_t)((uint8_t)0x3au)) << 8);
    arg_0x4 = (((uint32_t)arg_0x4) & (~(0xffu << 16))) | (((uint32_t)((uint8_t)0x5cu)) << 16);
    *out_eax = (uintptr_t)(&arg_at_4);
    *out_edx = in_edx;
    t1 = XI_CALL_AT(-4, (uintptr_t)g_10329290, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&arg_at_4));
    t2 = (*out_edx);
    if (t1 == 0)
    {
        edx = t2;
        goto L_10323e11;
    }
    eax = t1;
    edx = t2;
E_10323e07:;
    if (eax == 1u)
    {
        goto L_10323e11;
    }
    loc_4 = l_4.f_0;
L_10323e0c:;
E_10323e0c:;
    l_8.f_0 = 1u;
    *out_ebp = loc_4;
    *out_edx = edx;
    return 1u;
L_10323e11:;
E_10323e11:;
    *out_ebp = l_4.f_0;
    *out_edx = edx;
    return 0u;
}

#undef arg_at_4
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_validdrive_10323dde(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a3) free_validdrive_10323dde(((a0) == 0x10323de8u ? 1u : (a0) == 0x10323e07u ? 2u : (a0) == 0x10323e0cu ? 3u : (a0) == 0x10323e11u ? 4u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))

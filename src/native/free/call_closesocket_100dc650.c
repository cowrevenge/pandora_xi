/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dc650 */
#define XI_TYPED
#include "call_closesocket_100dc650.h"

uint32_t call_closesocket(uint32_t pnx_entry, struct o_100dc2d0_v97 *arg1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    uintptr_t eax;
    uint32_t t1;
    uintptr_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_100dc65e;
        case 2:
            eax = (*out_eax);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_100dc663;
        case 3:
            eax = (*out_eax);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_100dc667;
        default:
            break;
    }
E_100dc650:;
    *out_eax = arg1->f_0;
    t1 = arg1->f_0;
    t2 = XI_CALL_AT(-4, (uintptr_t)g_10329484, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t1);
    eax = t2;
E_100dc65e:;
    if (eax != 0xffffffffu)
    {
        goto L_100dc667;
    }
E_100dc663:;
    *out_esi = in_esi;
    return (uint32_t)eax & 0xffffff00u;
L_100dc667:;
E_100dc667:;
    arg1->f_4 = (uint8_t)0u;
    *out_esi = in_esi;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define call_closesocket(a0, a1, a2, a3, a4, a5) (XI_SP(a3) call_closesocket(((a0) == 0x100dc65eu ? 1u : (a0) == 0x100dc663u ? 2u : (a0) == 0x100dc667u ? 3u : 0u), (struct o_100dc2d0_v97 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))

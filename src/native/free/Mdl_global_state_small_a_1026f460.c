/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026f460 */
#define XI_TYPED
#include "Mdl_global_state_small_a_1026f460.h"

uint32_t Mdl_global_state_small_a(uint32_t pnx_entry, uint32_t in_eax, struct x_menu_conf1 *in_ecx, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edx;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uint32_t)(*out_edx);
            goto E_1026f472;
        case 2:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uint32_t)(*out_edx);
            goto E_1026f477;
        case 3:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uint32_t)(*out_edx);
            goto E_1026f482;
        case 4:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uint32_t)(*out_edx);
            goto E_1026f488;
        default:
            break;
    }
E_1026f460:;
    if (((int32_t)g_1099aed8) <= 0)
    {
        edx = g_1099aed8;
        goto L_1026f482;
    }
    eax = 0u;
    ecx = g_1099aedc;
    edx = g_1099aed8;
L_1026f472:;
E_1026f472:;
    if (((*((uint8_t *)ecx)) & 2u) != 0u)
    {
        goto L_1026f488;
    }
E_1026f477:;
    if (((int32_t)(eax + 1u)) < ((int32_t)edx))
    {
        eax = eax + 1u;
        ecx = (uint32_t)ecx + 0xc0u;
        goto L_1026f472;
    }
L_1026f482:;
E_1026f482:;
    *out_edx = edx;
    return 1u;
L_1026f488:;
E_1026f488:;
    *out_edx = edx;
    return 0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Mdl_global_state_small_a(a0, a1, a2, a3) Mdl_global_state_small_a(((a0) == 0x1026f472u ? 1u : (a0) == 0x1026f477u ? 2u : (a0) == 0x1026f482u ? 3u : (a0) == 0x1026f488u ? 4u : 0u), (a1), (struct x_menu_conf1 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100999a0 */
#define XI_TYPED
#include "recv_0x072_100999a0.h"

uint32_t recv_0x072(uint32_t pnx_entry, struct o_100999a0_1 *arg3, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_edx = (uint32_t)(*out_edx);
            goto E_100999ab;
        case 2:
            eax = (*out_eax);
            in_edx = (uint32_t)(*out_edx);
            goto E_100999b4;
        case 3:
            eax = (*out_eax);
            in_edx = (uint32_t)(*out_edx);
            goto E_100999ca;
        case 4:
            eax = (*out_eax);
            in_edx = (uint32_t)(*out_edx);
            goto E_100999ce;
        case 5:
            eax = (*out_eax);
            in_edx = (uint32_t)(*out_edx);
            goto E_100999d7;
        case 6:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_100999ea;
        default:
            break;
    }
E_100999a0:;
    if (arg3->f_4 != 0u)
    {
        eax = (in_eax & 0xffffff00u) | arg3->f_4;
        goto L_100999ca;
    }
E_100999ab:;
    if (g_10487e9c == 0)
    {
        eax = g_10487e9c;
        edx = in_edx;
        goto L_100999ea;
    }
    eax = g_10487e9c;
E_100999b4:;
    *out_eax = eax;
    *out_edx = in_edx;
    XI_CALL_AT(0, (uintptr_t)eax, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(&arg3->p_8), (uintptr_t)(&arg3->p_8));
    t1 = (uint32_t)(*out_eax);
    t2 = (uint32_t)(*out_edx);
    g_10487e9c = 0u;
    *out_edx = t2;
    return ((uint32_t)t1 & 0xffffff00u) | 1u;
L_100999ca:;
E_100999ca:;
    if (((uint8_t)eax) != 1u)
    {
        edx = in_edx;
    }
    else
    {
    E_100999ce:;
        if (g_10487ea0 == 0)
        {
            eax = g_10487ea0;
            edx = in_edx;
        }
        else
        {
            eax = g_10487ea0;
        E_100999d7:;
            *out_eax = eax;
            *out_edx = in_edx;
            XI_CALL_AT(0, (uintptr_t)eax, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(&arg3->p_8), (uintptr_t)(&arg3->p_8));
            t3 = (uint32_t)(*out_eax);
            t4 = (uint32_t)(*out_edx);
            g_10487ea0 = 0u;
            eax = t3;
            edx = t4;
        }
    }
L_100999ea:;
E_100999ea:;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x072(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) recv_0x072(((a0) == 0x100999abu ? 1u : (a0) == 0x100999b4u ? 2u : (a0) == 0x100999cau ? 3u : (a0) == 0x100999ceu ? 4u : (a0) == 0x100999d7u ? 5u : (a0) == 0x100999eau ? 6u : 0u), (struct o_100999a0_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))

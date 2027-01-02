/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10238be0 */
#define XI_TYPED
#include "CIwServMenu_virtual_call_small_10238be0.h"

uintptr_t CIwServMenu_virtual_call_small(uint32_t pnx_entry, uint32_t arg1, struct o_100013c0_v172 **arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t edx;
    struct o_100013c0_v172 *t1;
    uintptr_t t2;
    uint32_t t3;
    struct o_100013c0_v172 *t4;
    uintptr_t t5;
    uintptr_t t6;
    switch (pnx_entry)
    {
        case 1:
            in_edx = (uint32_t)(*out_edx);
            goto E_10238be8;
        case 2:
            in_edx = (uint32_t)(*out_edx);
            goto E_10238bea;
        case 3:
            eax = (uint32_t)(*out_eax);
            in_edx = (uint32_t)(*out_edx);
            goto E_10238bef;
        case 4:
            edx = (uint32_t)(*out_edx);
            goto E_10238bfd;
        case 5:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_10238c0a;
        default:
            break;
    }
    if (arg1 == 0u)
    {
        goto L_10238bfd;
    }
E_10238be8:;
    if ((arg1 == 0u) || (((int32_t)arg1) < 0))
    {
        eax = arg1;
        edx = in_edx;
        goto L_10238c0a;
    }
E_10238bea:;
    if (((int32_t)arg1) > 2)
    {
        eax = arg1;
        edx = in_edx;
        goto L_10238c0a;
    }
E_10238bef:;
    *out_eax = (uintptr_t)(*arg3);
    *out_edx = in_edx;
    t1 = *arg3;
    t2 = XI_CALL_AT(0, (uintptr_t)(*(uint32_t *)((unsigned char *)t1 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)arg3, (uintptr_t)0u, 2u, (uintptr_t)6u, (uintptr_t)1u);
    t3 = (uint32_t)(*out_edx);
    *out_edx = t3;
    return t2;
L_10238bfd:;
E_10238bfd:;
    *out_eax = arg1;
    *out_edx = (uintptr_t)(*arg3);
    t4 = *arg3;
    t5 = XI_CALL_AT(0, (uintptr_t)(*(uint32_t *)((unsigned char *)t4 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)arg3, (uintptr_t)0u, 2u, (uintptr_t)5u, (uintptr_t)1u);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
L_10238c0a:;
E_10238c0a:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwServMenu_virtual_call_small(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) CIwServMenu_virtual_call_small(((a0) == 0x10238be8u ? 1u : (a0) == 0x10238beau ? 2u : (a0) == 0x10238befu ? 3u : (a0) == 0x10238bfdu ? 4u : (a0) == 0x10238c0au ? 5u : 0u), (a1), (struct o_100013c0_v172 **)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))

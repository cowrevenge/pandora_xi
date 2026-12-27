/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e7b20 */
#define XI_TYPED
#include "gcFriendAllListGet_100e7b20.h"
#include "XiErrDispose_100182e0.h"

uintptr_t gcFriendAllListGet(uint32_t pnx_entry, void *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    switch (pnx_entry)
    {
        case 1:
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_100e7b2c;
        case 2:
            self = ((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_100e7b39;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_100e7b49;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_100e7b52;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_100e7b5b;
        default:
            break;
    }
E_100e7b20:;
    if (((int32_t)arg1) >= 200)
    {
    E_100e7b39:;
        *out_eax = (uint32_t)arg1 - 0xc8u;
        *out_ecx = (uintptr_t)self;
        *out_edx = arg2;
        t4 = XI_CALL_AT(-4, (uintptr_t)c_100f1780, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((uint32_t)((uint32_t)((uint32_t)arg1 - 0xc8u))), (uintptr_t)arg2);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
    }
    else
    {
    E_100e7b2c:;
        *out_eax = arg1;
        *out_ecx = arg2;
        *out_edx = in_edx;
        t1 = XI_CALL_AT(-4, (uintptr_t)c_100f1770, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)arg1, (uintptr_t)arg2);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
    }
E_100e7b49:;
    if (((int32_t)eax) >= 0)
    {
        esi = eax;
    }
    else
    {
        esi = eax;
    E_100e7b52:;
        ((XI_AT(-12) XiErrDispose(esi, 0u, 0u, 0u, esi, out_eax, out_ecx, out_edx)), 0u);
    }
E_100e7b5b:;
    *out_esi = in_esi;
    return esi;
    return eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFriendAllListGet(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) gcFriendAllListGet(((a0) == 0x100e7b2cu ? 1u : (a0) == 0x100e7b39u ? 2u : (a0) == 0x100e7b49u ? 3u : (a0) == 0x100e7b52u ? 4u : (a0) == 0x100e7b5bu ? 5u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))

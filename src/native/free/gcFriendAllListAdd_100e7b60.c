/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e7b60 */
#define XI_TYPED
#include "gcFriendAllListAdd_100e7b60.h"
#include "POL_FRIEND_AddBlack_100f1730.h"
#include "POL_FRIEND_AddNormal_100f16f0.h"
#include "XiErrDispose_100182e0.h"

uintptr_t gcFriendAllListAdd(uint32_t pnx_entry, uintptr_t arg4, uint32_t arg5, uintptr_t arg6, uint32_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx = (*out_ecx);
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
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100e7b69;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100e7b90;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100e7bb9;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100e7bbf;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100e7bc3;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100e7bcc;
        default:
            break;
    }
E_100e7b60:;
    if (((uint8_t)arg1) != 0u)
    {
        goto L_100e7b90;
    }
E_100e7b69:;
    *out_eax = arg3;
    *out_ecx = arg2;
    *out_edx = arg4;
    t1 = (POL_FRIEND_AddNormal(0xffffffffu, arg2, arg3, arg4, arg5, arg6, ecx, out_eax, out_ecx, out_edx), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    esi = t1;
L_100e7bbf:;
E_100e7bbf:;
    if (((int32_t)esi) >= 0)
    {
        goto L_100e7bcc;
    }
L_100e7bc3:;
E_100e7bc3:;
    ((XI_AT(-12) XiErrDispose(esi, 0u, 0u, 0u, esi, out_eax, out_ecx, out_edx)), 0u);
L_100e7bcc:;
E_100e7bcc:;
    *out_esi = in_esi;
    return esi;
L_100e7b90:;
E_100e7b90:;
    *out_eax = arg2;
    *out_ecx = arg4;
    *out_edx = arg3;
    t4 = (POL_FRIEND_AddBlack(0xffffffffu, arg2, arg3, arg4, arg5, arg6, ecx, out_eax, out_ecx, out_edx), (*out_eax));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (((int32_t)t4) < 0)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        esi = t4;
        goto L_100e7bc3;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    esi = t4;
E_100e7bb9:;
    esi = (uint32_t)esi + 0xc8u;
    goto L_100e7bbf;
    return eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFriendAllListAdd(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a9) gcFriendAllListAdd(((a0) == 0x100e7b69u ? 1u : (a0) == 0x100e7b90u ? 2u : (a0) == 0x100e7bb9u ? 3u : (a0) == 0x100e7bbfu ? 4u : (a0) == 0x100e7bc3u ? 5u : (a0) == 0x100e7bccu ? 6u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))

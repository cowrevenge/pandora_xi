/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f6df0 */
#define XI_TYPED
#include "FFPMsg_Ctrl_FindFriend_UlicR11sqPolFriend_100f6df0.h"
#include "sqPlayOnlineGetBlackInfo_1030ff89.h"
#include "sqPlayOnlineGetFriendInfo_1030ff73.h"

uintptr_t FFPMsg_Ctrl_FindFriend_UlicR11sqPolFriend(uint32_t pnx_entry, void *self, uintptr_t arg4, struct o_100f6df0_3 *arg5, uint32_t arg1, uint32_t arg2, uintptr_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    void *t2;
    uintptr_t t3;
    uintptr_t t4;
    void *t5;
    uint32_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f6dfe;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f6e0c;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f6e21;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f6e29;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f6e35;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f6e3f;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f6e4a;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f6e4e;
        case 9:
            ecx = (*out_ecx);
            ebx = machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f6e5d;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f6e61;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f6e6a;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f6e6c;
        case 13:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f6e7a;
        case 14:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f6e8f;
        case 15:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f6e99;
        case 16:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f6ea4;
        case 17:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f6ea8;
        case 18:
            ecx = (*out_ecx);
            ebx = machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f6eb7;
        case 19:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f6ebb;
        case 20:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f6ec1;
        case 21:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f6ec8;
        default:
            break;
    }
    eax = in_eax;
    ecx = (uintptr_t)self;
    edx = in_edx;
    ebx = 0u;
L_100f6dfe:;
E_100f6dfe:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t1 = sqPlayOnlineGetFriendInfo(((void *)(*out_ecx)), (*out_edx));
    t2 = ((void *)(*out_ecx));
    t3 = (*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        ecx = (uintptr_t)t2;
        edx = (uint32_t)t3;
        goto L_100f6e61;
    }
E_100f6e0c:;
    if (!(arg5->f_98 & 1u))
    {
        eax = arg5->f_98 & 1u;
        ecx = arg5->f_9c;
        edx = 0u;
        goto L_100f6e61;
    }
    eax = arg5->f_98 & 1u;
    ecx = arg5->f_9c;
E_100f6e21:;
    if (((uint8_t)arg4) != 0u)
    {
        goto L_100f6e35;
    }
E_100f6e29:;
    if ((arg5->f_8 & 0x10000000u) != 0u)
    {
        eax = arg5->f_8 & 0x10000000u;
        edx = 0u;
        goto L_100f6e61;
    }
L_100f6e35:;
E_100f6e35:;
    if (arg1 != arg5->f_0)
    {
        eax = arg1;
        edx = arg5->f_0;
        goto L_100f6e61;
    }
E_100f6e3f:;
    if (arg2 != arg5->f_4)
    {
        eax = arg5->f_4;
        edx = arg2;
        goto L_100f6e61;
    }
E_100f6e4a:;
    if (((int32_t)arg3) < 0)
    {
        goto L_100f6ec8;
    }
E_100f6e4e:;
    if (arg3 != ((uint32_t)ecx >> 0xdu) & 0x3fu)
    {
        eax = arg3;
        ecx = ((uint32_t)ecx >> 0xdu) & 0x3fu;
        edx = (uint32_t)(((int32_t)arg3) >> 0x1fu);
        goto L_100f6e61;
    }
    ecx = ((uint32_t)ecx >> 0xdu) & 0x3fu;
E_100f6e5d:;
    if (((uint32_t)(((int32_t)arg3) >> 0x1fu)) == 0u)
    {
        goto L_100f6ec8;
    }
    eax = arg3;
    edx = (uint32_t)(((int32_t)arg3) >> 0x1fu);
L_100f6e61:;
E_100f6e61:;
    if (((int32_t)(ebx + 1u)) < 200)
    {
        ebx = ebx + 1u;
        goto L_100f6dfe;
    }
E_100f6e6a:;
    ebx = 0u;
L_100f6e6c:;
E_100f6e6c:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t4 = sqPlayOnlineGetBlackInfo(((void *)(*out_ecx)), (*out_edx));
    t5 = ((void *)(*out_ecx));
    t6 = (uint32_t)(*out_edx);
    if (t4 != 0)
    {
        eax = t4;
        ecx = (uintptr_t)t5;
        edx = t6;
        goto L_100f6ebb;
    }
E_100f6e7a:;
    if (!(arg5->f_98 & 1u))
    {
        eax = arg5->f_98 & 1u;
        ecx = arg5->f_9c;
        edx = 0u;
        goto L_100f6ebb;
    }
    ecx = arg5->f_9c;
E_100f6e8f:;
    if (arg1 != arg5->f_0)
    {
        eax = arg1;
        edx = arg5->f_0;
        goto L_100f6ebb;
    }
E_100f6e99:;
    if (arg2 != arg5->f_4)
    {
        eax = arg5->f_4;
        edx = arg2;
        goto L_100f6ebb;
    }
E_100f6ea4:;
    if (((int32_t)arg3) < 0)
    {
        goto L_100f6ec8;
    }
E_100f6ea8:;
    if (arg3 != ((uint32_t)ecx >> 0xdu) & 0x3fu)
    {
        eax = arg3;
        ecx = ((uint32_t)ecx >> 0xdu) & 0x3fu;
        edx = (uint32_t)(((int32_t)arg3) >> 0x1fu);
        goto L_100f6ebb;
    }
    ecx = ((uint32_t)ecx >> 0xdu) & 0x3fu;
E_100f6eb7:;
    if (((uint32_t)(((int32_t)arg3) >> 0x1fu)) == 0u)
    {
        goto L_100f6ec8;
    }
    eax = arg3;
    edx = (uint32_t)(((int32_t)arg3) >> 0x1fu);
L_100f6ebb:;
E_100f6ebb:;
    if (((int32_t)(ebx + 1u)) < 100)
    {
        ebx = ebx + 1u;
        goto L_100f6e6c;
    }
E_100f6ec1:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_100f6ec8:;
E_100f6ec8:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uintptr_t)arg5;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFPMsg_Ctrl_FindFriend_UlicR11sqPolFriend(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a14) FFPMsg_Ctrl_FindFriend_UlicR11sqPolFriend(((a0) == 0x100f6dfeu ? 1u : (a0) == 0x100f6e0cu ? 2u : (a0) == 0x100f6e21u ? 3u : (a0) == 0x100f6e29u ? 4u : (a0) == 0x100f6e35u ? 5u : (a0) == 0x100f6e3fu ? 6u : (a0) == 0x100f6e4au ? 7u : (a0) == 0x100f6e4eu ? 8u : (a0) == 0x100f6e5du ? 9u : (a0) == 0x100f6e61u ? 10u : (a0) == 0x100f6e6au ? 11u : (a0) == 0x100f6e6cu ? 12u : (a0) == 0x100f6e7au ? 13u : (a0) == 0x100f6e8fu ? 14u : (a0) == 0x100f6e99u ? 15u : (a0) == 0x100f6ea4u ? 16u : (a0) == 0x100f6ea8u ? 17u : (a0) == 0x100f6eb7u ? 18u : (a0) == 0x100f6ebbu ? 19u : (a0) == 0x100f6ec1u ? 20u : (a0) == 0x100f6ec8u ? 21u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_100f6df0_3 *)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))

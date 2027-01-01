/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b39a0 */
#define XI_TYPED
#include "REQSet_100b39a0.h"
#include "SearchUniqueID_100b3660.h"

/* not converted yet: XiEvent_ReqSet */
#ifdef XI_JUDGE32
#include "XiEvent_ReqSet_100b3720.h"
#define XiEvent_ReqSet(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(XiEvent_ReqSet)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3)))
#else
extern uintptr_t XiEvent_ReqSet(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
uint32_t REQSet(uint32_t pnx_entry, void *self, uintptr_t arg4, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10004eb0_0 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    struct o_10004eb0_0 *t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_10004eb0_0 *t4;
    uint32_t t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100b39a0_12 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100b39b5;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100b39a0_12 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100b39bb;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100b39a0_12 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100b39cc;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100b39a0_12 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100b39d2;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100b39a0_12 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100b39df;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100b39a0_12 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100b39e5;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100b39a0_12 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100b39f2;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100b39a0_12 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100b39f8;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100b39a0_12 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100b3a06;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100b39a0_12 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100b3a0c;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100b39a0_12 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100b3a19;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100b39a0_12 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100b3a1f;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100b39a0_12 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100b3a29;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100b39a0_12 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100b3a2f;
        default:
            break;
    }
    *out_eax = arg1;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = SearchUniqueID(arg1, (*out_edx), out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0)
    {
        eax = (uintptr_t)t1;
        ecx = t2;
        edx = t3;
        esi = (uintptr_t)t1;
        goto L_100b39bb;
    }
    eax = (uintptr_t)t1;
E_100b39b5:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
L_100b39bb:;
E_100b39bb:;
    *out_eax = eax;
    t4 = SearchUniqueID(arg2, (*out_edx), out_edx);
    if (t4 != 0)
    {
        eax = (uintptr_t)t4;
        goto L_100b39d2;
    }
    eax = (uintptr_t)t4;
E_100b39cc:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
L_100b39d2:;
E_100b39d2:;
    if (g_10480af0.a_0[(int32_t)((uint32_t)(*((uintptr_t *)esi)))] != 0)
    {
        ecx = g_10480af0.a_0[(int32_t)((uint32_t)(*((uintptr_t *)esi)))];
        goto L_100b39e5;
    }
E_100b39df:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
L_100b39e5:;
E_100b39e5:;
    if (g_10480af0.a_0[(int32_t)((uint32_t)(*((uintptr_t *)eax)))] != 0)
    {
        eax = g_10480af0.a_0[(int32_t)((uint32_t)(*((uintptr_t *)eax)))];
        goto L_100b39f8;
    }
    eax = g_10480af0.a_0[(int32_t)((uint32_t)(*((uintptr_t *)eax)))];
E_100b39f2:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
L_100b39f8:;
E_100b39f8:;
    if (((uint32_t)((struct o_1008aec0_0 *)ecx)->f_120 >> 7u) & 1u)
    {
        goto L_100b3a0c;
    }
E_100b3a06:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
L_100b3a0c:;
E_100b3a0c:;
    if (((uint32_t)((struct o_1008aec0_0 *)eax)->f_120 >> 7u) & 1u)
    {
        eax = (uint32_t)((struct o_1008aec0_0 *)eax)->f_120 >> 7u;
        goto L_100b3a1f;
    }
    eax = (uint32_t)((struct o_1008aec0_0 *)eax)->f_120 >> 7u;
E_100b3a19:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
L_100b3a1f:;
E_100b3a1f:;
    if (((int8_t)((struct o_100b39a0_v96 *)ecx)->f_120) < 0)
    {
        goto L_100b3a2f;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100b39a0_v96 *)ecx)->f_120;
E_100b3a29:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
L_100b3a2f:;
E_100b3a2f:;
    *out_esi = esi;
    *out_eax = arg3;
    t5 = ((uint32_t)XiEvent_ReqSet(((struct o_100b39a0_v103 *)ecx)->f_d4, arg2, arg3, arg4));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return t5;
}

#undef XiEvent_ReqSet
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define REQSet(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a10) REQSet(((a0) == 0x100b39b5u ? 1u : (a0) == 0x100b39bbu ? 2u : (a0) == 0x100b39ccu ? 3u : (a0) == 0x100b39d2u ? 4u : (a0) == 0x100b39dfu ? 5u : (a0) == 0x100b39e5u ? 6u : (a0) == 0x100b39f2u ? 7u : (a0) == 0x100b39f8u ? 8u : (a0) == 0x100b3a06u ? 9u : (a0) == 0x100b3a0cu ? 10u : (a0) == 0x100b3a19u ? 11u : (a0) == 0x100b3a1fu ? 12u : (a0) == 0x100b3a29u ? 13u : (a0) == 0x100b3a2fu ? 14u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_10004eb0_0 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))

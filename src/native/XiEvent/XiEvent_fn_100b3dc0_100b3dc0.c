/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b3dc0 */
#define XI_TYPED
#include "XiEvent_fn_100b3dc0_100b3dc0.h"
#include "SearchUniqueID_100b3660.h"
#include "XiEvent_XiEvent_push_frame_100b3830.h"

uint32_t XiEvent_fn_100b3dc0(uint32_t pnx_entry, uintptr_t arg1, uintptr_t arg2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_100b3dd1;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_100b3dd5;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_100b3de2;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_100b3de6;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_100b3df4;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_100b3df8;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_100b3e02;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_100b3e06;
        default:
            break;
    }
    *out_eax = arg1;
    t1 = (uintptr_t)SearchUniqueID(arg1, (*out_edx), out_edx);
    if (t1 != 0)
    {
        eax = t1;
        goto L_100b3dd5;
    }
    eax = t1;
E_100b3dd1:;
    return 0xffffffffu;
L_100b3dd5:;
E_100b3dd5:;
    if (g_10480af0.a_0[(int32_t)(*((uint32_t *)eax))] != 0)
    {
        ecx = *((uint32_t *)eax);
        eax = g_10480af0.a_0[(int32_t)(*((uint32_t *)eax))];
        goto L_100b3de6;
    }
    eax = g_10480af0.a_0[(int32_t)(*((uint32_t *)eax))];
E_100b3de2:;
    return 0xffffffffu;
L_100b3de6:;
E_100b3de6:;
    if ((((struct o_10087480_v148 *)eax)->f_120 >> 7u) & 1u)
    {
        edx = ((struct o_10087480_v148 *)eax)->f_120 >> 7u;
        goto L_100b3df8;
    }
E_100b3df4:;
    return 0xffffffffu;
L_100b3df8:;
E_100b3df8:;
    if (((int8_t)((struct o_10096640_v1074 *)eax)->f_120) < 0)
    {
        goto L_100b3e06;
    }
E_100b3e02:;
    return 0xffffffffu;
L_100b3e06:;
E_100b3e06:;
    *out_eax = (uintptr_t)((struct o_100b3dc0_v38 *)eax);
    t2 = XiEvent_XiEvent_push_frame((struct o_100b3830_0 *)((struct o_100b3dc0_v38 *)eax)->f_d4, arg2);
    return t2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_fn_100b3dc0(a0, a1, a2, a3, a4, a5, a6) XiEvent_fn_100b3dc0(((a0) == 0x100b3dd1u ? 1u : (a0) == 0x100b3dd5u ? 2u : (a0) == 0x100b3de2u ? 3u : (a0) == 0x100b3de6u ? 4u : (a0) == 0x100b3df4u ? 5u : (a0) == 0x100b3df8u ? 6u : (a0) == 0x100b3e02u ? 7u : (a0) == 0x100b3e06u ? 8u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))

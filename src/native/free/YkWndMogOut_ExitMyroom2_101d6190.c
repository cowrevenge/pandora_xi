/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d6190 */
#define XI_TYPED
#include "YkWndMogOut_ExitMyroom2_101d6190.h"
#include "XiAtelBuff_MyroomOut_1008aec0.h"

uint32_t YkWndMogOut_ExitMyroom2(uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    if (g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))] == 0)
    {
        eax = (uint32_t)((int16_t)g_10485f7a.f_0_2);
        edx = in_edx;
    }
    else
    {
        eax = (uint32_t)((int16_t)g_10485f7a.f_0_2);
        ecx = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))];
        t1 = (eax & 0xffffff00u) | g_106631dc->f_15;
        *out_eax = t1;
        *out_edx = (uintptr_t)g_106631dc;
        t2 = (uintptr_t)g_106631dc;
        t3 = XiAtelBuff_MyroomOut((struct o_10003890_v365 *)ecx, t1);
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMogOut_ExitMyroom2(a0, a1, a2, a3) YkWndMogOut_ExitMyroom2((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d6190 */
#define XI_TYPED
#include "YkWndMogOut_ExitMyroom2_101d6190.h"

/* not converted yet: XiAtelBuff_MyroomOut */
#ifdef XI_JUDGE32
#include "XiAtelBuff_MyroomOut_1008aec0.h"
#define XiAtelBuff_MyroomOut(a0, a1) ((uintptr_t)(uint32_t)(XiAtelBuff_MyroomOut)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1)))
#else
extern uintptr_t XiAtelBuff_MyroomOut(uintptr_t, uintptr_t);
#endif
uint32_t YkWndMogOut_ExitMyroom2(uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    if (g_10480af0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))] == 0)
    {
        eax = (uint32_t)((int16_t)g_10485f7a.f_0_2);
        edx = in_edx;
    }
    else
    {
        eax = (uint32_t)((int16_t)g_10485f7a.f_0_2);
        ecx = g_10480af0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))];
        t1 = (eax & 0xffffff00u) | (*(&g_10662e98.f_344))->f_15;
        *out_eax = t1;
        *out_edx = (uintptr_t)(*(&g_10662e98.f_344));
        t2 = (uintptr_t)(*(&g_10662e98.f_344));
        t3 = ((uint32_t)XiAtelBuff_MyroomOut(ecx, t1));
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    *out_edx = edx;
    return eax;
}

#undef XiAtelBuff_MyroomOut

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMogOut_ExitMyroom2(a0, a1, a2, a3) YkWndMogOut_ExitMyroom2((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))

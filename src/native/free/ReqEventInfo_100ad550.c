/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ad550 */
#define XI_TYPED
#include "ReqEventInfo_100ad550.h"
#include "XiActor_IsLockedStatus_10083320.h"

/* not converted yet: gcGmPrintSend */
#ifdef XI_JUDGE32
#include "gcGmPrintSend_100e84c0.h"
#define gcGmPrintSend(a0, a1, a2, a3, a4, a6, a7, a8, a9, ...) ((uintptr_t)(uint32_t)(gcGmPrintSend)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
extern uintptr_t gcGmPrintSend(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
void ReqEventInfo(uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (g_10480af0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))] != 0)
    {
        eax = g_10480af0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))];
        if (((uint32_t)((struct o_1007a440_v17 *)eax)->f_120 >> 9u) & 1u)
        {
            if (((struct o_1007a440_v17 *)eax)->f_a0 != 0)
            {
                ecx = ((struct o_1007a440_v17 *)eax)->f_a0;
                t1 = (uintptr_t)(&g_1035cee0.a_0[(int32_t)g_1048990c]);
                *out_edx = t1;
                t2 = ((struct o_1007a440_v17 *)eax)->f_16c;
                t3 = ((struct o_1007a440_v17 *)eax)->f_170;
                t4 = XiActor_IsLockedStatus((struct o_10083320_0 *)ecx, (*out_edx), out_edx);
                t5 = (*out_edx);
                t6 = (uint32_t)((int8_t)g_10487e48);
                t7 = (uint32_t)((int8_t)g_10482f18.f_0_1);
                t8 = (uintptr_t)(&g_1035af70.a_0[(int32_t)t2]);
                t9 = (uintptr_t)(&g_1035af70.a_0[(int32_t)((uint32_t)t3)]);
                ((uint32_t)gcGmPrintSend((uintptr_t)(&g_1035d018), 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&g_1035d018)));
            }
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ReqEventInfo(a0, a1) ReqEventInfo((uintptr_t *)(uintptr_t)(a1))

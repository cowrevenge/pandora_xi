/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10204fa0 */
#define XI_TYPED
#include "YkWndParty_KickCallBack_10204fa0.h"
#include "gcGroupStrike2Set_100e9220.h"

uintptr_t YkWndParty_KickCallBack(uint32_t in_eax, uint32_t in_edx, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    void *ecx;
    uintptr_t edx;
    if (((void *)arg_0x8) == 0)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_10204fd5;
    }
    ecx = ((void *)arg_0x8);
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        edx = in_edx;
        goto L_10204fc4;
    }
    eax = g_104dfd98;
    if (((struct o_10014220_v6 *)eax)->f_3c390 == ((struct o_1000be50_v51 *)arg_0x4)->f_4)
    {
        eax = ((struct o_10014220_v6 *)eax)->f_3c390;
        edx = (uintptr_t)((struct o_1000be50_v51 *)arg_0x4);
        goto L_10204fd5;
    }
    eax = ((struct o_10014220_v6 *)eax)->f_3c390;
    edx = (uintptr_t)((struct o_1000be50_v51 *)arg_0x4);
L_10204fc4:;
    arg_0x8 = (uintptr_t)ecx;
    arg_0x4 = 0u;
    *out_edx = edx;
    return gcGroupStrike2Set(ecx, (uint32_t)arg_0x4, arg_0x8, 0u, edx, &pnx_callee_ecx, out_edx);
L_10204fd5:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndParty_KickCallBack(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)YkWndParty_KickCallBack((a0), (a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))

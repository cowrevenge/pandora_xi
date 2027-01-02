/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f7d40 */
#define XI_TYPED
#include "MapMenuCallBack_101f7d40.h"
#include "YkWndMapMain_SetPlayer_101f8ea0.h"
#include "YkWndTrack_Open_101fb910.h"
#include "gcTrackingEndSet_100f9430.h"

uintptr_t MapMenuCallBack(uint32_t arg2, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (((uint8_t)arg2) == 0u)
    {
        goto L_101f7d65;
    }
    *out_edx = in_edx;
    t1 = gcTrackingEndSet(((void *)(*out_ecx)), (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = ((XI_AT(-8) YkWndMapMain_SetPlayer((struct o_101f8ea0_0 *)g_10663888, reg_ebx, (*out_edx), 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t4 = (*out_edx);
    *out_edx = t4;
    {
        pnx_callee_eax = t3;
        *out_edx = t4;
        return ((XI_AT(0) YkWndTrack_Open((struct o_101fb910_0 *)g_10663894, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
L_101f7d65:;
    return (in_eax & 0xffffff00u) | ((uint8_t)arg2);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MapMenuCallBack(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) MapMenuCallBack((a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))

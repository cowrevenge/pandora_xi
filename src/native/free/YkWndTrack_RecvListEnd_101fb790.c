/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fb790 */
#define XI_TYPED
#include "YkWndTrack_RecvListEnd_101fb790.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"

uint32_t YkWndTrack_RecvListEnd(uintptr_t arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    if (((struct o_10005a40_v6916 *)arg3)->f_4 != 2u)
    {
        goto L_101fb7c9;
    }
    if (g_105781f8 == 0)
    {
        eax = g_105781f8;
        edx = in_edx;
    }
    else
    {
        eax = g_105781f8;
        *out_eax = eax;
        *out_edx = in_edx;
        t1 = KaHelpMes_ResetLoadMes((struct o_10221270_0 *)(eax + 0x20u), 0x80u);
        t2 = (uint32_t)(*out_edx);
        eax = t1;
        edx = t2;
    }
    ((struct o_101f8950_v35 *)g_10663894)->f_64 = (uint8_t)1u;
    t3 = g_10663894;
    ((struct o_101f8950_v35 *)t3)->f_65 = (uint8_t)0u;
    ((struct o_101f8950_v35 *)t3)->f_66 = (uint8_t)1u;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_101fb7c9:;
    return ((uint32_t)arg3 & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndTrack_RecvListEnd(a0, a1, a2, a3, a4) YkWndTrack_RecvListEnd((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))

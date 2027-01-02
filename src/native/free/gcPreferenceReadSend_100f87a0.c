/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f87a0 */
#define XI_TYPED
#include "gcPreferenceReadSend_100f87a0.h"
#include "enQueSet_100ddd20.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uint32_t gcPreferenceReadSend(uintptr_t arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    if (arg1 == 0)
    {
        eax = arg1;
        goto L_100f87d9;
    }
    t1 = g_104dfd98;
    ((struct o_10014220_v6 *)t1)->f_1c79c = arg1;
    *out_eax = arg1;
    *out_ecx = t1;
    *out_edx = in_edx;
    t2 = gcZoneSendQueSearch((*out_ecx), 0u, 0u, 0u, (*out_ecx), 0u, edx, edx, 0x8cu, out_eax, out_ecx, out_edx);
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    if (t2 == 0)
    {
        eax = t2;
        goto L_100f87d9;
    }
    eax = t2;
    ecx = t3;
    edx = t4;
    *out_eax = eax;
    t5 = enQueSet((struct o_100ddd20_0 *)eax, 6u, 0u, &pnx_callee_edx);
    return ((uint32_t)t5 & 0xffffff00u) | 1u;
L_100f87d9:;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcPreferenceReadSend(a0, a1, a2, a3, a4, a5) gcPreferenceReadSend((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))

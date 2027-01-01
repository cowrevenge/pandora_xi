/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e1710 */
#define XI_TYPED
#include "gcStepConnection_100e1710.h"
#include "ntCacheCallServer_100d8b20.h"

uint32_t gcStepConnection(uintptr_t self, uintptr_t arg1, uintptr_t arg3, uint32_t in_eax, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    struct o_100e16e0_v13 *t3;
    uintptr_t t4;
    uint32_t t5;
    if (arg3 == 0)
    {
        eax = arg3;
        edx = in_edx;
        goto L_100e173a;
    }
    t1 = (uint32_t)((uint32_t)(((uint32_t)self & 0xffff0000u) | ((struct o_100e1710_2 *)arg3)->f_8));
    t2 = ((struct o_100e1710_2 *)arg3)->f_4;
    t3 = ((struct o_100e1710_2 *)arg3)->f_0;
    t4 = (XI_AT(-16) ntCacheCallServer(0u, (struct o_100d8b20_1 *)t3, t2, t1, in_edi, t2, in_esi, in_edi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t5 = (uint32_t)(*out_edx);
    if (t4 != 0)
    {
        eax = t4;
        edx = t5;
        goto L_100e173a;
    }
    edx = t5;
    *((uint16_t *)arg1) = (uint16_t)((uint16_t)((*((uint16_t *)arg1)) + 1u));
    *out_edx = edx;
    return ((uint32_t)arg1 & 0xffffff00u) | 1u;
L_100e173a:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcStepConnection(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a7) gcStepConnection((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8)))

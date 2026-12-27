/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e1710 */
#define XI_TYPED
#include "gcStepConnection_100e1710.h"

/* not converted yet: ntCacheCallServer */
#ifdef XI_JUDGE32
#include "ntCacheCallServer_100d8b20.h"
#define ntCacheCallServer(a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13) ((uintptr_t)(uint32_t)(ntCacheCallServer)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
extern uintptr_t ntCacheCallServer(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uint32_t gcStepConnection(uintptr_t self, uintptr_t arg1, uintptr_t arg3, uint32_t in_eax, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    struct o_100e1710_t3 *t3;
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
    t4 = ntCacheCallServer(0x0u, (uintptr_t)t3, t2, t1, in_edi, t2, in_esi, in_edi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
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
#define gcStepConnection(a0, a1, a2, a3, a4, a5, a6, a7, a8) gcStepConnection((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006ca60 */
#define XI_TYPED
#include "Occlusion_AreAll16FloatsAccepted_1006ca60.h"

uint32_t Occlusion_AreAll16FloatsAccepted(void *self, struct o_10001e70_v187 *arg1, uint32_t in_edi, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    ecx = (uintptr_t)self;
    edx = in_edx;
    esi = 0u;
    edi = (uintptr_t)arg1;
L_1006ca68:;
    *out_ecx = ecx;
    *out_edx = edx;
    t1 = *((uint32_t *)edi);
    t2 = XI_CALL_AT(0, (uintptr_t)c_1006ca20, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t1, (uintptr_t)in_edi);
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    if (((uint8_t)t2) == 0u)
    {
        eax = t2;
        goto L_1006ca85;
    }
    eax = t2;
    ecx = t3;
    edx = t4;
    if (((int32_t)(esi + 1u)) < 16)
    {
        esi = esi + 1u;
        edi = (uintptr_t)(((uint32_t *)edi) + (1));
        goto L_1006ca68;
    }
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1006ca85:;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Occlusion_AreAll16FloatsAccepted(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) Occlusion_AreAll16FloatsAccepted((void *)(uintptr_t)(a0), (struct o_10001e70_v187 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))

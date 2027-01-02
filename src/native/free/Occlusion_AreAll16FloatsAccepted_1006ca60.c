/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006ca60 */
#define XI_TYPED
#include "Occlusion_AreAll16FloatsAccepted_1006ca60.h"
#include "Occlusion_IsFloatClassAccepted_1006ca20.h"

uint32_t Occlusion_AreAll16FloatsAccepted(void *self, uintptr_t *arg1, uint32_t in_edi, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_8;
#endif
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t *edi;
    uint32_t edx;
    uint32_t esi;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    ecx = (uintptr_t)self;
    edx = in_edx;
    esi = 0u;
    edi = arg1;
L_1006ca68:;
    *out_ecx = ecx;
    *out_edx = edx;
    t1 = *edi;
    {
        l_8.f_0 = in_edi;
        t2 = (uint32_t)Occlusion_IsFloatClassAccepted_1006ca20(t1, out_ecx, out_edx);
    }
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
        edi = edi + (1);
        goto L_1006ca68;
    }
    return (eax & 0xffffff00u) | 1u;
L_1006ca85:;
    return eax & 0xffffff00u;
}

#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define Occlusion_AreAll16FloatsAccepted(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) Occlusion_AreAll16FloatsAccepted((void *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))

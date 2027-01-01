/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10152fa0 */
#define XI_TYPED
#include "TargetMenu_ReleaseAll32_10152fa0.h"
#include "TargetMenu_ReleaseOne_10152fc0.h"

void TargetMenu_ReleaseAll32(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t in_ebx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebx = (uint32_t)in_ebx;
    uint32_t in0_eax = (uint32_t)(*out_eax);
    uint32_t in_eax = in0_eax;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uint32_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    eax = in_eax;
    ecx = self;
    edx = in_edx;
    ebx = ((uint32_t)in_ebx & 0xffffff00u) | 1u;
    esi = 0u;
L_10152fa6:;
    *out_eax = eax;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = ecx;
        *out_edx = edx;
        t1 = ((XI_AT(-16) TargetMenu_ReleaseOne(esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (((uint8_t)eax) == 0u)
    {
        ebx = ebx & 0xffffff00u;
    }
    if (((int32_t)(esi + 1u)) < 32)
    {
        esi = esi + 1u;
        goto L_10152fa6;
    }
    reg_ebx = (uint32_t)in_ebx;
    *out_esi = in_esi;
    {
        *out_eax = (eax & 0xffffff00u) | ((uint8_t)ebx);
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_ReleaseAll32(a0, a1, a2, a3, a4, a5) (XI_SP(a0) TargetMenu_ReleaseAll32((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5)))

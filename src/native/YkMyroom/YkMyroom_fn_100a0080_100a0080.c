/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a0080 */
#define XI_TYPED
#include "YkMyroom_fn_100a0080_100a0080.h"
#include "Acter_IndexIfMatchesKinds_100a0010.h"
#include "YkMyroom_fn_100fc300_100fc300.h"

uintptr_t YkMyroom_fn_100a0080(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t reg_esi = 0u;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_ecx = self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = (YkMyroom_fn_100fc300(&pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (((uint16_t)eax) == 0u)
    {
        goto L_100a0099;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = Acter_IndexIfMatchesKinds(eax, eax);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
    if (((uint16_t)eax) != 0u)
    {
        goto L_100a00b2;
    }
L_100a0099:;
    esi = 0u;
L_100a009b:;
    *out_ecx = ecx;
    *out_edx = edx;
    t7 = Acter_IndexIfMatchesKinds(esi, eax);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
    if (((uint16_t)eax) != 0u)
    {
        goto L_100a00b2;
    }
    if (((int32_t)((uint32_t)esi + 1u)) < 2304)
    {
        esi = (uint32_t)esi + 1u;
        goto L_100a009b;
    }
L_100a00b2:;
    reg_esi = in_esi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_fn_100a0080(a0, a1, a2) ((uint32_t)(uintptr_t)YkMyroom_fn_100a0080((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))

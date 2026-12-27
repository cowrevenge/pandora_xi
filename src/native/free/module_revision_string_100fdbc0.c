/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fdbc0 */
#define XI_TYPED
#include "module_revision_string_100fdbc0.h"
#include "fn_103128b2_103128b2.h"

uint32_t module_revision_string(uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uint32_t t1;
    uint32_t t2;
    if (g_103624d8 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | g_103624d8;
        goto L_100fdbd9;
    }
    eax = (in_eax & 0xffffff00u) | g_103624d8;
    ecx = (uintptr_t)(&g_103624d8);
L_100fdbce:;
    if (((uint8_t)eax) == 0x3au)
    {
        ecx = (uint32_t)ecx + 1u;
        goto L_100fdbdc;
    }
    ecx = (uint32_t)ecx + 1u;
    if ((*((uint8_t *)ecx)) != 0u)
    {
        eax = (eax & 0xffffff00u) | (*((uint8_t *)ecx));
        goto L_100fdbce;
    }
    eax = (eax & 0xffffff00u) | (*((uint8_t *)ecx));
L_100fdbd9:;
    return eax & 0xffffff00u;
L_100fdbdc:;
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = ((XI_AT(-8) fn_103128b2(ecx, &pnx_callee_ecx)), 0u);
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    return t1;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define module_revision_string(a0, a1, a2, a3, a4) (XI_SP(a2) module_revision_string((a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))

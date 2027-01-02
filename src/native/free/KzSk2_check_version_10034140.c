/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10034140 */
#define XI_TYPED
#include "KzSk2_check_version_10034140.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "Kz_check_version_noop_10017d50.h"

uint32_t KzSk2_check_version(struct o_10034140_0 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (self->f_30_1 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | self->f_30_1;
        edx = in_edx;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | self->f_30_1;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        (Kz_check_version_noop(), 0u);
        t1 = (*out_ecx);
        t2 = (uint32_t)(*out_edx);
        t3 = self->f_30_1;
        *out_eax = t3;
        *out_edx = t2;
        t4 = (ErrorReport_NoOpVarargsA(), 0u);
        t5 = (uint32_t)(*out_edx);
        eax = t4;
        edx = t5;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzSk2_check_version(a0, a1, a2, a3, a4, a5, a6) KzSk2_check_version((struct o_10034140_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))

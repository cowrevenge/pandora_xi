/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10034140.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzSk2_check_version_10034140.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "Kz_check_version_noop_10017d50.h"

void KzSk2_check_version(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (xi_ld8(self + (48)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (48));
        edx = in_edx;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (48));
        *out_ecx = self;
        *out_edx = in_edx;
        (uint32_t)(uintptr_t)(pnx_sp0 + (0)) = (uint32_t)(uintptr_t)(pnx_sp0 + (-8));
        Kz_check_version_noop();
        t1 = in_ecx;
        t2 = machine_edx;
        t3 = xi_ld8(self + (48));
        *out_eax = t3;
        *out_edx = t2;
        (uint32_t)(uintptr_t)(pnx_sp0 + (8)) = (uint32_t)(uintptr_t)(pnx_sp0 + (-16));
        t4 = ErrorReport_NoOpVarargsA();
        t5 = machine_edx;
        eax = t4;
        edx = t5;
    }
    *out_edx = edx;
    return;
}

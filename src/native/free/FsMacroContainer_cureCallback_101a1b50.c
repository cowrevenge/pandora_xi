/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a1b50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroContainer_cureCallback_101a1b50.h"
#include "FsMacro_check_101a1730.h"

void FsMacroContainer_cureCallback(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    const unsigned char *sp0 = pnx_sp0 + (0);
    xi_st32(self + (0), (uint32_t)(0x103372f4u));
    *out_eax = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = (uint32_t)(uintptr_t)((FsMacro_check((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) + 0x21d0u), 0u));
    t2 = machine_edx;
    *out_edx = t2;
    t3 = (FsMacro_check(XI_CAST(uint32_t *, t1 + 0x2048u)), 0u);
    t4 = machine_edx;
    eax = 0x14u;
    ecx = t3 + 0x1db4u;
    edx = t4;
L_101a1b79: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t5 = (FsMacro_check(XI_CAST(uint32_t *, ecx - 0x17cu)), 0u);
    t6 = in_ecx;
    t7 = machine_edx;
    if (t5 != 1u)
    {
        eax = t5 - 1u;
        ecx = t6;
        edx = t7;
        goto L_101a1b79;
    }
    return;
}

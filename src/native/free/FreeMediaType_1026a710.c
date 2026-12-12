/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026a710.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FreeMediaType_1026a710.h"

void FreeMediaType(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (64)) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (68));
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)((XI_GLOBAL(uint32_t, 0x103294a8u))))((uint32_t)(uintptr_t)(self), t1);
        t2 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, arg1) + (64), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, arg1) + (68), (uint32_t)(0u));
        edx = t2;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (60)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (60));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))))(xi_ld32(XI_PTR(unsigned char *, eax) + (0)), eax);
        xi_st32(XI_PTR(unsigned char *, arg1) + (60), (uint32_t)(0u));
    }
    return;
}

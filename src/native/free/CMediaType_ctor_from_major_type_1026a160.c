/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026a160.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMediaType_ctor_from_major_type_1026a160.h"
#include "CMediaType_InitMediaType_1026a510.h"

uint32_t CMediaType_ctor_from_major_type(unsigned char *self, uint32_t arg1, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    (CMediaType_InitMediaType((unsigned char *)(uintptr_t)(uintptr_t)(self), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    self = XI_PTR(unsigned char *, (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    xi_st32(self + (4), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    xi_st32(self + (8), (uint32_t)(t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    xi_st32(self + (12), (uint32_t)(t3));
    *out_edx = t2;
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}

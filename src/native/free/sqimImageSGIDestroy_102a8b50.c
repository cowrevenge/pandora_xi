/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a8b50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqimImageSGIDestroy_102a8b50.h"
#include "sqMemFree_10276110.h"

void sqimImageSGIDestroy(unsigned char *self, uint32_t arg1, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    sqMemFree(t1, 0x103be560u, 0xcfu, 0u, 0u, ecx, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    if ((xi_ld16(XI_PTR(unsigned char *, arg1) + (2)) & 0xff00u) == 0x100u)
    {
        ecx = xi_ld16(XI_PTR(unsigned char *, arg1) + (2)) & 0xff00u;
        t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
        *out_ecx = ecx;
        *out_edx = t3;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        sqMemFree(t3, 0x103be560u, 0xd1u, 0u, 0u, ecx, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-16)));
        sqMemFree(t6, 0x103be560u, 0xd2u, 0u, 0u, ecx, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    }
    return;
}

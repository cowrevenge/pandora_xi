/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024d5e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_SetPending_1024d5e0.h"

uint32_t StAvatar_SetPending(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (arg2 != xi_ld32(XI_PTR(unsigned char *, arg1) + (12))) goto L_1024d5f3;
    return 0xffffffffu;
L_1024d5f3: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(arg2));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) != 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        goto L_1024d611;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = pnx_gcall(0x1024d7b0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
    t2 = in_ecx;
    t3 = machine_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    pnx_gcall(0x1024d630u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
    return 0u;
L_1024d611: ;
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) | 0x40u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall(0x1024d760u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), 0u, 0x14u);
    return 0u;
    return eax;
}

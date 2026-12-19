/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102825b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqgxContext_ResetHandles_102825b0.h"
#include "SqgxTexture_FreeSlot_10281a90.h"

void SqgxContext_ResetHandles(uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2212));
    (SqgxTexture_FreeSlot(XI_CAST(unsigned char *, t1), t1, t1, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t2 = (*out_ecx);
    t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2216));
    *out_eax = t3;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t4 = (SqgxTexture_FreeSlot(XI_CAST(unsigned char *, t2), t3, t2, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t5 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2220));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    (SqgxTexture_FreeSlot(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))), t5, (XI_GLOBAL(uint32_t, 0x1099d200u)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t6 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x103b484cu) = (uint32_t)(0xffffffffu);
;
    eax = 0x8b0u;
    ecx = 0xa20u;
L_102825fc: ;
    xi_st32(XI_PTR(unsigned char *, eax + (XI_GLOBAL(uint32_t, 0x1099d200u))), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, ecx + (XI_GLOBAL(uint32_t, 0x1099d200u))), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, ecx + (XI_GLOBAL(uint32_t, 0x1099d200u)) + 4u), (uint32_t)(0xffffffffu));
    if ((int32_t)(eax + 4u) < 2232)
    {
        eax = eax + 4u;
        ecx = ecx + 8u;
        goto L_102825fc;
    }
    return;
}

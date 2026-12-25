/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102825b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqgxContext_ResetHandles_102825b0.h"
#include "SqgxTexture_FreeSlot_10281a90.h"

void SqgxContext_ResetHandles(uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2212));
    *out_eax = (SqgxTexture_FreeSlot(XI_CAST(unsigned char *, t1), t1, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
    t2 = (*out_ecx);
    t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2216));
    *out_eax = t3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = (SqgxTexture_FreeSlot(XI_CAST(unsigned char *, t2), t3, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
    t5 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2220));
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_eax = (SqgxTexture_FreeSlot(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))), t5, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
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

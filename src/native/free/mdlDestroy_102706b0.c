/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102706b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "mdlDestroy_102706b0.h"
#include "sqMemFree_10276110.h"

void mdlDestroy(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t esi;

    if (xi_ld32(XI_PTR(unsigned char *, param_1 * 0xacu + (XI_GLOBAL(uint32_t, 0x1099aed0u)) + 0xa4u)) == 0u)
    {
        esi = param_1 * 0xacu + (XI_GLOBAL(uint32_t, 0x1099aed0u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, param_1 * 0xacu + (XI_GLOBAL(uint32_t, 0x1099aed0u)) + 0xa4u));
        edx = (XI_GLOBAL(uint32_t, 0x1099aed0u));
        esi = param_1 * 0xacu + (XI_GLOBAL(uint32_t, 0x1099aed0u));
        sqMemFree(eax, 0x103b17c0u, 0xe83u, 0u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx);
        xi_st32(XI_PTR(unsigned char *, esi + 0xa4u), (uint32_t)(0u));
    }
    xi_st32(XI_PTR(unsigned char *, esi + 0x8cu), (uint32_t)(0u));
    reg_esi = in_esi;
    return;
}

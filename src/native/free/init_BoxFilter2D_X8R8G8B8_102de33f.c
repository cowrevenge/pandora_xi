/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102de33f.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "init_BoxFilter2D_X8R8G8B8_102de33f.h"
#include "isMMXprocessor_102e7446.h"

uint32_t init_BoxFilter2D_X8R8G8B8(unsigned char *self, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_edi = in_edi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    { pnx_callee_eax = reg_eax; t1 = isMMXprocessor(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), reg_ebp, reg_edi, in_edx, reg_ebp, (pnx_sp0_src - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx); }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        ecx = t2;
        edx = t3;
        XI_GLOBAL(uint32_t, 0x103ccb48u) = (uint32_t)(0x102ddf3au);
        eax = 0x102de0b1u;
    }
    else
    {
        ecx = t2;
        edx = t3;
        XI_GLOBAL(uint32_t, 0x103ccb48u) = (uint32_t)(0x102de199u);
        eax = 0x102de199u;
    }
    XI_GLOBAL(uint32_t, 0x103ccb4cu) = (uint32_t)(eax);
    *out_edx = edx;
    return pnx_gcall_at(pnx_sp0_src, eax, 0x17u, eax, ecx, edx, 0u);
}

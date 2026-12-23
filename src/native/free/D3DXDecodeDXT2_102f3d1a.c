/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f3d1a.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DXDecodeDXT2_102f3d1a.h"
#include "D3DXDecodeDXT3_102f35dd.h"
#include "DecodePremult_102f21fb.h"

uint32_t D3DXDecodeDXT2(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    t1 = D3DXDecodeDXT3(0u, arg1, arg2, in_ebx, in_edi, in_edx, in_esi, in_ebx, in_esi, (pnx_esp - 0xcu), arg2, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_edx);
    if ((int32_t)t1 < 0)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t3 = DecodePremult(XI_CAST(unsigned char *, arg1), eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
        t4 = (*out_edx);
        if ((int32_t)t3 < 0)
        {
            eax = t3;
            edx = t4;
        }
        else
        {
            edx = t4;
            eax = 0u;
        }
    }
    *out_edx = edx;
    return eax;
    return eax;
}

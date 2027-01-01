/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d2840.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DXGetImageInfoFromFileInMemory_102d2840.h"
#include "CD3DXImage_Load_102dd405.h"
#include "CD3DXImage_ctor_102daff3.h"
#include "CD3DXImage_dtor_102db00c.h"

void D3DXGetImageInfoFromFileInMemory(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_esi));
    *out_edx = in_edx;
    t1 = CD3DXImage_ctor(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-88))));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
    t3 = param_3;
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t3));
    t4 = param_2;
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t4));
    t5 = param_1;
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t5));
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t6 = CD3DXImage_Load(0u, XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-88))), 0u, t5, t4, t3, 0u, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, in_fswx, in_zf, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x70u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
    if ((int32_t)eax >= 0)
    {
        esi = 0u;
    }
    else
    {
        esi = eax;
    }
    reg_ebp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    (CD3DXImage_dtor(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-88))), edx, (pnx_sp0_src - 0x60u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    reg_esi = xi_ld32(pnx_sp0 + (-92));
    reg_ebp = xi_ld32(pnx_sp0 + (-4));
    { *out_eax = esi; return; }
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c8260.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkCommon_Init_101c8260.h"
#include "DmsgText_Clear_10257b80.h"
#include "TextInputFiles_EntriesCtor_101c5930.h"
#include "file_buffer_alloc_and_read_101c8290.h"

void YkCommon_Init(uint32_t param_1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    *out_edx = in_edx;
    t1 = TextInputFiles_EntriesCtor(0u, XI_CAST(unsigned char *, param_1 + 0xcu), 0x10u, reg_edi, (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_esi);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    DmsgText_Clear(XI_CAST(uint32_t *, param_1 + 0x58u));
    t3 = (*out_edx);
    edx = t3;
    xi_st32(XI_PTR(unsigned char *, param_1 + 4u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 8u), (uint32_t)(0u));
    { pnx_callee_eax = (*out_eax); file_buffer_alloc_and_read(0u, XI_CAST(unsigned char *, param_1), reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), reg_ebp, reg_ebx, reg_edi, (*out_esi), (pnx_sp0_src - 0xcu), 1u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    *out_esi = in_esi;
    { *out_eax = param_1; return; }
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10113020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtDataSetSubB_do_ctor_10113020.h"
#include "FDtFileParser_ctor_1010c8b0.h"
#include "FileMng_ResolveOrExit_101c4af0.h"
#include "XiFileManager_ctor_101c4530.h"
#include "XiFileManager_fileSystemInit_101c4590.h"

void FDtDataSetSubB_do_ctor(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_ecx = param_1;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;

    *out_edx = in_edx;
    t1 = FDtFileParser_ctor(XI_CAST(unsigned char *, param_1), param_3, 0u, (*out_edx), reg_esi, (pnx_sp0_src - 0x14u), out_edx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_eax = eax;
    *out_edx = edx;
    t3 = XiFileManager_ctor(XI_CAST(uint32_t *, param_1 + 0x8e8u), 1u, 0u);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    xi_st32(XI_PTR(unsigned char *, param_1), (uint32_t)(0x10332f70u));
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t5 = XiFileManager_fileSystemInit(0u, XI_CAST(unsigned char *, param_1 + 0x8e8u), 0u, 0x100u, 0u, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x978u), (uint32_t)(0x16b5u));
    *out_eax = eax;
    *out_edx = edx;
    t7 = FileMng_ResolveOrExit(0u, XI_CAST(unsigned char *, param_1 + 0x8e8u), 0x16b5u, (*out_eax), (*out_edx), reg_esi, (pnx_sp0_src - 0x10u), &reg_ecx, out_edx, &pnx_callee_esi);
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x97cu), (uint32_t)(eax));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x980u), (uint32_t)(0u));
    reg_esi = in_esi;
    reg_edi = in_edi;
    *out_edx = edx;
    { *out_eax = param_1; return; }
}

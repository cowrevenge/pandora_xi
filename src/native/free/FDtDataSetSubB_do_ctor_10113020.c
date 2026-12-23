/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10113020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtDataSetSubB_do_ctor_10113020.h"
#include "FDtFileParser_ctor_1010c8b0.h"
#include "FileMng_ResolveOrExit_101c4af0.h"
#include "XiFileManager_ctor_101c4530.h"
#include "XiFileManager_fileSystemInit_101c4590.h"

void FDtDataSetSubB_do_ctor(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    FDtFileParser_ctor(XI_CAST(unsigned char *, param_1), (*out_eax), 0u, (*out_edx), in_esi, (pnx_esp - 0xcu), &pnx_callee_edx);
      (XiFileManager_ctor(XI_CAST(uint32_t *, (uint32_t)((int)param_1 + 0x8e8)), 1u, 0u), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10332f70u));
      XiFileManager_fileSystemInit(0u, XI_CAST(unsigned char *, 0u), (uint32_t)((int)param_1 + 0x8e8), 0u, 256u, in_cf, in_df, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      xi_st32(XI_PTR(unsigned char *, param_1) + (2424), (uint32_t)(0x16b5));
      uVar1 = FileMng_ResolveOrExit(0u, XI_CAST(unsigned char *, 0u), (param_1 + 2280u), 5813u, (*out_edx), in_esi, (pnx_esp - 0x8u), &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
      xi_st32(XI_PTR(unsigned char *, param_1) + (2428), (uint32_t)(uVar1));
      xi_st32(XI_PTR(unsigned char *, param_1) + (2432), (uint32_t)(0));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d2840.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DXGetImageInfoFromFileInMemory_102d2840.h"
#include "CD3DXImage_Load_102dd405.h"
#include "CD3DXImage_ctor_102daff3.h"
#include "CD3DXImage_dtor_102db00c.h"

void D3DXGetImageInfoFromFileInMemory(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    int iVar1;
    int iVar2;
    uint8_t local_58[84];
    *out_eax = (CD3DXImage_ctor(XI_CAST(uint32_t *, (*out_ecx))), 0u);
      iVar1 = CD3DXImage_Load(0u, XI_CAST(unsigned char *, 0u), (uint32_t)(uintptr_t)(local_58), param_1, param_2, param_3, 0, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      iVar2 = 0;
      if (iVar1 < 0) {
        iVar2 = iVar1;
      }
      *out_eax = (CD3DXImage_dtor(XI_PTRP(unsigned char *, local_58), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *out_eax = (uint32_t)(iVar2); return;
/* COW_LIFTED END */
}

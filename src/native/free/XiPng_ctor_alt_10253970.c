/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10253970.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiPng_ctor_alt_10253970.h"
#include "CYyIcon_CYyIcon_ctor_10026890.h"
#include "Mem_AllocDefault_1002c890.h"
#include "XiPng_XiPng_clear_102539e0.h"
#include "XiPng_XiPng_load_from_file_10253a40.h"

void XiPng_ctor_alt(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    int iVar2;
    uint32_t uVar3;
    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x1033ce54u));
      *out_eax = (XiPng_XiPng_clear(XI_CAST(uint32_t *, param_1)), 0u);
      iVar2 = 4 - (int)param_2;
      do {
        cVar1 = xi_ld8(XI_PTR(unsigned char *, param_2) + (0));
        xi_st8(XI_PTR(unsigned char *, param_2 + 1u * (uint32_t)((int)param_1 + iVar2)), (uint8_t)(cVar1));
        param_2 = param_2 + 1;
      } while (cVar1 != '\0');
      cVar1 = XiPng_XiPng_load_from_file(XI_CAST(struct XiPng *, (*out_ecx)), param_3, 0u, 0u, 0u, in_ebx, in_edi, (*out_edx), 0u, 0u, 0u, 0u, in_zf, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      if (cVar1 != '\0') {
        iVar2 = Mem_AllocDefault(124u, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_ecx, &pnx_callee_edx);
        if (iVar2 != 0) {
          uVar3 = CYyIcon_CYyIcon_ctor(0u, XI_CAST(struct CYyIcon *, 0), xi_ld32(XI_PTR(unsigned char *, param_1) + (516)), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (516))), in_ebx, in_edi, (*out_edx), in_esi, in_zf, in_esi, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
          xi_st32(XI_PTR(unsigned char *, param_1) + (520), (uint32_t)(uVar3));
          *out_eax = (uint32_t)(param_1); return;
        }
        xi_st32(XI_PTR(unsigned char *, param_1) + (520), (uint32_t)(0));
      }
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}

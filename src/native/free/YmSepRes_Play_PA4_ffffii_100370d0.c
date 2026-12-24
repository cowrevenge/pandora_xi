/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100370d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSepRes_Play_PA4_ffffii_100370d0.h"
#include "CYySoundElem_Constructor_100369f0.h"
#include "YmGetMem_or_error_100286b0.h"
#include "YmResource_AddRef_10071e90.h"

void YmSepRes_Play_PA4_ffffii(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t param_7, uint32_t param_8, uint32_t param_9, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t this_00;
    int iVar1;
    this_00 = (uint32_t)YmGetMem_or_error(0u, XI_CAST(unsigned char *, 0u), param_1, 749u, 3u, (*out_edx), in_esi, in_esi, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      if (this_00 != (uint32_t)0x0) {
        iVar1 = (CYySoundElem_Constructor(this_00, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
        if (iVar1 != 0) {
          (YmResource_AddRef(param_1, (*out_eax), param_1, (*out_edx), &pnx_callee_eax, &pnx_callee_edx), 0u);
          xi_st32(XI_PTR(unsigned char *, iVar1) + (260), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (20))));
          xi_st32(XI_PTR(unsigned char *, iVar1) + (412), (uint32_t)(param_2));
          if (param_2 != (uint32_t)0x0) {
            xi_st32(XI_PTR(unsigned char *, iVar1) + (416), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (0))));
            xi_st32(XI_PTR(unsigned char *, iVar1) + (420), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (4))));
            xi_st32(XI_PTR(unsigned char *, iVar1) + (424), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (8))));
            xi_st32(XI_PTR(unsigned char *, iVar1) + (428), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (12))));
          }
          xi_st32(XI_PTR(unsigned char *, iVar1) + (432), (uint32_t)(param_3));
          xi_st32(XI_PTR(unsigned char *, iVar1) + (436), (uint32_t)(param_4));
          xi_st32(XI_PTR(unsigned char *, iVar1) + (464), (uint32_t)(param_6));
          xi_st32(XI_PTR(unsigned char *, iVar1) + (440), (uint32_t)(param_5));
          xi_st16(XI_PTR(unsigned char *, iVar1) + (446), (uint16_t)((uint16_t)param_9));
          xi_st32(XI_PTR(unsigned char *, iVar1) + (468), (uint32_t)(param_7));
          xi_st32(XI_PTR(unsigned char *, iVar1) + (472), (uint32_t)(param_8));
          xi_st32(XI_PTR(unsigned char *, iVar1) + (476), (uint32_t)(0));
          *out_eax = (uint32_t)(iVar1); return;
        }
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}

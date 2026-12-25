/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b71e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeStopOwnAction_100b71e0.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "XiAtelBuff_IdleDefMotion_1008da00.h"
#include "XiAtelBuff_KillLastAction_10087d40.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"
#include "XiSkeletonActor_fn_100d5430_100d5430.h"

void XiEvent_CodeStopOwnAction(uint32_t param_1, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    uint32_t uVar2;
    if ((xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + 4u * (uint32_t)(xi_ld16(XI_PTR(unsigned char *, param_1) + (2))))) != 0) &&
         ((xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + 4u * (uint32_t)(xi_ld16(XI_PTR(unsigned char *, param_1) + (2)))))) + (288)) >> 9 & 1) != 0)) {
        *out_eax = (XiAtelBuff_KillLastAction(XI_CAST(unsigned char *, (*out_ecx)), (*out_eax), (pnx_esp - 0x4u), &pnx_callee_eax), 0u);
        uVar2 = (XiEvent_XiEvent_get_operand_value(XI_CAST(uint32_t *, in_esi), 1u, &pnx_callee_eax), 0u);
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + 4u * (uint32_t)(xi_ld16(XI_PTR(unsigned char *, param_1) + (2)))))) + (420), (uint32_t)(uVar2));
        *out_eax = (XiAtelBuff_IdleDefMotion(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), in_esi, in_esi, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
        cVar1 = CYyObject_IsKindOf(XI_CAST(unsigned char *, (*out_ecx)), 271781564u, (*out_edx), &pnx_callee_eax, &pnx_callee_edx);
        if (cVar1 != '\0') {
          xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + 4u * (uint32_t)(xi_ld16(XI_PTR(unsigned char *, param_1) + (2)))))) + (160))) + (1992), (uint32_t)(uVar2));
          xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + 4u * (uint32_t)(xi_ld16(XI_PTR(unsigned char *, param_1) + (2)))))) + (160))) + (2008), (uint32_t)(0x20202020));
          *out_eax = XiSkeletonActor_fn_100d5430(XI_CAST(struct XiSkeletonActor *, (*out_ecx)), 0u, &pnx_callee_edx);
        }
      }
      xi_st16(XI_PTR(unsigned char *, param_1) + (598), (uint16_t)((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (598)) + 5));
      return;
/* COW_LIFTED END */
}

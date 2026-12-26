/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d1190.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSkeletonActor_ChoosePendingPartStep_100d1190.h"
#include "CXiActor_GetModelByteEE_10084400.h"
#include "CXiSkeletonActor_FindListEntry_100d4540.h"
#include "XiActor_GetGameStatus_10084390.h"

void CXiSkeletonActor_ChoosePendingPartStep(uint32_t param_1, uint32_t in_eax, uint32_t in_esi, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    int iVar2;
    uVar1 = (XiActor_GetGameStatus(param_1, &pnx_callee_eax), pnx_callee_eax);
      switch(uVar1) {
      default:
        iVar2 = CXiActor_GetModelByteEE(XI_CAST(unsigned char *, in_esi));
        if ((-1 < iVar2) && ((iVar2 < 2 || (iVar2 == 6)))) {
          xi_st8(XI_PTR(unsigned char *, param_1) + (2212), (uint8_t)(1));
        }
        break;
      case 1:
        iVar2 = CXiActor_GetModelByteEE(XI_CAST(unsigned char *, (*out_ecx)));
        if ((-1 < iVar2) && ((iVar2 < 2 || (iVar2 == 6)))) {
          xi_st8(XI_PTR(unsigned char *, param_1) + (2212), (uint8_t)(2));
          return;
        }
        break;
      case 2:
        iVar2 = CXiActor_GetModelByteEE(XI_CAST(unsigned char *, (*out_ecx)));
        if ((-1 < iVar2) && ((iVar2 < 2 || (iVar2 == 6)))) {
          xi_st8(XI_PTR(unsigned char *, param_1) + (2212), (uint8_t)(1));
        }
        xi_st32(XI_PTR(unsigned char *, param_1) + (2008), (uint32_t)(0x20202020));
        return;
      case 3:
        iVar2 = CXiActor_GetModelByteEE(XI_CAST(unsigned char *, (*out_ecx)));
        if ((-1 < iVar2) && (((iVar2 < 2 || (iVar2 == 6)) && (iVar2 = (CXiSkeletonActor_FindListEntry(XI_CAST(uint32_t *, (*out_ecx)), 1u, &pnx_callee_eax), pnx_callee_eax), iVar2 == 0)))) {
          xi_st8(XI_PTR(unsigned char *, param_1) + (2212), (uint8_t)(2));
        }
        xi_st32(XI_PTR(unsigned char *, param_1) + (2008), (uint32_t)(0x20202020));
        return;
      case 8:
      case 9:
      case 0x1a:
      case 0x1b:
      case 0x1d:
      case 0x1e:
      case 0x22:
      case 0x23:
      case 0x24:
      case 0x25:
      case 0x2d:
      case 0x2e:
        break;
      case 0x31:
        xi_st8(XI_PTR(unsigned char *, param_1) + (2212), (uint8_t)(5));
        return;
      }
      return;
/* COW_LIFTED END */
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d39e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_OpenFurniture_101d39e0.h"
#include "CTkInspect_fn_100eb490_100eb490.h"
#include "Mem_AllocDefault_1002c890.h"
#include "YkFurniture_ctor_101cd3b0.h"
#include "YkMyroom_YkMyroom_Locate_101d5e50.h"
#include "YkMyroom_YkMyroom_place_furniture_by_item_101d4ba0.h"

void YkMyroom_OpenFurniture(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t piVar1;
    int iVar2;
    iVar2 = (uint32_t)(param_4 == 9) * 0x51 + (param_3 & 0xff);
      piVar1 = (uint32_t)(param_1 + 0x4c + iVar2 * 4);
      iVar2 = (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1 + 0x4c + iVar2 * 4));
      if (iVar2 == 0) {
        iVar2 = Mem_AllocDefault(244u, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_ecx, &pnx_callee_edx);
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = YkFurniture_ctor(XI_CAST(unsigned char *, (*out_ecx)), param_2, param_3, param_4, param_5, 0u, 0u, 0u, (pnx_esp - 0x14u), param_2, param_3, param_5, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        }
        xi_st32(XI_PTR(unsigned char *, piVar1) + (0), (uint32_t)(iVar2));
        xi_st16(XI_PTR(unsigned char *, param_1) + (72), (uint16_t)((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (72)) + 1));
        iVar2 = CTkInspect_fn_100eb490(param_4, param_3, &pnx_callee_edx);
        if ((xi_ld8(XI_PTR(unsigned char *, iVar2) + (17)) & 0x40) != 0) {
          (YkMyroom_YkMyroom_Locate(XI_CAST(struct YkMyroom *, (*out_ecx)), xi_ld32(XI_PTR(unsigned char *, piVar1) + (0)), (*out_edx), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_edx), 0u);
        }
        (YkMyroom_YkMyroom_place_furniture_by_item((*out_ecx), iVar2, 0u, &pnx_callee_edx), 0u);
        iVar2 = xi_ld32(XI_PTR(unsigned char *, piVar1) + (0));
      }
      *out_eax = (uint32_t)(iVar2); return;
/* COW_LIFTED END */
}

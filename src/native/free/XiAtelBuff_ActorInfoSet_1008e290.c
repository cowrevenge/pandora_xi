/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008e290.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_ActorInfoSet_1008e290.h"
#include "NetCellFont_SelectNext_100e8c70.h"
#include "YkWndPartyLeader1_fn_100e8b80_100e8b80.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"
#include "menu_raid2_fn_101cc550_101cc550.h"

void XiAtelBuff_ActorInfoSet(uint32_t param_1, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    int iVar2;
    uint32_t uVar3;
    xi_st32(XI_PTR(unsigned char *, param_1) + (464), (uint32_t)(0));
      iVar2 = menu_fulllog_fn_101cc4f0();
      uVar3 = xi_ld32(XI_PTR(unsigned char *, iVar2) + (120));
      if ((1 < xi_ld8(XI_PTR(unsigned char *, param_1) + (511))) && (xi_ld8(XI_PTR(unsigned char *, param_1) + (511)) < 100)) {
        xi_st32(XI_PTR(unsigned char *, param_1) + (464), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (464)) | 0x400));
      }
      if (uVar3 == xi_ld32(XI_PTR(unsigned char *, param_1) + (120))) {
        xi_st32(XI_PTR(unsigned char *, param_1) + (464), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (464)) | 0x200));
      }
      if ((xi_ld32(XI_PTR(unsigned char *, param_1) + (120)) & 0xff000000) == 0) {
        uVar3 = xi_ld32(XI_PTR(unsigned char *, param_1) + (464)) | 1;
      }
      else {
        if ((xi_ld32(XI_PTR(unsigned char *, param_1) + (288)) & 0x2000) == 0) {
          uVar3 = xi_ld32(XI_PTR(unsigned char *, param_1) + (464)) | 2;
        }
        else {
          uVar3 = xi_ld32(XI_PTR(unsigned char *, param_1) + (464)) | 0x10;
        }
        xi_st32(XI_PTR(unsigned char *, param_1) + (464), (uint32_t)(uVar3));
        if ((xi_ld32(XI_PTR(unsigned char *, param_1) + (300)) >> 0xd & 1) != 0) {
          xi_st32(XI_PTR(unsigned char *, param_1) + (464), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (464)) | 0x100));
        }
        if ((xi_ld32(XI_PTR(unsigned char *, param_1) + (300)) >> 0x16 & 1) == 0) {
          iVar2 = (menu_raid2_fn_101cc550(in_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
          if (iVar2 != param_1) goto L_1008e34f;
          uVar3 = xi_ld32(XI_PTR(unsigned char *, param_1) + (464)) | 0x800;
        }
        else {
          uVar3 = xi_ld32(XI_PTR(unsigned char *, param_1) + (464)) | 0x1000;
        }
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (464), (uint32_t)(uVar3));
    L_1008e34f:
      cVar1 = (int8_t)xi_ld8(XI_PTR(unsigned char *, param_1) + (238));
      if (cVar1 == '\x03') {
        xi_st32(XI_PTR(unsigned char *, param_1) + (464), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (464)) | 0x20));
      }
      if (cVar1 == '\x05') {
        xi_st32(XI_PTR(unsigned char *, param_1) + (464), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (464)) | 0x80));
      }
      if (cVar1 == '\x04') {
        xi_st32(XI_PTR(unsigned char *, param_1) + (464), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (464)) | 0x40));
      }
      iVar2 = YkWndPartyLeader1_fn_100e8b80(0u, 0u, &pnx_callee_ecx, &pnx_callee_edx);
      while (iVar2 != 0) {
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, iVar2) + (20)) == (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (120))) {
          xi_st32(XI_PTR(unsigned char *, param_1) + (464), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (464)) | 4));
        }
        iVar2 = NetCellFont_SelectNext((*out_edx), (*out_edx), &pnx_callee_eax, &pnx_callee_edx);
      }
      iVar2 = YkWndPartyLeader1_fn_100e8b80(5u, 5u, &pnx_callee_ecx, &pnx_callee_edx);
      while (iVar2 != 0) {
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, iVar2) + (20)) == (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (120))) {
          xi_st32(XI_PTR(unsigned char *, param_1) + (464), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (464)) | 8));
        }
        iVar2 = NetCellFont_SelectNext((*out_edx), (*out_edx), &pnx_callee_eax, &pnx_callee_edx);
      }
      return;
/* COW_LIFTED END */
}

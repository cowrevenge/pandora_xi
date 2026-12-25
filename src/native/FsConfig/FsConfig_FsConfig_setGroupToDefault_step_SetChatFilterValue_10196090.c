/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10196090.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsConfig_FsConfig_setGroupToDefault_step_SetChatFilterValue_10196090.h"
#include "SetChatFilterValue_10193bc0.h"
#include "config_get_value_10193850.h"

void FsConfig_FsConfig_setGroupToDefault_step_SetChatFilterValue(uint32_t *param_1, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_ebx = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    int iVar2;
    int iVar3;
    iVar3 = 0x4a4;
      do {
    iVar2 = (uint32_t)(uintptr_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 4u)) + iVar3);
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, iVar2) + (4)) == 0x43) {
          uVar1 = (config_get_value(171u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        }
        else {
          uVar1 = xi_ld32(XI_PTR(unsigned char *, iVar2) + (32));
        }
        xi_st32(XI_PTR(unsigned char *, iVar2) + (8), (uint32_t)(uVar1));
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, iVar2) + (36)) != 0) {
          *out_eax = (SetChatFilterValue(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), xi_ld32(XI_PTR(unsigned char *, iVar2) + (4)), uVar1, in_edi, (*out_edx), in_esi, in_esi, (pnx_esp - 0xcu), &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        }
        iVar3 = iVar3 + 0x2c;
      } while (iVar3 < 0x86d);
    iVar3 = (uint32_t)(uintptr_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 4u)));
      if ((int32_t)xi_ld32(XI_PTR(unsigned char *, iVar3) + (6824)) == 0x43) {
        uVar1 = (config_get_value(171u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        xi_st32(XI_PTR(unsigned char *, iVar3) + (6828), (uint32_t)(uVar1));
      }
      else {
        xi_st32(XI_PTR(unsigned char *, iVar3) + (6828), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, iVar3) + (6852))));
      }
      if ((int32_t)xi_ld32(XI_PTR(unsigned char *, iVar3) + (6856)) != 0) {
        *out_eax = (SetChatFilterValue(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), xi_ld32(XI_PTR(unsigned char *, iVar3) + (6824)), xi_ld32(XI_PTR(unsigned char *, iVar3) + (6828)), in_edi, (*out_edx), in_esi, in_esi, (pnx_esp - 0xcu), &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
      }
    iVar3 = (uint32_t)(uintptr_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 4u)));
      if ((int32_t)xi_ld32(XI_PTR(unsigned char *, iVar3) + (7748)) == 0x43) {
        uVar1 = (config_get_value(171u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        xi_st32(XI_PTR(unsigned char *, iVar3) + (7752), (uint32_t)(uVar1));
      }
      else {
        xi_st32(XI_PTR(unsigned char *, iVar3) + (7752), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, iVar3) + (7776))));
      }
      if ((int32_t)xi_ld32(XI_PTR(unsigned char *, iVar3) + (7780)) != 0) {
        *out_eax = (SetChatFilterValue(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), xi_ld32(XI_PTR(unsigned char *, iVar3) + (7748)), xi_ld32(XI_PTR(unsigned char *, iVar3) + (7752)), in_edi, (*out_edx), in_esi, in_esi, (pnx_esp - 0xcu), &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
      }
    iVar3 = (uint32_t)(uintptr_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 4u)));
      if ((int32_t)xi_ld32(XI_PTR(unsigned char *, iVar3) + (7880)) == 0x43) {
        uVar1 = (config_get_value(171u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        xi_st32(XI_PTR(unsigned char *, iVar3) + (7884), (uint32_t)(uVar1));
      }
      else {
        xi_st32(XI_PTR(unsigned char *, iVar3) + (7884), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, iVar3) + (7908))));
      }
      if ((int32_t)xi_ld32(XI_PTR(unsigned char *, iVar3) + (7912)) != 0) {
        *out_eax = (SetChatFilterValue(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), xi_ld32(XI_PTR(unsigned char *, iVar3) + (7880)), xi_ld32(XI_PTR(unsigned char *, iVar3) + (7884)), in_edi, (*out_edx), in_esi, in_esi, (pnx_esp - 0xcu), &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
      }
    iVar3 = (uint32_t)(uintptr_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 4u)));
      if ((int32_t)xi_ld32(XI_PTR(unsigned char *, iVar3) + (8936)) == 0x43) {
        uVar1 = (config_get_value(171u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        xi_st32(XI_PTR(unsigned char *, iVar3) + (8940), (uint32_t)(uVar1));
      }
      else {
        xi_st32(XI_PTR(unsigned char *, iVar3) + (8940), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, iVar3) + (8964))));
      }
      if ((int32_t)xi_ld32(XI_PTR(unsigned char *, iVar3) + (8968)) != 0) {
        *out_eax = (SetChatFilterValue(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), xi_ld32(XI_PTR(unsigned char *, iVar3) + (8936)), xi_ld32(XI_PTR(unsigned char *, iVar3) + (8940)), in_edi, (*out_edx), in_esi, in_esi, (pnx_esp - 0xcu), &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
      }
    iVar3 = (uint32_t)(uintptr_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 4u)));
      if ((int32_t)xi_ld32(XI_PTR(unsigned char *, iVar3) + (8980)) == 0x43) {
        uVar1 = (config_get_value(171u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        xi_st32(XI_PTR(unsigned char *, iVar3) + (8984), (uint32_t)(uVar1));
      }
      else {
        xi_st32(XI_PTR(unsigned char *, iVar3) + (8984), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, iVar3) + (9008))));
      }
      if ((int32_t)xi_ld32(XI_PTR(unsigned char *, iVar3) + (9012)) != 0) {
        *out_eax = (SetChatFilterValue(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), xi_ld32(XI_PTR(unsigned char *, iVar3) + (8980)), xi_ld32(XI_PTR(unsigned char *, iVar3) + (8984)), in_edi, (*out_edx), in_esi, in_esi, (pnx_esp - 0xcu), &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
      }
      return;
/* COW_LIFTED END */
}

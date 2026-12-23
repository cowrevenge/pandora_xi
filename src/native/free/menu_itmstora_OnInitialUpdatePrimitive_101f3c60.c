/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f3c60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_itmstora_OnInitialUpdatePrimitive_101f3c60.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "gcItemMaxSpaceGet_100eb940.h"
#include "menu_itmstora_fn_100ec470_100ec470.h"
#include "menu_itmstora_fn_101f4060_101f4060.h"
#include "menu_roomlist_fn_100f97a0_100f97a0.h"
#include "mog_locker_lease_valid_101cc470.h"

void menu_itmstora_OnInitialUpdatePrimitive(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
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
    char cVar1;
    short sVar2;
    int iVar3;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0) {
        return;
      }
      cVar1 = menu_itmstora_fn_100ec470();
      if (cVar1 == '\0') {
        (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, (*out_ecx)), 5u, 6u, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
      }
      cVar1 = gcItemMaxSpaceGet(xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10666e44u)) + (0)), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10666e44u)) + (0))), &pnx_callee_ecx);
      if (cVar1 == '\0') {
        (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, (*out_ecx)), 5u, 7u, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
      }
      iVar3 = (menu_roomlist_fn_100f97a0((XI_GLOBAL(uint32_t, 0x104dfd98u)), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      if (iVar3 == 0) {
        (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, (*out_ecx)), 5u, 3u, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
      }
      cVar1 = gcItemMaxSpaceGet(xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10666e50u)) + (0)), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10666e50u)) + (0))), &pnx_callee_ecx);
      if (cVar1 == '\0') {
        (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, (*out_ecx)), 5u, 10u, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
      }
      cVar1 = gcItemMaxSpaceGet(xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10666e54u)) + (0)), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10666e54u)) + (0))), &pnx_callee_ecx);
      if (cVar1 == '\0') {
        (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, (*out_ecx)), 5u, 11u, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
      }
      cVar1 = gcItemMaxSpaceGet(xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10666e58u)) + (0)), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10666e58u)) + (0))), &pnx_callee_ecx);
      if (cVar1 == '\0') {
        (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, (*out_ecx)), 5u, 12u, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
      }
      cVar1 = gcItemMaxSpaceGet(xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10666e5cu)) + (0)), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10666e5cu)) + (0))), &pnx_callee_ecx);
      if (cVar1 == '\0') {
        (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, (*out_ecx)), 5u, 13u, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
      }
      cVar1 = gcItemMaxSpaceGet(xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10666e60u)) + (0)), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10666e60u)) + (0))), &pnx_callee_ecx);
      if (cVar1 == '\0') {
        (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, (*out_ecx)), 5u, 14u, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
      }
      cVar1 = gcItemMaxSpaceGet(xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10666e64u)) + (0)), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10666e64u)) + (0))), &pnx_callee_ecx);
      if (cVar1 == '\0') {
        (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, (*out_ecx)), 5u, 15u, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
      }
      cVar1 = gcItemMaxSpaceGet(xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10666e68u)) + (0)), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10666e68u)) + (0))), &pnx_callee_ecx);
      if (cVar1 == '\0') {
        (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, (*out_ecx)), 5u, 16u, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
      }
      cVar1 = (mog_locker_lease_valid(&pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      if (cVar1 == '\0') {
        (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, (*out_ecx)), 5u, 5u, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
      }
      if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663468u))) + (112)) == '\0') {
        (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, (*out_ecx)), 5u, 2u, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, (*out_ecx)), 5u, 3u, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, (*out_ecx)), 5u, 5u, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
      }
      else if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663468u))) + (113)) != '\x01') goto L_101f3e02;
      (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, (*out_ecx)), 5u, 4u, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    L_101f3e02:
      sVar2 = (menu_itmstora_fn_101f4060(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663468u))) + (92))) + (0)), &pnx_callee_eax), 0u);
      if (sVar2 != 0x11) {
        (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, (*out_ecx)), 5, (int)sVar2, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
      }
      sVar2 = (menu_itmstora_fn_101f4060(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))) + (100)), &pnx_callee_eax), 0u);
      if (sVar2 != 0x11) {
        (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, (*out_ecx)), 5, (int)sVar2, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
      }
      return;
/* COW_LIFTED END */
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101dadd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_do_mog_locker_lease_valid_101dadd0.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "YkWndItem_Open_101f23a0.h"
#include "mog_locker_lease_valid_101cc470.h"

void menu_do_mog_locker_lease_valid(uint32_t param_1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    cVar1 = (mog_locker_lease_valid(out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
      if (cVar1 == '\0') {
        *out_eax = (YkWndItem_Open(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), param_1, in_ebp, in_ebx, in_edi, in_esi, in_zf, in_esi, (pnx_esp - 0x8u), out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (*out_eax));
        *out_eax = ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), (*out_eax), 182u, 0u, 0u, 0u, (*out_edx), 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), 182u, 0u, 0u, out_eax, out_edx);
        *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
      }
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
/* COW_LIFTED END */
}

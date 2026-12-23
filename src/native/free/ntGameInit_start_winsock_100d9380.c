/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d9380.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntGameInit_start_winsock_100d9380.h"
#include "NT_SYS_BASE_dtor_100d9430.h"
#include "call_WSAStartup_100d93e0.h"
#include "ntGameInit_start_winsock_inner_step_100d9410.h"
#include "ntGameInit_start_winsock_return_false_helper_100d9460.h"

void ntGameInit_start_winsock(uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if ((XI_GLOBAL(uint32_t, 0x1048fdfcu)) == 0) {
        iVar1 = call_WSAStartup(0u, 0u, &pnx_callee_eax);
        if (iVar1 != 0) {
          *out_eax = (uint32_t)(0xffffffff); return;
        }
        iVar1 = (ntGameInit_start_winsock_inner_step(&pnx_callee_eax), 0u);
        if (iVar1 != 0) {
          *out_eax = (uint32_t)(0xffffffff); return;
        }
        iVar1 = (NT_SYS_BASE_dtor(&pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        if (iVar1 != 0) {
          *out_eax = (uint32_t)(0xffffffff); return;
        }
        iVar1 = (ntGameInit_start_winsock_return_false_helper(&pnx_callee_eax), 0u);
        if (iVar1 != 0) {
          *out_eax = (uint32_t)(0xffffffff); return;
        }
        XI_GLOBAL(uint32_t, 0x1048fdfcu) = (uint32_t)(1);
;
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}

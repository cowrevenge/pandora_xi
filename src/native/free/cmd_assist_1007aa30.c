/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007aa30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_assist_1007aa30.h"
#include "YkMyroom_fn_101cbdf0_101cbdf0.h"
#include "send_0x01A_action_wrapper_100780a0.h"

void cmd_assist(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    uint32_t puVar2;
    cVar1 = YkMyroom_fn_101cbdf0(1u, 0u);
      if (cVar1 == '\0') {
        puVar2 = (uint32_t)((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1007a1c0u)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4)), 1, 0, 0);
        if (puVar2 != (uint32_t)0x0) {
          (send_0x01A_action_wrapper(xi_ld32(XI_PTR(unsigned char *, puVar2) + (0)), xi_ld32(XI_PTR(unsigned char *, puVar2) + (4)), 0xc, 0, 0, 0u, 0u), 0u);
        }
      }
      *out_eax = (uint32_t)(param_3); return;
/* COW_LIFTED END */
}

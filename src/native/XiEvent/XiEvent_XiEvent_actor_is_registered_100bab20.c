/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100bab20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_XiEvent_actor_is_registered_100bab20.h"

void XiEvent_XiEvent_actor_is_registered(uint32_t param_1, uint32_t param_2)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    if ((xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (608))) + (384)) & 1) != 0) {
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (608))) + (388), (uint32_t)(param_2));
        puVar1 = (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (608)) + 0x180);
        xi_st32(XI_PTR(unsigned char *, puVar1) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, puVar1) + (0)) & 0xfffffffe));
      }
      return;
/* COW_LIFTED END */
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10074600.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSchedulerRes_dtor_thunk_10074600.h"
#include "YmSchedulerRes_dtor_10071c10.h"

uint32_t YmSchedulerRes_dtor_thunk(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
return YmSchedulerRes_dtor(XI_CAST(unsigned char *, in_edx), (uint32_t)(uintptr_t)(self - 0x30u), in_eax, in_edx, pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);         return;
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10265b90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FitFont_CreateEvent_10265b90.h"

uint32_t FitFont_CreateEvent(unsigned char *self, uint32_t arg1, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    ;

    *out_eax = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291b8u)), 0x10u, 0u, 0u, 0u, 4u, 0u, (uint32_t)(uintptr_t)(arg1), 0u, 0u);   /* kernel32.dll!CreateEventA */
    xi_st32(self + (0), (uint32_t)(t1));
    *out_esi = in_esi;
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}

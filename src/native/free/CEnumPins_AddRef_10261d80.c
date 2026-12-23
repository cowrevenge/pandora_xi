/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10261d80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CEnumPins_AddRef_10261d80.h"

void CEnumPins_AddRef(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    t1 = arg_0x4 + 0x14u;
    arg_0x4 = (uint32_t)(t1);
    ((void)pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329198u))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(in_edx))); return;
}

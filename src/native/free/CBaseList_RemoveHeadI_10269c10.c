/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10269c10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseList_RemoveHeadI_10269c10.h"
#include "CBaseList_RemoveI_10269c30.h"

void CBaseList_RemoveHeadI(unsigned char *self, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
CBaseList_RemoveI((unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(xi_ld32(self + (0))), (pnx_esp - 0x8u));
    return;
}

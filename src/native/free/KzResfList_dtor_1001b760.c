/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001b760.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzResfList_dtor_1001b760.h"
#include "KzNode_dtor_1002c790.h"
#include "KzResfList_KzResfList_release_owned_1001b7d0.h"

void KzResfList_dtor(unsigned char *self, uint32_t saved_esi, uint32_t pnx_sp0_src, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
xi_st32(self + (0), (uint32_t)(0x1032a2e0u));

    *out_esi = (uint32_t)(uintptr_t)(self);
    (KzResfList_KzResfList_release_owned((struct KzResfList *)(uintptr_t)(uintptr_t)(self), 0u, 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_edx), 0u);
    *out_esi = saved_esi;

    (KzNode_dtor((uint32_t *)(uintptr_t)(uintptr_t)(self)), 0u);
}

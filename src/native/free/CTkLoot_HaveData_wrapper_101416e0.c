/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101416e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkLoot_HaveData_wrapper_101416e0.h"
#include "CTkLoot_HaveData_1013eff0.h"
#include "CTkLoot_OpenLoot_1013f060.h"

void CTkLoot_HaveData_wrapper(uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    *out_edx = in_edx;
    t1 = (CTkLoot_HaveData(&pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t2 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_101416fa;
    }
    eax = t1;
    edx = t2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = edx;
    CTkLoot_OpenLoot((XI_GLOBAL(uint32_t, 0x10578214u)), 0u, 0u, 0u, 0u, pnx_esp, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)); return;
L_101416fa: ;
    *out_edx = edx;
    return;
}

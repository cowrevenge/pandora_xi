/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10187030.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneMap_ReleaseChain_10187030.h"
#include "XiZone_DestroyChildList_10188a10.h"
#include "ZoneMap_ReleaseChain_10187030.h"

uint32_t ZoneMap_ReleaseChain(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = in_eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (xi_ld32(self + (4)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = xi_ld32(self + (4));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = ZoneMap_ReleaseChain(XI_CAST(unsigned char *, ecx), in_eax, in_edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    *out_esi = (uint32_t)(uintptr_t)(self);
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = (uint32_t)(uintptr_t)((XiZone_DestroyChildList((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, 0u, 0u, edx, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
    xi_st8(self + (328), (uint8_t)(0u));
    *out_esi = in_esi;
    return (uint32_t)(eax);
}

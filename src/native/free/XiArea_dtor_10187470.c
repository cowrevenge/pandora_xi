/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10187470.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiArea_dtor_10187470.h"
#include "XiArea_Unlink_10188940.h"
#include "XiZone_DestroyChildList_10188a10.h"

uint32_t XiArea_dtor(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t t1;
    uint32_t t2;
    xi_st32(self + (0), (uint32_t)(0x103367b8u));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u))) + (452)) != (uint32_t)(uintptr_t)(self))
    {
        eax = (XI_GLOBAL(uint32_t, 0x1065cb04u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1065cb04u));
        xi_st32(XI_PTR(unsigned char *, eax) + (452), (uint32_t)(0u));
    }
    *out_esi = (uint32_t)(uintptr_t)(self);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((XiZone_DestroyChildList((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, 0u, 0u, in_edx, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
    t2 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_esi = in_esi;
    *out_edx = t2;
    XiArea_Unlink((uint32_t)(uintptr_t)(self), pnx_esp, (uint32_t *)(uintptr_t)(out_edx)); return (uint32_t)(eax);
}

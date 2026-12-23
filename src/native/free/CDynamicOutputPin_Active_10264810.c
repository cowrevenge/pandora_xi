/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10264810.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CDynamicOutputPin_Active_10264810.h"
#include "CBaseOutputPin_Active_10263240.h"

uint32_t CDynamicOutputPin_Active(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    if (xi_ld32(self + (208)) == 0u) goto L_10264836;
    eax = xi_ld32(self + (208));
    if (xi_ld32(self + (212)) == 0u) goto L_10264836;
    ecx = xi_ld32(self + (212));
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291fcu))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
    t2 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = t2;
    return (uint32_t)(uintptr_t)(CBaseOutputPin_Active(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), pnx_esp, (uint32_t *)(uintptr_t)(out_eax)));
L_10264836: ;
    return 0x80004005u;
    return eax;
}

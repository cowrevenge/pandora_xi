/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fbd00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapList_OnDestroyPrimitive_101fbd00.h"
#include "YkWndMapList_DisableEdit_101fbe40.h"

uint32_t YkWndMapList_OnDestroyPrimitive(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if (xi_ld32(self + (56)) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (56));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        (YkWndMapList_DisableEdit(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, eax, in_edx, in_esi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
        t1 = (*out_edx);
        edx = t1;
    }
    t2 = (XI_GLOBAL(uint32_t, 0x10663888u));
    xi_st32(XI_PTR(unsigned char *, t2) + (148), (uint32_t)(0u));
    xi_st16(XI_PTR(unsigned char *, t2) + (122), (uint16_t)(0u));
    *out_edx = edx;
    return (uint32_t)(eax);
}

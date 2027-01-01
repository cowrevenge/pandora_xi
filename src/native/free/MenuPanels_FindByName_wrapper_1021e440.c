/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021e440.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_FindByName_wrapper_1021e440.h"
#include "MenuPanels_FindByName_1021e3b0.h"

uint32_t MenuPanels_FindByName_wrapper(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_cf, uint32_t in_ebx, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) == 0u)
    {
        edx = in_edx;
        ebp = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        ebp = 0u;
        esi = arg2;
        edi = arg1;
L_1021e458: ;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = MenuPanels_FindByName(0u, eax, arg3, in_cf, eax, ebp, in_ebx, edi, edx, esi, edi, esi, (pnx_sp0_src - 0x1cu), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t1));
        if (t1 == 0u)
        {
            ecx = t2;
            edx = t3;
        }
        else
        {
            ecx = t2;
            edx = t3;
            ebp = ebp + 1u;
        }
        if (xi_ld32(XI_PTR(unsigned char *, edi) + (4)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
            esi = esi + 4u;
            edi = edi + 4u;
            goto L_1021e458;
        }
    }
    *out_edx = edx;
    return ebp;
    return eax;
}

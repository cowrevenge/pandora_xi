/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a2890.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroContainer_setPage_101a2890.h"
#include "FsMacroContainer_FsMacroContainer_reload_user_data_101a26c0.h"
#include "FsMacroContainer_incrementPage_101a2660.h"

uint32_t FsMacroContainer_setPage(unsigned char *self, uint32_t arg1, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t edi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (xi_ld32(self + (7612)) != arg1 + xi_ld32(self + (7616)) * 0x14u)
    {
        if ((int32_t)arg1 < 20) goto L_101a28b8;
        edi = arg1 - 0x14u;
L_101a28bf: ;
        if ((int32_t)edi < 0) goto L_101a28c8;
L_101a28c3: ;
        if ((int32_t)edi < 20) goto L_101a28ca;
L_101a28c8: ;
        edi = 0u;
L_101a28ca: ;
        t1 = (uint32_t)((int32_t)(xi_ld32(self + (7612)) - (uint32_t)((int32_t)xi_ld32(self + (7612)) >> 0x1fu)) >> 1u);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        (FsMacroContainer_incrementPage((unsigned char *)(uintptr_t)(uintptr_t)(self), t1, 0x103d3c84u, 0u, 0u, 0u, 0u, edi, 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, &pnx_callee_edx), pnx_callee_eax);
        t2 = xi_ld32(self + (7616));
        xi_st32(self + (7608), (uint32_t)(edi));
        t3 = edi + t2 * 0x14u;
        xi_st32(self + (7612), (uint32_t)(t3));
        t4 = (uint32_t)((int32_t)(t3 - (uint32_t)((int32_t)t3 >> 0x1fu)) >> 1u);
        (FsMacroContainer_FsMacroContainer_reload_user_data((struct FsMacroContainer *)(uintptr_t)(uintptr_t)(self), t4, 0x103d3c84u, 0u, 0u, 0u, 0u, 0u, edi, 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, &pnx_callee_edx), pnx_callee_eax);
    }
    return xi_ld32(self + (7608));
L_101a28b8: ;
    if ((int32_t)arg1 >= 0)
    {
        edi = arg1;
        goto L_101a28c3;
    }
    edi = arg1 + 0x14u;
    goto L_101a28bf;
    return 0u;
}

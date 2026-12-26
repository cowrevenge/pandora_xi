/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10018430.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "App_InitScene_step_ctor_wrapper_a_10018430.h"
#include "XiFileBase_ctor_wrapper_10018550.h"
#include "XiFileBase_ctor_wrapper_a_10018350.h"

uint32_t App_InitScene_step_ctor_wrapper_a(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiFileBase_ctor_wrapper_a((uint32_t)(uintptr_t)(self + 0x18u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    t1 = (*out_edx);
    edx = t1;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x184u);
    edi = 2u;
L_10018448: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    (XiFileBase_ctor_wrapper(esi, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    t2 = (*out_edx);
    if (edi != 1u)
    {
        edx = t2;
        esi = esi + 0xcu;
        edi = edi - 1u;
        goto L_10018448;
    }
    xi_st32(self + (0), (uint32_t)(0x10329f8cu));
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a19b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_mcrselop_fn_101a19b0_101a19b0.h"
#include "Allocator_Generic_10311bfb.h"
#include "FsMacroContainer_file_name_for_kind_101a1a20.h"

uint32_t menu_mcrselop_fn_101a19b0(struct menu_mcrselop *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if ((XI_GLOBAL(uint32_t, 0x10662798u)) != 0u) goto L_101a19df;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = Allocator_Generic(0x2360u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (t1 == 0u) goto L_101a19d7;
    eax = t1;
    edx = t2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = FsMacroContainer_file_name_for_kind(XI_CAST(unsigned char *, eax), edx, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    XI_GLOBAL(uint32_t, 0x10662798u) = (uint32_t)(t3);
;
    return t3;
L_101a19d7: ;
    XI_GLOBAL(uint32_t, 0x10662798u) = (uint32_t)(0u);
;
    return 0u;
L_101a19df: ;
    return 0u;
    return eax;
}

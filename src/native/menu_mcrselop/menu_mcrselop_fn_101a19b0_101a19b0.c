/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a19b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_mcrselop_fn_101a19b0_101a19b0.h"
#include "Allocator_Generic_10311bfb.h"
#include "FsMacroContainer_file_name_for_kind_101a1a20.h"

uint32_t menu_mcrselop_fn_101a19b0(struct menu_mcrselop *self, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if ((XI_GLOBAL(uint32_t, 0x10662798u)) != 0u) goto L_101a19df;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = Allocator_Generic(0x2360u, in_eax, in_edx, &pnx_callee_edx);
    t2 = machine_edx;
    if (t1 == 0u) goto L_101a19d7;
    eax = t1;
    edx = t2;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t3 = FsMacroContainer_file_name_for_kind(XI_CAST(unsigned char *, eax), edx, edx, &pnx_callee_eax, &pnx_callee_edx);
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

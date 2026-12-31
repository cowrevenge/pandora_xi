/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103134d8.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_onexitinit_103134d8_103134d8.h"
#include "fn_10312fd6_10312fd6.h"
#include "free_amsg_exit_1031680c_1031680c.h"

uint32_t free_onexitinit_103134d8(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
    switch (pnx_entry)
    {
    case 0x103134e2u: eax = in_eax; edx = (*out_edx); goto E_103134e2;
    case 0x103134ecu: eax = in_eax; edx = (*out_edx); goto E_103134ec;
    case 0x103134f9u: eax = in_eax; edx = (*out_edx); goto E_103134f9;
    default: break;
    }
E_103134d8:

    t1 = fn_10312fd6(0x80u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_103134e2:
    XI_GLOBAL(uint32_t, 0x109f943cu) = (uint32_t)(eax);
;
    if (eax != 0u) goto L_103134f9;
E_103134ec:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

    free_amsg_exit_1031680c(0u, XI_CAST(unsigned char *, (*out_ecx)), 0x18u, in_ebp, in_ebx, in_edi, edx, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    XI_TRAP(0x103134eeu, "no way on");
    return 0;
L_103134f9: ;
E_103134f9:
    t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0u));
    t4 = (XI_GLOBAL(uint32_t, 0x109f943cu));
    XI_GLOBAL(uint32_t, 0x109f9438u) = (uint32_t)(t4);
;
    *out_edx = edx;
    return t4;
}

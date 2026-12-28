/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003eb30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoD3aElem_DrawSegment_1003eb30.h"
#include "YmMmdElem_fn_1003e910_1003e910.h"

uint32_t CMoD3aElem_DrawSegment(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
uint32_t eax = in_eax;
    ;
    switch (pnx_entry)
    {
    case 0x1003eb3au: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); goto E_1003eb3a;
    case 0x1003eb3eu: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); goto E_1003eb3e;
    case 0x1003eb42u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); goto E_1003eb42;
    case 0x1003eb44u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); goto E_1003eb44;
    case 0x1003eb58u: eax = in_eax; goto E_1003eb58;
    default: break;
    }
E_1003eb30:
    if (xi_ld32(self + (260)) != 0u)
    {
        eax = xi_ld32(self + (260));
E_1003eb3a:
        if (eax == 0u)
        {
E_1003eb42:
            eax = 0u;
        }
        else
        {
E_1003eb3e:
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        }
E_1003eb44:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        (YmMmdElem_fn_1003e910(XI_CAST(uint32_t *, eax), (XI_GLOBAL(uint32_t, 0x1047bfa8u)), 0x1047bc0cu, (uint32_t *)(uintptr_t)(uintptr_t)(self), (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx, &pnx_callee_esi), pnx_callee_eax);
    }
E_1003eb58:
    return (uint32_t)(eax);
}

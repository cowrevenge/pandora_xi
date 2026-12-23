/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10234f90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "rand_wrapper_10234f90.h"
#include "fn_103149e0_103149e0.h"

void rand_wrapper(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
    switch (pnx_entry)
    {
    case 0x10234fb2u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); goto E_10234fb2;
    case 0x10234fbcu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); goto E_10234fbc;
    default: break;
    }
E_10234f90:
    t1 = (uint32_t)(uintptr_t)(fn_103149e0((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
    t2 = xi_divs(t1, xi_ld32(XI_PTR(unsigned char *, 0x10386c70u + arg2 * 4u)));
    t3 = xi_mods(t1, xi_ld32(XI_PTR(unsigned char *, 0x10386c70u + arg2 * 4u)));
    eax = t3 * 3u;
    ecx = xi_ld32(XI_PTR(unsigned char *, 0x10386a60u + arg2 * 4u + t3 * 0x18u));
    edx = arg1;
L_10234fb2: ;
E_10234fb2:
    t4 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
    xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)t4));
    if ((uint8_t)t4 != 0u)
    {
        eax = (eax & 0xffffff00u) | t4;
        ecx = ecx + 1u;
        edx = edx + 1u;
        goto L_10234fb2;
    }
E_10234fbc:
    return;
}

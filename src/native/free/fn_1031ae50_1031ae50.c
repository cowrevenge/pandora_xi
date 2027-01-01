/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031ae50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_1031ae50_1031ae50.h"

uint32_t fn_1031ae50(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edx, uint32_t in_fswx, uint32_t machine_ebp, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    double x0;
    ;
    double xin0 = xi_st(pnx_st, pnx_top, 0);
    switch (pnx_entry)
    {
    case 0x1031ae64u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebp = machine_ebp; goto E_1031ae64;
    case 0x1031ae70u: eax = in_eax; in_edx = (*out_edx); in_ebp = machine_ebp; x0 = xi_st(pnx_st, pnx_top, 0); goto E_1031ae70;
    case 0x1031ae72u: eax = in_eax; in_edx = (*out_edx); in_ebp = machine_ebp; x0 = xi_st(pnx_st, pnx_top, 0); goto E_1031ae72;
    case 0x1031ae73u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebp = machine_ebp; goto E_1031ae73;
    default: break;
    }
E_1031ae50:
    t1 = xi_ld32(pnx_sp0 + (-4));
    xi_st16(XI_PTR(unsigned char *, in_ebp) + (-160), (uint16_t)((uint16_t)xi_fsw(xin0, 0.0, (*pnx_top), 0u, in_fswx)));
    t2 = xi_ld8(XI_PTR(unsigned char *, in_ebp) + (-159));
    if (t2 & 1u)
    {
        eax = t1;
        goto L_1031ae73;
    }
    eax = t1;
E_1031ae64:
    if ((uint8_t)(uintptr_t)((uint32_t)(uintptr_t)(self) >> 8u) == 0u)
    {
        x0 = (XI_GLOBAL(uint32_t, 0x103d0920u));
    }
    else
    {
        x0 = (XI_GLOBAL(uint32_t, 0x103d0920u));
E_1031ae70:
        x0 = -x0;
    }
E_1031ae72:
    (*pnx_top) = ((*pnx_top) + 1u) & 7u;
    xi_fpush(pnx_st, pnx_top, x0);
    return eax;
L_1031ae73: ;
E_1031ae73:
    xi_st8(XI_PTR(unsigned char *, in_ebp) + (-144), (uint8_t)(4u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, 0x1031b056u, 0xfu, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(in_edx), 0u));
    return eax;
}

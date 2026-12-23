/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e8422.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXRenderToSurface_Init_102e8422.h"

uint32_t CD3DXRenderToSurface_Init(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_ebp, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    ;
    switch (pnx_entry)
    {
    case 0x102e842fu: eax = in_eax; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102e842f;
    case 0x102e8436u: self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102e8436;
    case 0x102e843cu: eax = in_eax; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102e843c;
    case 0x102e8443u: self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102e8443;
    case 0x102e846cu: eax = in_eax; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102e846c;
    default: break;
    }
E_102e8422:
    if (arg1 != 0u)
    {
E_102e8436:
        if (xi_ld32(self + (8)) == 0u)
        {
E_102e8443:
            xi_st32(self + (8), (uint32_t)(arg1));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (4))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))), (uint32_t)(uintptr_t)(arg1));
            xi_st32(self + (12), (uint32_t)(arg2));
            xi_st32(self + (16), (uint32_t)(arg3));
            xi_st32(self + (20), (uint32_t)(arg4));
            xi_st32(self + (24), (uint32_t)(arg5));
            xi_st32(self + (28), (uint32_t)(arg6));
            eax = 0u;
        }
        else
        {
E_102e843c:
            eax = 0x80004005u;
        }
    }
    else
    {
E_102e842f:
        eax = 0x8876086cu;
    }
E_102e846c:
    *out_esi = in_esi;
    *out_ebp = in_ebp;
    return eax;
    return eax;
}

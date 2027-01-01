/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100747f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Task_Remove_100747f0.h"

uint32_t Task_Remove(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    switch (pnx_entry)
    {
    case 0x100747fau: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100747fa;
    case 0x100747feu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = in_edx; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100747fe;
    case 0x10074802u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = in_edx; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10074802;
    case 0x1007480bu: eax = in_eax; edx = in_edx; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1007480b;
    case 0x1007480fu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = in_edx; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1007480f;
    case 0x10074813u: eax = in_eax; edx = in_edx; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10074813;
    case 0x1007482bu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = in_edx; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1007482b;
    case 0x1007483fu: eax = in_eax; edx = in_edx; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1007483f;
    default: break;
    }

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
        goto L_1007483f;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
    E_100747fa: ;
    edx = 0u;
L_100747fe: ;
    E_100747fe: ;
    if (eax == arg1) goto L_1007480f;
    E_10074802: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax + 0x28u)) != 0u)
    {
        edx = eax;
        eax = xi_ld32(XI_PTR(unsigned char *, eax + 0x28u));
        goto L_100747fe;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax + 0x28u));
    E_1007480b: ;
    return eax;
L_1007480f: ;
    E_1007480f: ;
    if (edx == 0u) goto L_1007482b;
    E_10074813: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, eax + 0x28u));
    xi_st32(XI_PTR(unsigned char *, edx + 0x28u), (uint32_t)(t1));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x28u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x10u), (uint32_t)(0u));
    return t1;
L_1007482b: ;
    E_1007482b: ;
    t2 = xi_ld32(XI_PTR(unsigned char *, eax + 0x28u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u), (uint32_t)(t2));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x28u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x10u), (uint32_t)(0u));
L_1007483f: ;
    E_1007483f: ;
    return eax;
}

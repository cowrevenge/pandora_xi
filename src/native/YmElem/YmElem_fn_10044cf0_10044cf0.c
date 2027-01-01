/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10044cf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmElem_fn_10044cf0_10044cf0.h"

uint32_t YmElem_fn_10044cf0(uint32_t pnx_entry, struct YmElem *self, uint32_t in_eax, uint32_t in_ecx, uint32_t machine_eax, uint32_t *out_edx)
{
    uint32_t eax;
    uint32_t ecx;
    switch (pnx_entry)
    {
    case 0x10044cfau: eax = machine_eax; ecx = in_ecx; goto E_10044cfa;
    case 0x10044cfdu: eax = machine_eax; self = XI_CAST(struct YmElem *, in_ecx); goto E_10044cfd;
    case 0x10044d07u: eax = machine_eax; ecx = in_ecx; goto E_10044d07;
    case 0x10044d0au: eax = machine_eax; self = XI_CAST(struct YmElem *, in_ecx); goto E_10044d0a;
    case 0x10044d14u: eax = machine_eax; ecx = in_ecx; goto E_10044d14;
    case 0x10044d24u: eax = machine_eax; ecx = in_ecx; goto E_10044d24;
    default: break;
    }

    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x187u)) == 0u) goto L_10044cfd;
    eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x187u));
    E_10044cfa: ;
    return (eax & 0xffffff00u) | 1u;
L_10044cfd: ;
    E_10044cfd: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x108u)) == 0u) goto L_10044d0a;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x108u));
    E_10044d07: ;
    return eax & 0xffffff00u;
L_10044d0a: ;
    E_10044d0a: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xfcu)) == 0u) goto L_10044d24;
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xfcu));
    E_10044d14: ;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx)) + 0xa4u));
    return xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx)) + 0xa4u)) != 0u;
L_10044d24: ;
    E_10044d24: ;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, 0xa4u));
    return xi_ld32(XI_PTR(unsigned char *, 0xa4u)) != 0u;
}

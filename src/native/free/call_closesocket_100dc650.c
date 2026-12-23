/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100dc650.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "call_closesocket_100dc650.h"

uint32_t call_closesocket(uint32_t pnx_entry, uint32_t arg1, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x100dc65eu: eax = (*out_eax); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100dc65e;
    case 0x100dc663u: eax = (*out_eax); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100dc663;
    case 0x100dc667u: eax = (*out_eax); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100dc667;
    default: break;
    }
E_100dc650:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329484u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t1));   /* ws2_32.dll!closesocket */
    eax = t2;
E_100dc65e:
    if (eax != 0xffffffffu) goto L_100dc667;
E_100dc663:
    *out_esi = in_esi;
    return eax & 0xffffff00u;
L_100dc667: ;
E_100dc667:
    xi_st8(XI_PTR(unsigned char *, arg1) + (4), (uint8_t)(0u));
    *out_esi = in_esi;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}

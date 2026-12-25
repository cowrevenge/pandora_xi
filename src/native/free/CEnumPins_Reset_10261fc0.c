/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10261fc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CEnumPins_Reset_10261fc0.h"
#include "CBaseList_RemoveAll_10269b20.h"

uint32_t CEnumPins_Reset(uint32_t pnx_entry, uint32_t arg1, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    ;
    switch (pnx_entry)
    {
    case 0x10261fcdu: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10261fcd;
    case 0x10261fd8u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10261fd8;
    case 0x10261feau: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10261fea;
    default: break;
    }
E_10261fc0:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (12))) + (0));
    t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (12))) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (20))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (12))));
    eax = t2;
E_10261fcd:
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
    t4 = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (24))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t3));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_10261fd8:
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(eax));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    (CBaseList_RemoveAll(XI_CAST(uint32_t *, arg1 + 0x18u), eax, (pnx_esp - 0x4u), &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t7 = (*out_edx);
    edx = t7;
E_10261fea:
    *out_esi = in_esi;
    *out_edx = edx;
    return 0u;
    return eax;
}

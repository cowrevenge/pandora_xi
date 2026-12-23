/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000de20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_1000de20_1000de20.h"

uint32_t fn_1000de20(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_edi, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1000de2du: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1000de2d;
    case 0x1000de40u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1000de40;
    case 0x1000de60u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1000de60;
    case 0x1000de70u: eax = (*out_eax); ecx = (*out_ecx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1000de70;
    default: break;
    }
E_1000de20:
    if (xi_ld32(self + (0)) != xi_ld32(self + (4)))
    {
        eax = xi_ld32(self + (4));
    }
    else
    {
        eax = xi_ld32(self + (4));
        ecx = xi_ld32(self + (0));
E_1000de2d:
        xi_st32(self + (4), (uint32_t)(eax * 2u));
        t1 = xi_ld32(self + (8));
        *out_eax = t1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103294b0u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(eax * 2u));   /* ole32.dll!CoTaskMemRealloc */
        xi_st32(self + (8), (uint32_t)(t2));
        eax = t2;
    }
E_1000de40:
    t3 = xi_ld32(self + (8));
    t4 = xi_ld32(self + (0));
    xi_st8(XI_PTR(unsigned char *, t4 + t3), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1) + (0))));
    t5 = xi_ld32(self + (0)) + 1u;
    xi_st32(self + (0), (uint32_t)(t5));
    t6 = (t3 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
    *out_eax = t5;
    *out_ecx = t6;
    pnx_esp = pnx_sp0_src - 0x8u;
    t7 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329170u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t6));   /* kernel32.dll!IsDBCSLeadByte */
    t8 = (*out_ecx);
    if (t7 != 0u)
    {
        ecx = t8;
E_1000de60:
        xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (0)) + xi_ld32(self + (8))), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1) + (1))));
        t9 = xi_ld32(self + (0)) + 1u;
        xi_st32(self + (0), (uint32_t)(t9));
    }
E_1000de70:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 1u;
    return eax;
}

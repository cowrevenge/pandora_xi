/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000de20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_1000de20_1000de20.h"

uint32_t fn_1000de20(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_edi, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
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
    switch (pnx_entry)
    {
    case 0x1000de2du: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1000de2d;
    case 0x1000de40u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1000de40;
    case 0x1000de60u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1000de60;
    case 0x1000de70u: eax = (*out_eax); ecx = (*out_ecx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1000de70;
    default: break;
    }

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) != xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    E_1000de2d: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint32_t)(eax * 2u));
        t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        *out_eax = t1;
        t2 = pnx_gcall_at((pnx_sp0_src - 0x8u), (XI_GLOBAL(uint32_t, 0x103294b0u)), 0x10u, 0u, 0u, 0u, 2u, t1, eax * 2u);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(t2));
        eax = t2;
    }
    E_1000de40: ;
    t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    xi_st8(XI_PTR(unsigned char *, t4 + t3), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1))));
    t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 1u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(t5));
    t6 = (t3 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1));
    *out_eax = t5;
    *out_ecx = t6;
    t7 = pnx_gcall_at((pnx_sp0_src - 0x8u), (XI_GLOBAL(uint32_t, 0x10329170u)), 0x10u, 0u, 0u, 0u, 1u, t6);
    t8 = (*out_ecx);
    if (t7 != 0u)
    {
        ecx = t8;
    E_1000de60: ;
        xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1 + 1u))));
        t9 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 1u;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(t9));
    }
    E_1000de70: ;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 1u;
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10019280.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiTimer_do_ctor_10019280.h"
#include "CXiTimer_CXiTimer_ctor_10019210.h"
#include "CXiTimer_CXiTimer_start_high_resolution_10019300.h"

uint32_t CXiTimer_do_ctor(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    switch (pnx_entry)
    {
    case 0x1001928bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1001928b;
    case 0x1001929cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1001929c;
    case 0x100192c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100192c2;
    case 0x100192c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100192c9;
    default: break;
    }

    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    *out_edx = in_edx;
    CXiTimer_CXiTimer_ctor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    ecx = t1;
    edx = t2;
    E_1001928b: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0x1032a0c4u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    pnx_gcall_at((pnx_sp0_src - 0xcu), (XI_GLOBAL(uint32_t, 0x103292ecu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)));
    E_1001929c: ;
    t3 = xi_ld32(pnx_sp0 + (-8));
    t4 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u), (uint32_t)(t3));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x20u));
    *out_eax = (uint32_t)(uintptr_t)(self) + 0x20u;
    *out_edx = t4;
    t5 = pnx_gcall_at((pnx_sp0_src - 0xcu), (XI_GLOBAL(uint32_t, 0x103291acu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(self) + 0x20u);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    E_100192c2: ;
    CXiTimer_CXiTimer_start_high_resolution(0u, XI_CAST(struct CXiTimer *, (uint32_t)(uintptr_t)(self)), reg_ebx, reg_edi, (*out_esi), (*out_esi), (pnx_sp0_src - 0x10u), &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    t7 = (*out_edx);
    edx = t7;
    E_100192c9: ;
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(self);
}

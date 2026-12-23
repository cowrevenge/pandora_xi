/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10019280.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiTimer_do_ctor_10019280.h"
#include "CXiTimer_CXiTimer_ctor_10019210.h"
#include "CXiTimer_CXiTimer_start_high_resolution_10019300.h"

uint32_t CXiTimer_do_ctor(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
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
    ;
;
    switch (pnx_entry)
    {
    case 0x1001928bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1001928b;
    case 0x1001929cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1001929c;
    case 0x100192c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100192c2;
    case 0x100192c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100192c9;
    default: break;
    }
E_10019280:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    (CXiTimer_CXiTimer_ctor((uint32_t *)(uintptr_t)(uintptr_t)(self)), 0u);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    ecx = t1;
    edx = t2;
E_1001928b:
    xi_st32(self + (0), (uint32_t)(0x1032a0c4u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103292ecu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));   /* kernel32.dll!QueryPerformanceFrequency */
E_1001929c:
    t3 = xi_ld32(pnx_sp0 + (-8));
    t4 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(self + (16), (uint32_t)(t3));
    xi_st32(self + (64), (uint32_t)(0u));
    xi_st32(self + (68), (uint32_t)(0u));
    xi_st32(self + (80), (uint32_t)(0u));
    xi_st32(self + (84), (uint32_t)(0u));
    xi_st32(self + (20), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x20u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x20u);
    *out_edx = t4;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291acu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x20u)));   /* kernel32.dll!QueryPerformanceCounter */
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_100192c2:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    (CXiTimer_CXiTimer_start_high_resolution(0u, (struct CXiTimer *)(uintptr_t)(uintptr_t)(self), in_ebx, in_edi, in_esi, in_esi, (pnx_esp - 0x4u), &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi), 0u);
    t7 = (*out_edx);
    edx = t7;
E_100192c9:
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10170c80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ParseZoneMeshData_step_AllocObject_10170c80.h"
#include "Mem_AllocObject_10028640.h"

uint32_t ParseZoneMeshData_step_AllocObject(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
    switch (pnx_entry)
    {
    case 0x10170c90u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10170c90;
    case 0x10170ca7u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10170ca7;
    case 0x10170cb6u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10170cb6;
    default: break;
    }
E_10170c80:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t1 = (uint32_t)(uintptr_t)(Mem_AllocObject((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0xf0u, 4u, in_edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    eax = t1;
E_10170c90:
    t2 = eax;
    edi = t2;
    eax = 0u;
    ecx = 0x3cu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    if (xi_ld32(self + (12)) != 0u)
    {
        edx = t2;
        goto L_10170cb6;
    }
    eax = xi_ld32(self + (12));
    edx = t2;
E_10170ca7:
    xi_st32(self + (4), (uint32_t)(edx));
    xi_st32(self + (8), (uint32_t)(edx));
    xi_st32(self + (12), (uint32_t)(eax + 1u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return edx;
L_10170cb6: ;
E_10170cb6:
    xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (0), (uint32_t)(edx));
    t3 = xi_ld32(self + (12));
    xi_st32(self + (8), (uint32_t)(edx));
    xi_st32(self + (12), (uint32_t)(t3 + 1u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return edx;
    return eax;
}

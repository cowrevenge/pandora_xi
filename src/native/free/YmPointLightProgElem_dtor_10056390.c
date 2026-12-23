/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10056390.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmPointLightProgElem_dtor_10056390.h"
#include "YmElem_dtor_10044970.h"

void YmPointLightProgElem_dtor(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_af = 0u;
    uint32_t pnx_callee_cf = 0u;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t pnx_callee_of = 0u;
    uint32_t pnx_callee_pf = 0u;
    uint32_t pnx_callee_sf = 0u;
    uint32_t pnx_callee_zf = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = xi_ld32(self + (404));
    xi_st32(self + (0), (uint32_t)(0x1032b758u));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x54u);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, 0x10178610u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x54u)), 0u, 0u, 0u));
    t3 = (*out_edx);
    xi_st32(self + (428), (uint32_t)(t2));
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_edx = t3;
    YmElem_dtor(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebp, in_ebx, in_edi, in_esi, in_pf, in_sf, in_zf, in_ebx, in_edi, in_esi, pnx_esp, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf); return;
    return;
}

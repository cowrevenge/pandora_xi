/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d5dd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_LinkFurnitures_101d5dd0.h"
#include "YkMyroom_LinkFurnitures_step_CanHang_101cf110.h"
#include "YkMyroom_fn_101779c0_101779c0.h"

void YkMyroom_LinkFurnitures(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t edx;
    uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x101d5dd8u: edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d5dd8;
    case 0x101d5de5u: edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d5de5;
    default: break;
    }
E_101d5dd0:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    (YkMyroom_fn_101779c0(&pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t1 = (*out_edx);
    edx = t1;
E_101d5dd8:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    (YkMyroom_LinkFurnitures_step_CanHang(0u, XI_CAST(unsigned char *, xi_ld32(self + (20))), arg1, in_ebp, in_ebx, in_edi, edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), arg1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
E_101d5de5:
    *out_esi = in_esi;
    return;
}

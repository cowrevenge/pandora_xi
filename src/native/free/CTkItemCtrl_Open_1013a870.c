/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013a870.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemCtrl_Open_1013a870.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"

void CTkItemCtrl_Open(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t machine_ebx, uint32_t pnx_sp0_src, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
;
    switch (pnx_entry)
    {
    case 0x1013a87au: self = XI_CAST(unsigned char *, (*out_ecx)); in_ebx = machine_ebx; in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1013a87a;
    case 0x1013a89eu: in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1013a89e;
    case 0x1013a8b1u: in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1013a8b1;
    case 0x1013a8b6u: self = XI_CAST(unsigned char *, (*out_ecx)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1013a8b6;
    case 0x1013a8bau: self = XI_CAST(unsigned char *, (*out_ecx)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1013a8ba;
    case 0x1013a8c1u: in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1013a8c1;
    case 0x1013a8c4u: in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1013a8c4;
    default: break;
    }
E_1013a870:
    if (arg2 == 0u) goto L_1013a8c4;
E_1013a87a:
    xi_st32(self + (40), (uint32_t)(arg5));
    xi_st8(self + (35), (uint8_t)((uint8_t)arg1));
    xi_st8(self + (34), (uint8_t)((uint8_t)arg2));
    xi_st32(self + (36), (uint32_t)(arg3));
    xi_st32(self + (44), (uint32_t)(arg4));
    if (arg2 == 1u) goto L_1013a8b6;
E_1013a89e:
    *out_ebx = (in_ebx & 0xffffff00u) | (uint8_t)arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1036fa00u, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x1036fa00u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
E_1013a8b1:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_1013a8b6: ;
E_1013a8b6:
    if (arg3 != 0u)
    {
E_1013a8ba:
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(arg3), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(int8_t)arg1), (uint32_t)(uintptr_t)(arg4));
E_1013a8c1: ;
    }
L_1013a8c4: ;
E_1013a8c4:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
}

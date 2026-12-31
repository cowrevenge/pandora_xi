/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10233e90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaListBoxSubA_OnDestroyPrimitive_10233e90.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "menu_abisortw_fn_10221f20_10221f20.h"

uint32_t KaListBoxSubA_OnDestroyPrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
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
    ;
    switch (pnx_entry)
    {
    case 0x10233e9fu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10233e9f;
    case 0x10233eb2u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10233eb2;
    case 0x10233ebau: eax = (*out_eax); edx = (*out_edx); in_esi = machine_esi; goto E_10233eba;
    case 0x10233ecdu: eax = (*out_eax); edx = (*out_edx); in_esi = machine_esi; goto E_10233ecd;
    default: break;
    }
E_10233e90:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = (uint32_t)(uintptr_t)((menu_abisortw_fn_10221f20((struct menu_abisortw *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t2 = (*out_edx);
    if (xi_ld8(self + (100)) == 0u)
    {
        eax = (t1 & 0xffffff00u) | xi_ld8(self + (100));
        edx = t2;
    }
    else
    {
        eax = (t1 & 0xffffff00u) | xi_ld8(self + (100));
        edx = t2;
E_10233e9f:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t3 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10371b4cu, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x10371b4cu, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
E_10233eb2:
    if (xi_ld8(self + (101)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (101));
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (101));
E_10233eba:
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x0u;
        t5 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10370068u, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x10370068u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
E_10233ecd:
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

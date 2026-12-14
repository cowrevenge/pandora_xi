/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012e130.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AbilitySortMenuSubI_menu_dead_1012e130.h"
#include "CTkMenuMng_CTkMenuMng_OnMenuSwitchCtrl_1015f3e0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "ntGameTimeGet_101039e0.h"

void AbilitySortMenuSubI_menu_dead(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t edi;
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
    case 0x1012e139u: eax = in_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012e139;
    case 0x1012e14au: eax = in_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012e14a;
    case 0x1012e15du: eax = in_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012e15d;
    default: break;
    }
E_1012e130:
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));

    t1 = (ntGameTimeGet(eax, 0u, edx, &pnx_callee_eax), 0u);
    t2 = machine_edx;
    eax = t1;
    edx = t2;
E_1012e139:
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));

    t3 = (CTkMenuMng_CTkMenuMng_OnMenuSwitchCtrl(0u, XI_CAST(struct CTkMenuMng *, 0x10621838u), 0x800u, in_ebp, in_ebx, 0x10621838u, edi, edx, in_esi, in_zf, eax, in_ebp, in_ebx, edi, edx, in_esi, 0x800u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t4 = machine_edx;
    edx = t4;
    edi = eax;
    eax = t3;
E_1012e14a:
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));

    CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1036f6d8u, 1u, 0u, in_ebx, 0x10621838u, edi, edx, in_esi, in_zf, in_ebx, edi, in_esi, 0x1036f6d8u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
E_1012e15d:
    t5 = edi + (uint16_t)arg1;
    xi_st32(self + (28), (uint32_t)(t5));
    t6 = (uint16_t)arg1 * 0x3cu;
    xi_st32(self + (32), (uint32_t)(t6));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t6;
    return;
}

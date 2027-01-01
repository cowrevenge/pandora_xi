/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10141a60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuPrimitive_CTkMenuPrimitive_menu_mp_dead_10141a60.h"
#include "CTkMenuMng_CTkMenuMng_OnMenuSwitchCtrl_1015f3e0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "ntGameTimeGet_101039e0.h"

void CTkMenuPrimitive_CTkMenuPrimitive_menu_mp_dead(uint32_t param_1, uint32_t param_2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;

    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t1 = (ntGameTimeGet((pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    t3 = (CTkMenuMng_CTkMenuMng_OnMenuSwitchCtrl(0u, XI_CAST(struct CTkMenuMng *, 0x10621838u), eax, reg_ebp, reg_ebx, reg_edi, edx, (*out_esi), in_zf, reg_ebp, reg_ebx, reg_edi, (*out_esi), (pnx_sp0_src - 0x10u), 0x800u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t4 = (*out_edx);
    edx = t4;
    edi = eax;
    eax = t3;
    t5 = (CTkMenuMng_CTkMenuMng_OnMenuSwitchCtrl(0u, XI_CAST(struct CTkMenuMng *, 0x10621838u), eax, reg_ebp, reg_ebx, reg_edi, edx, (*out_esi), in_zf, reg_ebp, reg_ebx, reg_edi, (*out_esi), (pnx_sp0_src - 0x10u), 0x800u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    { pnx_callee_eax = (*out_eax); CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_zf, reg_ebx, reg_edi, (*out_esi), (pnx_sp0_src - 0x18u), 0x10370260u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x1cu), (uint32_t)(param_2));
    if (param_2 <= edi) goto L_10141aba;
    t7 = param_2 * 0x3cu - edi * 0x3cu;
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x20u), (uint32_t)(t7));
    *out_esi = in_esi;
    reg_edi = in_edi;
    return;
L_10141aba: ;
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x20u), (uint32_t)(0u));
    *out_esi = in_esi;
    reg_edi = in_edi;
    return;
}

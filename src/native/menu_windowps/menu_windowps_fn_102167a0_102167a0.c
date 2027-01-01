/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102167a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_windowps_fn_102167a0_102167a0.h"
#include "menu_do_doKeydown_10212aa0.h"

void menu_windowps_fn_102167a0(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_esi = in_esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    t1 = param_3;
    t2 = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x14u));
    t3 = param_2;
    param_3 = t1;
    param_2 = t3;
    *out_edx = t3;
    { pnx_callee_eax = t1; { *out_eax = (menu_do_doKeydown(0u, XI_CAST(unsigned char *, t2), param_2, param_3, reg_ebx, t3, reg_esi, reg_esi, (pnx_sp0_src - 0x0u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); return; } }
    return;
}

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020f210 */
#define XI_TYPED
#include "YkWndSearchMenuZone_fn_1020f210_1020f210.h"
#include "YkWndSearchMenuZone_OpenZone_1020ee70.h"

uintptr_t YkWndSearchMenuZone_fn_1020f210(struct o_1020f1d0_1 *param_1, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    param_1->f_6c = (uint8_t)3u;
    param_1->f_6d = (uint8_t)0u;
    param_1->f_70 = (uint8_t)0u;
    {
        pnx_callee_eax = (uint32_t)in_eax & 0xffffff00u;
        reg_eax = ((XI_AT(0) YkWndSearchMenuZone_OpenZone(0u, (struct o_1020ee70_1 *)param_1, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, in_of, in_pf, in_sf, in_zf, (struct o_1020ee70_1 *)reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuZone_fn_1020f210(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a9) YkWndSearchMenuZone_fn_1020f210((struct o_1020f1d0_1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))

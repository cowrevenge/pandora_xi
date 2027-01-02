/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10192f40 */
#define XI_TYPED
#include "FsCSKTools_OnUpdatePrimitive_10192f40.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"

uintptr_t FsCSKTools_OnUpdatePrimitive(struct o_10192f40_0 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    t1 = (in_edx & 0xffff0000u) | ((struct o_10192f40_v1 *)self->f_18)->f_24_2;
    t2 = self->f_18;
    t3 = (XI_AT(-64) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)self->f_8, 0u, 0u, 0u, t2, reg_ebp, reg_ebx, reg_edi, t1, reg_esi, 0u, 0u, 0u, 0u, 0u, reg_edi, (struct o_10118db0_1 *)reg_esi, t1, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCSKTools_OnUpdatePrimitive(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)FsCSKTools_OnUpdatePrimitive((struct o_10192f40_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))

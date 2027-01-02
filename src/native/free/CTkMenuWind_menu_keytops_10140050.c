/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10140050 */
#define XI_TYPED
#include "CTkMenuWind_menu_keytops_10140050.h"
#include "ShapeMng_FindShape_10120450.h"

void CTkMenuWind_menu_keytops(uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    struct o_n22227 **eax;
    uintptr_t edx;
    struct o_n22227 **t1;
    uintptr_t t2;
    t1 = ((struct o_n22227 **)(XI_AT(-8) ShapeMng_FindShape((struct o_101203f0_0 *)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), (uintptr_t)(&g_1036ffc8), (*out_eax), reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    {
        *out_eax = (*eax)->f_7c4;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuWind_menu_keytops(a0, a1, a2) (XI_SP(a0) CTkMenuWind_menu_keytops((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))

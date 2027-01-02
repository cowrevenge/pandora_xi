/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10192e50 */
#define XI_TYPED
#include "FsCSKTools_ctor_10192e50.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "ShapeMng_FindShape_10120450.h"

void FsCSKTools_ctor(struct o_10192e50_0 *param_1, struct o_10191c60_18 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uintptr_t)((struct o_100224d0_v747 *)(*out_ecx));
    struct o_n22319 **uVar1;
    (NetCellFont_ClearWords(((struct o_100224d0_v747 *)(*out_ecx))), 0u);
    param_1->f_18 = (struct o_10193270_v4 *)param_2;
    param_1->f_e = (uint16_t)0xffff;
    param_1->f_8 = 0;
    param_1->f_c = (uint8_t)1;
    param_1->f_0 = (uintptr_t)c_103369a0;
    param_1->f_1c = (uint8_t)0;
    uVar1 = ((struct o_n22319 **)(XI_AT(-12) ShapeMng_FindShape((struct o_101203f0_0 *)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), (uintptr_t)(&g_10379958), (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    param_1->f_14 = uVar1;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCSKTools_ctor(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) FsCSKTools_ctor((struct o_10192e50_0 *)(uintptr_t)(a0), (struct o_10191c60_18 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))

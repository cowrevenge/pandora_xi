/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c7270 */
#define XI_TYPED
#include "YkBitmap_ctor_alt_101c7270.h"
#include "YkBitmap_YkBitmap_read_user_file_101c72e0.h"

void YkBitmap_ctor_alt(struct o_101c7270_0 *param_1, uintptr_t param_2, uintptr_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t edx;
    uintptr_t t1;
    param_1->f_0 = (uintptr_t)c_10337d0c;
    param_1->f_c = 0;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        (XI_AT(-12) YkBitmap_YkBitmap_read_user_file(0u, (struct o_101c72e0_1 *)param_1, param_2, reg_ebx, reg_edi, (uint32_t)(*out_edx), (*out_esi), reg_edi, (struct o_101c72e0_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t1 = (*out_edx);
    edx = t1;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkBitmap_ctor_alt(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) YkBitmap_ctor_alt((struct o_101c7270_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))

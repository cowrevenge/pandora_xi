/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018ab40 */
#define XI_TYPED
#include "YmCombineWeather_FindKind5B_1018ab40.h"
#include "Resource_FindInChainByKind_10072540.h"

uintptr_t YmCombineWeather_FindKind5B(uintptr_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    struct o_1018aac0_5 *in0_ecx = ((struct o_1018aac0_5 *)(*out_ecx));
    struct o_1018aac0_5 *self = in0_ecx;
    uintptr_t eax;
    uintptr_t t1;
    {
        pnx_callee_eax = in_eax;
        t1 = ((XI_AT(-20) Resource_FindInChainByKind(0u, (struct o_10072540_1 *)self->f_c, 0u, 5u, 0u, (uintptr_t)c_1018ab60, reg_ebp, reg_ebx, reg_edi, reg_esi, (struct o_10072540_10 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi)), pnx_callee_eax);
    }
    eax = t1;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCombineWeather_FindKind5B(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) YmCombineWeather_FindKind5B((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))

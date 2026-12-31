/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d5dd0 */
#define XI_TYPED
#include "YkMyroom_LinkFurnitures_101d5dd0.h"
#include "YkMyroom_LinkFurnitures_step_CanHang_101cf110.h"

/* not converted yet: YkMyroom_fn_101779c0 */
#ifdef XI_JUDGE32
#include "YkMyroom_fn_101779c0_101779c0.h"
#define YkMyroom_fn_101779c0(a0, a1, a2) (YkMyroom_fn_101779c0)((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void YkMyroom_fn_101779c0(uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void YkMyroom_LinkFurnitures(uint32_t pnx_entry, struct o_101d5dd0_1 *self, struct o_101cec00_0 *arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, struct o_101d5dd0_1 *machine_esi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t edx;
    uintptr_t t1;
    switch (pnx_entry)
    {
        case 1:
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101d5dd8;
        case 2:
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101d5de5;
        default:
            break;
    }
E_101d5dd0:;
    *out_edx = in_edx;
    (YkMyroom_fn_101779c0(&pnx_callee_eax, &pnx_callee_ecx, out_edx), (uint32_t)pnx_callee_eax);
    t1 = (*out_edx);
    edx = t1;
E_101d5dd8:;
    ((XI_AT(-12) YkMyroom_LinkFurnitures_step_CanHang(0u, self->f_14, (uintptr_t)arg1, in_ebp, in_ebx, in_edi, edx, in_esi, in_ebp, in_ebx, in_edi, (struct o_101cf110_1 *)in_esi, (uintptr_t)arg1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
E_101d5de5:;
    *out_esi = in_esi;
    return;
}

#undef YkMyroom_fn_101779c0
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_LinkFurnitures(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a9) YkMyroom_LinkFurnitures(((a0) == 0x101d5dd8u ? 1u : (a0) == 0x101d5de5u ? 2u : 0u), (struct o_101d5dd0_1 *)(uintptr_t)(a1), (struct o_101cec00_0 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (struct o_101d5dd0_1 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))

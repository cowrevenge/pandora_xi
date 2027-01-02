/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d5dd0 */
#define XI_TYPED
#include "YkMyroom_LinkFurnitures_101d5dd0.h"
#include "YkMyroom_LinkFurnitures_step_CanHang_101cf110.h"
#include "YkMyroom_fn_101779c0_101779c0.h"

uintptr_t YkMyroom_LinkFurnitures(uint32_t pnx_entry, struct o_101d5dd0_1 *self, uintptr_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_101d5dd0_1 *machine_esi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    switch (pnx_entry)
    {
        case 1:
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101d5dd8;
        case 2:
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101d5de5;
        default:
            break;
    }
    *out_edx = in_edx;
    (YkMyroom_fn_101779c0(&pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
    t1 = (*out_edx);
    edx = t1;
E_101d5dd8:;
    reg_eax = arg1;
    t2 = ((XI_AT(-12) YkMyroom_LinkFurnitures_step_CanHang(0u, self->f_14, reg_eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), reg_ebp, reg_ebx, reg_edi, (struct x_YkFurniture *)(*out_esi), arg1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    eax = t2;
E_101d5de5:;
    *out_esi = in_esi;
    return eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_LinkFurnitures(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a9) YkMyroom_LinkFurnitures(((a0) == 0x101d5dd8u ? 1u : (a0) == 0x101d5de5u ? 2u : 0u), (struct o_101d5dd0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_101d5dd0_1 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))

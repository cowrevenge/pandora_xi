/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012e5f0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkDelivery_OnInitialUpdatePrimitive_1012e5f0.h"
#include "CTkStringDlg_SetMode_1014f250.h"

uintptr_t CTkDelivery_OnInitialUpdatePrimitive(struct o_1012e5f0_0 *self, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    self->a_0[2].f_8e_2 = (uint16_t)0x18u;
    self->a_0[2].f_90_2 = (uint16_t)0x18u;
    self->a_0[2].f_8c_2 = (uint16_t)1u;
    self->f_1bc = 0xffffffffu;
    self->f_1f0 = (uint16_t)1u;
    self->f_1c0 = 0xffffffffu;
    if ((*(struct o_1012e5f0_v0 **)((unsigned char *)self + XI_BY(0x8, 0x10))) != 0)
    {
        ecx = (uintptr_t)(*(struct o_1012e5f0_v0 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
        ((struct o_1012e5f0_v0 *)ecx)->f_86 = (uint8_t)0u;
    }
    if (g_10578470 == 0)
    {
        eax = 0xffffffffu;
        edx = 1u;
    }
    else
    {
        ecx = g_10578470;
        *out_eax = 0xffffffffu;
        *out_edx = 1u;
        {
            pnx_callee_esi = reg_esi;
            t1 = (XI_AT(-8) CTkStringDlg_SetMode((struct o_1014f250_0 *)ecx, 1u, (*out_eax), &reg_ecx, out_edx, &pnx_callee_esi));
        }
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDelivery_OnInitialUpdatePrimitive(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) CTkDelivery_OnInitialUpdatePrimitive((struct o_1012e5f0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))

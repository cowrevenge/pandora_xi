/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fd980 */
#define XI_TYPED
#include "menu_bluinven_fn_101fd980_101fd980.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"

uint32_t menu_bluinven_fn_101fd980(struct o_101fd980_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_esi)
{
    XI_ENTER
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
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = in_esi;
    uint32_t cf;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t zf;
    self->f_54 = 0u;
    eax = (uintptr_t)(&self->f_5c);
    ecx = 0xcu;
L_101fd992:;
    ((struct o_101fd980_v4 *)eax)->f_0 = 0xffffu;
    if (ecx != 1u)
    {
        eax = (uintptr_t)((((struct o_101fd980_v4 *)eax) + (1)));
        ecx = ecx - 1u;
        goto L_101fd992;
    }
    t1 = self->f_18;
    t2 = (XI_AT(-12) CTkItemData_GetItemDataMenber(0u, (uintptr_t)g_10621808, t1, reg_eax, reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    if (t2 == 0)
    {
        eax = t2;
        goto L_101fd9e9;
    }
    eax = t2;
    if (((struct o_101fd980_v25 *)eax)->f_1530 == 0u)
    {
        goto L_101fd9e9;
    }
    edx = ((struct o_101fd980_v25 *)eax)->f_1530;
    eax = 0u;
    ecx = 0x18u;
L_101fd9c7:;
    if (((int8_t)(*(uint8_t *)(eax + edx))) < (-1))
    {
        cf = (*(uint8_t *)(eax + edx)) < 0xffu;
        pf = PARITY((uint8_t)((*(uint8_t *)(eax + edx)) - 0xffu));
        zf = ((uint8_t)((*(uint8_t *)(eax + edx)) - 0xffu)) == 0u;
        sf = ((int8_t)((*(uint8_t *)(eax + edx)) - 0xffu)) < 0;
        of = (((*(uint8_t *)(eax + edx)) ^ 0xffu) & ((*(uint8_t *)(eax + edx)) ^ ((uint8_t)((*(uint8_t *)(eax + edx)) - 0xffu)))) >> 7u;
        t3 = (uint32_t)self->f_54 | (1u << (ecx & 0x1fu));
        self->f_54 = t3;
    }
    if (((int32_t)(ecx - 1u)) > (-1))
    {
        eax = (uint32_t)eax + 1u;
        ecx = ecx - 1u;
        goto L_101fd9c7;
    }
    eax = (uint32_t)eax + 1u;
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
L_101fd9e9:;
    return (uint32_t)eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_bluinven_fn_101fd980(a0, a1, a2, a3, a4, a5) (XI_SP(a5) menu_bluinven_fn_101fd980((struct o_101fd980_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4)))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10233e90 */
#define XI_TYPED
#include "KaListBoxSubA_OnDestroyPrimitive_10233e90.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "menu_abisortw_fn_10221f20_10221f20.h"

uintptr_t KaListBoxSubA_OnDestroyPrimitive(uint32_t pnx_entry, struct o_10233e90_1 *self, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, struct o_10233e90_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10233e9f;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10233eb2;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            goto E_10233eba;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            goto E_10233ecd;
        default:
            break;
    }
    t1 = ((XI_AT(-8) menu_abisortw_fn_10221f20((struct o_101f4a00_v16 *)self, in_edx, &pnx_callee_eax, out_edx)), (uint32_t)pnx_callee_eax);
    t2 = (*out_edx);
    if (self->f_64 == 0u)
    {
        eax = (t1 & 0xffffff00u) | self->f_64;
        edx = t2;
    }
    else
    {
        eax = (t1 & 0xffffff00u) | self->f_64;
        edx = t2;
    E_10233e9f:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t3 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, (*out_esi), (uintptr_t)(&g_10371b4c), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
E_10233eb2:;
    if (self->f_65 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_65;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_65;
    E_10233eba:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t5 = (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, (*out_esi), (uintptr_t)(&g_10370068), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
E_10233ecd:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaListBoxSubA_OnDestroyPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a8) KaListBoxSubA_OnDestroyPrimitive(((a0) == 0x10233e9fu ? 1u : (a0) == 0x10233eb2u ? 2u : (a0) == 0x10233ebau ? 3u : (a0) == 0x10233ecdu ? 4u : 0u), (struct o_10233e90_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (struct o_10233e90_1 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))

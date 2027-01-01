/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102381a0 */
#define XI_TYPED
#include "CIwNameMenu_CIwNameMenu_dtor_102381a0.h"
#include "CTkObject_dtor_10126330.h"

void CIwNameMenu_CIwNameMenu_dtor(uint32_t pnx_entry, struct x_CIwNameMenu *self, uint32_t in_eax, uint32_t in_edx, uintptr_t in_esi, struct x_CIwNameMenu *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    struct o_100057d0_v234 *t2;
    uintptr_t t3;
    uint32_t t4;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102381b0;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102381b7;
        default:
            break;
    }
    t1 = (uintptr_t)self->f_30;
    self->f_0 = (struct o_100013c0_v172 *)c_1033c818;
    if (t1 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = t1;
    E_102381b0:;
        *out_eax = (uintptr_t)((struct o_100057d0_t3 *)ecx)->f_0;
        *out_edx = in_edx;
        t2 = ((struct o_100057d0_t3 *)ecx)->f_0;
        t3 = XI_CALL_AT(-4, (uintptr_t)t2->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100057d0_t3 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t4 = (uint32_t)(*out_edx);
        eax = t3;
        edx = t4;
    }
E_102381b7:;
    self->f_0 = (struct o_100013c0_v172 *)c_10333360;
    *out_esi = in_esi;
    *out_edx = edx;
    *out_eax = CTkObject_dtor();
    return;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwNameMenu_CIwNameMenu_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) CIwNameMenu_CIwNameMenu_dtor(((a0) == 0x102381b0u ? 1u : (a0) == 0x102381b7u ? 2u : 0u), (struct x_CIwNameMenu *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (struct x_CIwNameMenu *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))

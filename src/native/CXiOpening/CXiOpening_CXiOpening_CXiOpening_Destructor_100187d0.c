/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100187d0 */
#define XI_TYPED
#include "CXiOpening_CXiOpening_CXiOpening_Destructor_100187d0.h"
#include "GammaRamp_SetRGB_100170a0.h"

void CXiOpening_CXiOpening_CXiOpening_Destructor(uint32_t pnx_entry, struct o_100187d0_1 *self, uint32_t in_eax, uintptr_t in_esi, struct o_100187d0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t t1;
    struct o_100013c0_t3 *t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100187e3;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100187f3;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100187fd;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1001880d;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1001881c;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1001883c;
        default:
            break;
    }
    t1 = self->f_120;
    self->f_0 = (uintptr_t)c_10329fbc;
    if (t1 == 0)
    {
        eax = in_eax;
    }
    else
    {
        ecx = t1;
    E_100187e3:;
        *out_eax = (uintptr_t)((struct o_100013c0_v109 *)ecx)->f_0;
        t2 = ((struct o_100013c0_v109 *)ecx)->f_0;
        t3 = XI_CALL_AT(-4, (uintptr_t)t2->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100013c0_v109 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        self->f_120 = 0u;
        eax = t3;
    }
E_100187f3:;
    if (self->f_124 == 0)
    {
        ecx = self->f_124;
    }
    else
    {
        ecx = self->f_124;
    E_100187fd:;
        XI_CALL_AT(-4, (uintptr_t)((struct o_100013c0_v109 *)ecx)->f_0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100013c0_v109 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t4 = (uint32_t)(*out_ecx);
        self->f_124 = 0u;
        ecx = t4;
    }
E_1001880d:;
    if (((struct o_10002040_t3 *)g_1045666c)->f_915_1 != 0u)
    {
        eax = g_1045666c;
    E_1001881c:;
        t5 = self->f_11c;
        t6 = self->f_118;
        t7 = self->f_114;
        GammaRamp_SetRGB((struct o_100170a0_0 *)(&((struct o_100187d0_v28 *)eax)->a_1f4[0]), t7, t6, t5);
    }
E_1001883c:;
    *out_esi = in_esi;
    return;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiOpening_CXiOpening_CXiOpening_Destructor(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) CXiOpening_CXiOpening_CXiOpening_Destructor(((a0) == 0x100187e3u ? 1u : (a0) == 0x100187f3u ? 2u : (a0) == 0x100187fdu ? 3u : (a0) == 0x1001880du ? 4u : (a0) == 0x1001881cu ? 5u : (a0) == 0x1001883cu ? 6u : 0u), (struct o_100187d0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (struct o_100187d0_1 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))

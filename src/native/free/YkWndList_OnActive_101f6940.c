/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f6940 */
#define XI_TYPED
#include "YkWndList_OnActive_101f6940.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "YkWndList_YkWndList_PrintHelp_101f6720.h"

uintptr_t YkWndList_OnActive(uint32_t pnx_entry, struct o_101f6940_1 *self, uint32_t arg1, uint32_t in_ebx, uintptr_t in_edx, uint32_t in_esi, struct o_101f6940_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t edx;
    struct o_1002dc10_v2383 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101f6953;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101f6961;
        default:
            break;
    }
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = in_edx;
    t1 = self->f_0;
    t2 = XI_CALL_AT(-8, (uintptr_t)t1->f_48, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)arg1);
    t3 = (*out_edx);
    if (((uint8_t)arg1) != 1u)
    {
        eax = t2;
        edx = t3;
        goto L_101f6961;
    }
    eax = t2;
    edx = t3;
E_101f6953:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (XI_AT(-16) YkWndList_YkWndList_PrintHelp(0u, (uintptr_t)self, 0u, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_edx, &pnx_callee_esi));
    }
    t5 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t5;
    return t4;
L_101f6961:;
E_101f6961:;
    *out_eax = eax;
    *out_edx = edx;
    {
        reg_ecx = g_105781f8;
        t6 = (uint32_t)(XI_AT(-20) CTkHelp_SetHelpString((*out_eax), 0u, 2u, &reg_ecx, out_edx));
    }
    t7 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t7;
    return t6;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndList_OnActive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) YkWndList_OnActive(((a0) == 0x101f6953u ? 1u : (a0) == 0x101f6961u ? 2u : 0u), (struct o_101f6940_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (struct o_101f6940_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))

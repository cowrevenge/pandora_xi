/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011aa40 */
#define XI_TYPED
#include "CTkMenuCtrlData_startSizWindow_1011aa40.h"
#include "CAcc_fn_10009e00_10009e00.h"
#include "KO_MapLocation_fn_10009dc0_10009dc0.h"

uintptr_t CTkMenuCtrlData_startSizWindow(uint32_t pnx_entry, struct o_1011aa40_1 *self, uintptr_t in_df, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, struct o_1011aa40_1 *machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6146 l_20;
    struct o_10005a40_v6146 l_1c;
    uint32_t l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    struct o_1002a3b0_v477 *t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1011aa53;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011aab1;
        default:
            break;
    }
    l_1c.f_0 = in_ebx;
    l_20.f_0 = in_esi;
    l_24.f_0 = in_edi;
    t1 = (CAcc_fn_10009e00((struct o_10009e00_0 *)g_1045666c, &pnx_callee_eax), ((struct o_1002a3b0_v477 *)pnx_callee_eax));
    eax = (uintptr_t)t1;
E_1011aa53:;
    esi = (uintptr_t)((struct o_1002a3b0_v477 *)eax);
    edi = (uintptr_t)(((struct o_104e1b70 *)&g_104e1958.a_0[0].p_218));
    ecx = 6u;
    while ((uint32_t)ecx)
    {
        *((uintptr_t *)edi) = ((struct o_10010d20_v859 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t2 = self->f_9e;
    t3 = self->f_a0;
    esi = (uintptr_t)(((struct o_104e1b70 *)&g_104e1958.a_0[0].p_218));
    edi = (uintptr_t)(&l_18);
    ecx = 6u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)(*((uintptr_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_14.f_0 = (uint32_t)((uint32_t)((int16_t)t2));
    t4 = (uint32_t)((int16_t)self->f_9c);
    l_18 = t4;
    t5 = ((uint32_t)((int16_t)self->f_a2)) - ((uint32_t)((int16_t)t2));
    l_c.f_0 = t5;
    l_28.f_0 = (uintptr_t)(&l_18);
    t6 = ((uint32_t)((int16_t)t3)) - t4;
    l_10.f_0 = t6;
    *out_eax = (uintptr_t)(&l_18);
    {
        pnx_callee_eax = (*out_eax);
        t7 = (XI_AT(-44) KO_MapLocation_fn_10009dc0(0u, (struct o_10009dc0_1 *)g_1045666c, (struct o_10001520_v178 *)(&l_18), in_df, (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, &pnx_callee_esi));
    }
    eax = t7;
E_1011aab1:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_20.f_0;
    *out_edi = l_24.f_0;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_startSizWindow(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a9) CTkMenuCtrlData_startSizWindow(((a0) == 0x1011aa53u ? 1u : (a0) == 0x1011aab1u ? 2u : 0u), (struct o_1011aa40_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_1011aa40_1 *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))

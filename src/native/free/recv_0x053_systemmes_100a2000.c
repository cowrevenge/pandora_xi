/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a2000 */
#define XI_TYPED
#include "recv_0x053_systemmes_100a2000.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"
#include "system_message_show_formatted_100a1ab0.h"

uint32_t recv_0x053_systemmes(void *self, struct o_100a2000_1 *arg3, uint32_t in_eax, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100ecb30_v172 *)(uintptr_t)(xi_my + (-84)))
#else
    struct o_10005a40_v6732 l_58;
    struct o_100ecb30_v172 l_54;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    struct o_1008db40_v696 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    *out_ecx = (uintptr_t)self;
    t1 = ((struct o_1008db40_v696 *)menu_fulllog_fn_101cc4f0());
    t2 = (*out_ecx);
    t3 = t1->f_78;
    l_54.f_0 = t3;
    *(&l_54.f_4) = t3;
    t4 = arg3->f_8;
    t5 = arg3->f_4;
    *((uint16_t *)&l_54.p_8) = (uint16_t)arg3->f_c;
    *(&l_54.a_c[1]) = t4;
    l_58.f_0 = (uintptr_t)(&l_54);
    (&l_54.a_c[0])[0] = t5;
    *((uint8_t *)&l_54.p_50) = (uint8_t)0u;
    *((uint8_t *)&l_54.p_51) = (uint8_t)0u;
    *out_eax = (uint32_t)t4 & 0xffffff00u;
    *out_edx = t5;
    {
        l_54.f_0 = t3;
        *(&l_54.f_4) = t3;
        pnx_callee_eax = (*out_eax);
        t6 = (XI_AT(-92) system_message_show_formatted(0u, (struct o_100a1ab0_1 *)(&l_54), 0u, reg_ebp, reg_edi, (*out_edx), reg_esi, reg_edi, (struct o_10001520_v178 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t7 = (*out_edx);
    *out_edx = t7;
    return ((uint32_t)t6 & 0xffffff00u) | 1u;
}

#undef l_54
#undef l_58

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x053_systemmes(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) recv_0x053_systemmes((void *)(uintptr_t)(a0), (struct o_100a2000_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))

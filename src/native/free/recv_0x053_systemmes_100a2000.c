/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a2000 */
#define XI_TYPED
#include "recv_0x053_systemmes_100a2000.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

/* not converted yet: system_message_show_formatted */
#ifdef XI_JUDGE32
#include "system_message_show_formatted_100a1ab0.h"
#ifdef XI_STACK
#define system_message_show_formatted(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(system_message_show_formatted)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
#define system_message_show_formatted(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(system_message_show_formatted)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t system_message_show_formatted(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define system_message_show_formatted(sp, ...) (system_message_show_formatted)(__VA_ARGS__)
#endif
uint32_t recv_0x053_systemmes(void *self, struct o_100a2000_1 *arg3, uint32_t in_eax, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_58 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100ecb30_v172 *)(uintptr_t)(xi_my + (-84)))
#else
    struct o_10010020_4 l_58;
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
    ((struct o_10002780_0 *)&l_54.f_4)->f_0 = t3;
    t4 = arg3->f_8;
    t5 = arg3->f_4;
    *((uint16_t *)&l_54.p_8) = (uint16_t)arg3->f_c;
    ((struct o_10002780_0 *)&l_54.a_c[1])->f_0 = t4;
    l_58.f_0 = (uintptr_t)(&l_54);
    (&l_54.a_c[0])[0] = t5;
    *((uint8_t *)&l_54.p_50) = (uint8_t)0u;
    *((uint8_t *)&l_54.p_51) = (uint8_t)0u;
    *out_eax = (uint32_t)t4 & 0xffffff00u;
    *out_edx = t5;
    {
        l_54.f_0 = t3;
        ((struct o_10002780_0 *)&l_54.f_4)->f_0 = t3;
        pnx_callee_eax = (*out_eax);
        t6 = system_message_show_formatted(-92, 0x0u, (uintptr_t)(&l_54), 0u, reg_ebp, reg_edi, (*out_edx), reg_esi, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t7 = (*out_edx);
    *out_edx = t7;
    return ((uint32_t)t6 & 0xffffff00u) | 1u;
}

#undef system_message_show_formatted
#undef l_54
#undef l_58

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x053_systemmes(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) recv_0x053_systemmes((void *)(uintptr_t)(a0), (struct o_100a2000_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))

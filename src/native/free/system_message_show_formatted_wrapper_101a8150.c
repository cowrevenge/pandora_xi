/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a8150 */
#define XI_TYPED
#include "system_message_show_formatted_wrapper_101a8150.h"

/* not converted yet: system_message_show_formatted */
#ifdef XI_JUDGE32
#include "system_message_show_formatted_100a1ab0.h"
#define system_message_show_formatted(a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(system_message_show_formatted)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
extern uintptr_t system_message_show_formatted(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void system_message_show_formatted_wrapper(uint32_t arg1, uintptr_t in_df, uint32_t in_eax, uintptr_t in_ebp, uint32_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t l_5c;
    uint32_t l_58;
    struct o_101a8150_v19 l_54;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    if (((uint16_t)arg1) == 0u)
    {
        eax = in_eax;
        edx = arg1;
    }
    else
    {
        l_58 = in_edi;
        edi = (uintptr_t)(&l_54);
        eax = 0u;
        ecx = 0x15u;
        while (ecx)
        {
            *((uintptr_t *)edi) = eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        l_5c = (uintptr_t)(&l_54);
        *((uint16_t *)&l_54.p_8) = (uint16_t)0x126u;
        *(&l_54.f_c) = (uint32_t)((uint16_t)arg1);
        *out_eax = (uintptr_t)(&l_54);
        *out_edx = (uint16_t)arg1;
        t1 = system_message_show_formatted(0x0u, (uintptr_t)(&l_54), in_df, in_ebp, edi, edx, in_esi, edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define system_message_show_formatted_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8) system_message_show_formatted_wrapper((a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))

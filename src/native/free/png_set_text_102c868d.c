/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c868d */
#define XI_TYPED
#include "png_set_text_102c868d.h"
#include "png_error_102bc97e.h"
#include "png_set_text_2_102c86b9.h"

uintptr_t png_set_text(uint32_t pnx_entry, void *self, uint32_t arg4, struct o_102c46a3_v614 *arg1, struct o_102c6037_2 *arg2, struct o_102bd9e5_v174 *arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_102c86a8;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_102c86b7;
        default:
            break;
    }
    {
        pnx_callee_eax = (*out_eax);
        t1 = (XI_AT(-24) png_set_text_2(0u, self, arg4, arg1, 0u, reg_ebx, reg_edi, in_edx, reg_esi, (struct o_102c6037_2 *)reg_ebx, (struct o_102bcc5f_17 **)reg_edi, reg_esi, (uintptr_t)arg2, (uintptr_t)arg3, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t3;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
    E_102c86a8:;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t4 = ((XI_AT(-16) png_error(0u, 0u, (*out_ebp), reg_ebx, reg_edi, edx, reg_esi, (struct o_102bc97e_7 *)reg_ebx, reg_edi, (struct o_102bc97e_9 *)reg_esi, (struct o_102bc97e_11 *)arg1, (struct o_102bc97e_9 *)(&g_103c9988), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), (uint32_t)pnx_callee_eax);
        }
        t5 = (uint32_t)(*out_edx);
        eax = t4;
        edx = t5;
    }
E_102c86b7:;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_set_text(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a11) png_set_text(((a0) == 0x102c86a8u ? 1u : (a0) == 0x102c86b7u ? 2u : 0u), (void *)(uintptr_t)(a1), (a2), (struct o_102c46a3_v614 *)(uintptr_t)(a3), (struct o_102c6037_2 *)(uintptr_t)(a4), (struct o_102bd9e5_v174 *)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))

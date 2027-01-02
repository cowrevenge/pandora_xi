/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c3ca5 */
#define XI_TYPED
#include "png_default_read_data_102c3ca5.h"
#include "fn_103121bf_103121bf.h"
#include "png_error_102bc97e.h"

uintptr_t png_default_read_data(uint32_t pnx_entry, uintptr_t self, struct o_1002dc10_v2434 *arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102c3cbc;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102c3cc5;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102c3cd0;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102c3cd2;
        default:
            break;
    }
    t1 = arg1->f_54;
    *out_ecx = self;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t2 = ((XI_AT(-24) fn_103121bf(arg2, 1u, arg3, t1, reg_ebx, reg_edi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
E_102c3cbc:;
    if (eax != arg3)
    {
    E_102c3cc5:;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t5 = ((XI_AT(-16) png_error(0u, 0u, reg_ebp, reg_ebx, reg_edi, edx, (*out_esi), (struct o_102bc97e_7 *)reg_ebx, reg_edi, (struct o_102bc97e_9 *)(*out_esi), (struct o_102bc97e_11 *)arg1, (struct o_102bc97e_9 *)(&g_103c8570), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), (uint32_t)pnx_callee_eax);
        }
        t6 = (uint32_t)(*out_edx);
        eax = t5;
        edx = t6;
    E_102c3cd0:;
    }
E_102c3cd2:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_default_read_data(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a9) png_default_read_data(((a0) == 0x102c3cbcu ? 1u : (a0) == 0x102c3cc5u ? 2u : (a0) == 0x102c3cd0u ? 3u : (a0) == 0x102c3cd2u ? 4u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_1002dc10_v2434 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))

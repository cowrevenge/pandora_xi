/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1032703b */
#define XI_TYPED
#include "std_length_error_raise_1032703b.h"
#include "free_CxxThrowException_10315aae_10315aae.h"
#include "std_length_error_copy_ctor_10327074.h"
#include "std_length_error_deleting_dtor_10327058.h"

uintptr_t std_length_error_raise(uint32_t pnx_entry, void *self, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t arg_0x4)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-32)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct x_YmMcb l_20;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    switch (pnx_entry)
    {
        case 1:
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_1032704a;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_24.f_0 = (uintptr_t)self;
    *out_ebp = (uintptr_t)(&l_4);
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        pnx_callee_esi = reg_esi;
        ((XI_AT(-40) std_length_error_copy_ctor((struct o_10327074_0 *)(&l_20), (uintptr_t)self, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t1 = (uint32_t)(*out_ecx);
    t2 = (uint32_t)(*out_edx);
    ecx = t1;
    edx = t2;
E_1032704a:;
    l_24.f_0 = (uintptr_t)(&g_1034ca68);
    l_28.f_0 = (uintptr_t)(&l_20);
    *out_eax = (uintptr_t)(&l_20);
    *out_ecx = ecx;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (uint32_t)(XI_AT(-44) free_CxxThrowException_10315aae(0u, 0u, (*out_ebp), reg_edi, edx, reg_esi, reg_edi, reg_esi, (uintptr_t)(&l_20), (uintptr_t)(&g_1034ca68), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t4 = (uint32_t)(*out_ecx);
    t5 = (*out_edx);
    *out_ebp = (uintptr_t)(&l_4);
    *out_edx = t5;
    {
        pnx_callee_eax = t3;
        *out_edx = t5;
        return ((XI_AT(0) std_length_error_deleting_dtor(t4, arg_0x4, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
}

#undef l_20
#undef l_24
#undef l_28
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define std_length_error_raise(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a6) std_length_error_raise(((a0) == 0x1032704au ? 1u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11))))

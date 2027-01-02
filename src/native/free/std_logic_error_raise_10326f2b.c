/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10326f2b */
#define XI_TYPED
#include "std_logic_error_raise_10326f2b.h"
#include "free_CxxThrowException_10315aae_10315aae.h"
#include "std_logic_error_copy_ctor_10326fa1.h"
#include "std_logic_error_dtor_10326f48.h"

void std_logic_error_raise(uint32_t pnx_entry, void *self, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t in_fs_base)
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
    uintptr_t reg_ebx = 0u;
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
            goto E_10326f3a;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_24.f_0 = (uintptr_t)self;
    *out_ebp = (uintptr_t)(&l_4);
    *out_edx = in_edx;
    (XI_AT(-40) std_logic_error_copy_ctor((uintptr_t)(&l_20), (struct o_10326fa1_1 *)self, 0u, 0u, 0u, (*out_ebp), reg_ebx, reg_edi, (*out_edx), reg_esi, (struct o_10005a40_v6732 *)in_fs_base, 0u, 0u, 0u, 0u, out_edx));
    t1 = (uint32_t)(*out_ecx);
    t2 = (uint32_t)(*out_edx);
    ecx = t1;
    edx = t2;
E_10326f3a:;
    l_24.f_0 = (uintptr_t)(&g_1034cad8);
    l_28.f_0 = (uintptr_t)(&l_20);
    *out_eax = (uintptr_t)(&l_20);
    *out_ecx = ecx;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (uint32_t)(XI_AT(-44) free_CxxThrowException_10315aae(0u, 0u, (*out_ebp), reg_edi, edx, reg_esi, reg_edi, reg_esi, (uintptr_t)(&l_20), (uintptr_t)(&g_1034cad8), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t4 = (uint32_t)(*out_ecx);
    t5 = (*out_edx);
    *out_ebp = (uintptr_t)(&l_4);
    *out_edx = t5;
    {
        (XI_AT(0) std_logic_error_dtor((struct o_10326f48_0 *)t4, (*out_ebp), t5, reg_esi, (struct o_10005a40_v6732 *)in_fs_base, out_edx));
        *out_eax = 0u;
        return;
    }
}

#undef l_20
#undef l_24
#undef l_28
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define std_logic_error_raise(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) std_logic_error_raise(((a0) == 0x10326f3au ? 1u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11)))

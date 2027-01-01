/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10315a44 */
#define XI_TYPED
#include "type_info_operator_eq_native_10315a44.h"

/* not converted yet: fn_10320960 */
#ifdef XI_JUDGE32
#include "fn_10320960_10320960.h"
#define fn_10320960(a0, a1, a2, a3, a4, a5, a6, a7) ((uintptr_t)(uint32_t)(fn_10320960)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
extern uintptr_t fn_10320960(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uint32_t type_info_operator_eq_native(uint32_t pnx_entry, uintptr_t self, uint32_t arg1, uintptr_t in_cf, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            edx = (uint32_t)(*out_edx);
            edi = in_edi;
            self = l_4.f_0 - 0x9u;
            goto E_10315a55;
        default:
            break;
    }
E_10315a44:;
    *out_edx = in_edx;
    t1 = ((uint32_t)fn_10320960(0x0u, arg1 + 9u, self + 9u, in_cf, arg1 + 9u, (*out_ecx), arg1 + 9u, out_edx));
    t2 = (uint32_t)(*out_edx);
    t3 = in_edi;
    eax = t1;
    edx = t2;
    edi = t3;
E_10315a55:;
    *out_edi = edi;
    *out_edx = edx;
    return (-(eax != 0u)) + 1u;
    return eax;
}

#undef fn_10320960
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define type_info_operator_eq_native(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) type_info_operator_eq_native(((a0) == 0x10315a55u ? 1u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))

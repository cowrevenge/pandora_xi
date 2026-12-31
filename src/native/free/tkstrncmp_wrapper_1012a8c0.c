/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012a8c0 */
#define XI_TYPED
#include "tkstrncmp_wrapper_1012a8c0.h"
#include "tkstrncmp_wrapper_step_strncmp_1012a900.h"

/* not converted yet: tkstrncmp */
#ifdef XI_JUDGE32
#include "tkstrncmp_1012a960.h"
#define tkstrncmp(a0, a1, a2, a3, a4, a5) (tkstrncmp)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void tkstrncmp(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
uint32_t tkstrncmp_wrapper(void *self, uintptr_t arg1, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8c (*(uintptr_t *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(uintptr_t *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(uint32_t *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct x_menu_conf1 *)(uintptr_t)(xi_my + (-128)))
#else
    uintptr_t l_8c;
    uintptr_t l_88;
    uint32_t l_84;
    struct x_menu_conf1 l_80;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t t1;
    uintptr_t t2;
    l_84 = in_esi;
    l_88 = (uintptr_t)(&l_80);
    l_8c = arg1;
    (tkstrncmp((uintptr_t)self, arg1, (uintptr_t)(&l_80), (uint32_t)(*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
    l_88 = (uintptr_t)(&l_80);
    *out_edx = (uintptr_t)(&l_80);
    t1 = (XI_AT(-140) tkstrncmp_wrapper_step_strncmp(0u, self, (uintptr_t)(&l_80), in_af, in_cf, in_df, in_ebx, in_edi, in_esi, in_of, in_pf, in_sf, in_zf, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
    return 0u;
}

#undef tkstrncmp
#undef l_80
#undef l_84
#undef l_88
#undef l_8c

/* the judge's shim includes this file and calls it with 32-bit words */
#define tkstrncmp_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a12) tkstrncmp_wrapper((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a13)))

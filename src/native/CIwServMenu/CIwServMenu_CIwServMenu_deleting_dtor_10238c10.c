/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10238c10 */
#define XI_TYPED
#include "CIwServMenu_CIwServMenu_deleting_dtor_10238c10.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: CIwServMenu_dtor */
#ifdef XI_JUDGE32
#include "CIwServMenu_dtor_10238c30.h"
#ifdef XI_STACK
#define CIwServMenu_dtor(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10) (CIwServMenu_dtor)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#else
#define CIwServMenu_dtor(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10) (CIwServMenu_dtor)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#endif
#else
extern void CIwServMenu_dtor(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CIwServMenu_dtor(sp, ...) (CIwServMenu_dtor)(__VA_ARGS__)
#endif
uintptr_t CIwServMenu_CIwServMenu_deleting_dtor(struct x_CIwServMenu *self, uint32_t arg1, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    t1 = (CIwServMenu_dtor(-8, 0x0u, (uintptr_t)self, (uint32_t)eax, in_edx, in_esi, in_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (!(arg1 & 1u))
    {
        edx = t3;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        *out_edx = edx;
        (XI_AT(-12) operator_delete((uintptr_t)self, &pnx_callee_eax, out_ecx));
        t4 = (uint32_t)(*out_edx);
        edx = t4;
    }
    *out_edx = edx;
    return (uintptr_t)self;
    return eax;
}

#undef CIwServMenu_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwServMenu_CIwServMenu_deleting_dtor(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) CIwServMenu_CIwServMenu_deleting_dtor((struct x_CIwServMenu *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))

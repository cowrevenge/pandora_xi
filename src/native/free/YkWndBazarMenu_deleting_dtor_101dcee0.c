/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dcee0 */
#define XI_TYPED
#include "YkWndBazarMenu_deleting_dtor_101dcee0.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: YkWndBazarMenu_dtor */
#ifdef XI_JUDGE32
#include "YkWndBazarMenu_dtor_101dcf00.h"
#ifdef XI_STACK
#define YkWndBazarMenu_dtor(sp, a0, a1, a2, a4, a5, a6) (YkWndBazarMenu_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define YkWndBazarMenu_dtor(sp, a0, a1, a2, a4, a5, a6) (YkWndBazarMenu_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void YkWndBazarMenu_dtor(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndBazarMenu_dtor(sp, ...) (YkWndBazarMenu_dtor)(__VA_ARGS__)
#endif
uintptr_t YkWndBazarMenu_deleting_dtor(struct x_menu_album *self, uint32_t arg1, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    t1 = (YkWndBazarMenu_dtor(-8, (uintptr_t)self, (uint32_t)eax, in_edx, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t2 = (uint32_t)(*out_ecx);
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

#undef YkWndBazarMenu_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBazarMenu_deleting_dtor(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) YkWndBazarMenu_deleting_dtor((struct x_menu_album *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))

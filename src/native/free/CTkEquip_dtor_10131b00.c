/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10131b00 */
#define XI_TYPED
#include "CTkEquip_dtor_10131b00.h"
#include "FFwTextLabel_set_base_vtable_10130fc0.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: YkWndItemCtrlEquip_dtor */
#ifdef XI_JUDGE32
#include "YkWndItemCtrlEquip_dtor_101315b0.h"
#define YkWndItemCtrlEquip_dtor(a0, a1, a2, a3) (YkWndItemCtrlEquip_dtor)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void YkWndItemCtrlEquip_dtor(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void CTkEquip_dtor(struct o_10131b00_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    self->f_0 = (struct o_101315c0_v9 *)c_10333728;
    if (g_105781b0 == 0)
    {
        eax = g_105781b0;
        edx = in_edx;
    }
    else
    {
        eax = g_105781b0;
        *out_eax = eax;
        t1 = (uint32_t)(XI_AT(-12) operator_delete(eax, out_eax, &pnx_callee_ecx));
        t2 = (uint32_t)(*out_edx);
        g_105781b0 = 0u;
        eax = t1;
        edx = t2;
    }
    *out_eax = eax;
    *out_edx = edx;
    t3 = (uint32_t)((uint32_t)(FFwTextLabel_set_base_vtable((uintptr_t *)(&self->a_34[16])), 0u));
    t4 = (uint32_t)(*out_edx);
    *out_edx = t4;
    YkWndItemCtrlEquip_dtor((uintptr_t)self, t3, &pnx_callee_ecx, out_edx);
    return;
    return;
}

#undef YkWndItemCtrlEquip_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEquip_dtor(a0, a1, a2, a3, a4) (XI_SP(a2) CTkEquip_dtor((struct o_10131b00_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))

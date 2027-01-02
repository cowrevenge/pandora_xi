/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10227140 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "MenuPanels_do_RotateBytesByBitCount_10227140.h"
#include "CYyIcon_CYyIcon_ctor_10026890.h"
#include "Mem_AllocDefault_1002c890.h"
#include "MenuPanels_RotateBytesByBitCount_1021e870.h"

void MenuPanels_do_RotateBytesByBitCount(struct o_10227140_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    struct o_10227140_v1 *edi;
    struct o_10227140_v1 *t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_10227140_v1 *t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_eax = (uintptr_t)self->a_0[0].f_0;
    *out_edx = in_edx;
    t1 = self->a_0[0].f_0;
    t2 = MenuPanels_RotateBytesByBitCount((struct o_1021e870_0 *)t1, 0x1fcu);
    t3 = (*out_edx);
    t4 = (uintptr_t)(&self->a_0[0].f_0->p_4);
    t5 = self->a_0[0].f_0;
    self->a_0[0].f_4 = t4;
    t6 = (XI_AT(-24) Mem_AllocDefault(0x7cu, (*out_edx), &reg_ecx, out_edx));
    if (t6 == 0)
    {
        goto L_10227186;
    }
    eax = t6;
    edi = t5;
    t7 = edi->f_280;
    t8 = self->a_0[0].f_c;
    *out_eax = eax;
    {
        l_c.f_0 = t7;
        pnx_callee_eax = (*out_eax);
        t9 = (XI_AT(-24) CYyIcon_CYyIcon_ctor(0u, (struct o_10026890_1 *)eax, t8, (struct o_10026890_3 *)(&edi->f_284), reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, (struct o_10026890_1 *)reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x8, 0x10)) = t9;
    return;
L_10227186:;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x8, 0x10)) = 0u;
    return;
}

#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_do_RotateBytesByBitCount(a0, a1, a2, a3, a4) (XI_SP(a2) MenuPanels_do_RotateBytesByBitCount((struct o_10227140_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))

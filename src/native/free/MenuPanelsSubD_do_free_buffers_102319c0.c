/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102319c0 */
#define XI_TYPED
#include "MenuPanelsSubD_do_free_buffers_102319c0.h"
#include "KaListBox_SetListCnt_10221a80.h"
#include "KaListBox_free_buffers_10221a30.h"
#include "KaMenuMagicSel_fn_10221900_10221900.h"
#include "MenuPanelsSubD_OnDrawPrimitive_shared_step_10087c90.h"
#include "module_do_qsort_100fde80.h"

uint32_t MenuPanelsSubD_do_free_buffers(struct o_1022a7d0_0 *self, uint32_t arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    struct o_102319c0_v39 *t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    struct o_1022a7d0_0 *t9;
    if (((uint8_t)arg1) == 0u)
    {
        goto L_102319d5;
    }
    if (((uint8_t)arg1) != 1u)
    {
        eax = in_eax;
        goto L_10231a7c;
    }
L_102319d5:;
    if (!(g_10485824.f_0_1 & 1u))
    {
        eax = in_eax;
        goto L_10231a7c;
    }
    *out_edx = in_edx;
    t1 = MenuPanelsSubD_OnDrawPrimitive_shared_step(0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        goto L_10231a7c;
    }
    ecx = t2;
    edx = t3;
    *out_edx = edx;
    t4 = MenuPanelsSubD_OnDrawPrimitive_shared_step(1u);
    t5 = (*out_edx);
    if (((uint8_t)t4) == 0u)
    {
        eax = t4;
        goto L_10231a7c;
    }
    eax = t4;
    edx = t5;
    *out_eax = eax;
    *out_edx = edx;
    t6 = ((XI_AT(-16) KaListBox_free_buffers((struct o_10221a30_0 *)self, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t7 = (*out_edx);
    *out_ecx = (uintptr_t)self;
    *out_edx = t7;
    {
        pnx_callee_eax = (*out_eax);
        t8 = (uint32_t)((XI_AT(-32) KaMenuMagicSel_fn_10221900(0u, 0xbu, 0u, 8u, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t9 = ((struct o_1022a7d0_0 *)(*out_ecx));
    t10 = (*out_edx);
    t11 = &g_10483164.a_0[(uint8_t)arg1];
    *out_ecx = (uintptr_t)t9;
    *out_edx = t10;
    (XI_AT(-24) module_do_qsort((void *)((struct o_1022a7d0_0 *)(*out_ecx)), (struct o_100fde80_1 *)(&g_106689e0), (uintptr_t *)t11, reg_edi, (*out_edx), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = 0u;
    ecx = t12;
    edx = t13;
    edi = (uintptr_t)(&g_106689e0);
L_10231a3d:;
    if (((struct o_102319c0_v48 *)edi)->f_0 == 0u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_102319c0_v48 *)edi)->f_0;
    }
    else
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_102319c0_v48 *)edi)->f_0;
        if (((int32_t)eax) >= 0)
        {
            if (((int32_t)eax) < ((int32_t)self->f_44))
            {
                if ((((uint32_t)eax * 8u) + (uint32_t)self->f_20) == 0u)
                {
                    edx = ((uint32_t)eax * 8u) + (uint32_t)self->f_20;
                }
                else
                {
                    edx = ((uint32_t)eax * 8u) + (uint32_t)self->f_20;
                    ((struct o_100013c0_t3 *)edx)->f_0 = (uint32_t)((uint8_t)ecx);
                    eax = eax + 1u;
                    ecx = (uint8_t)ecx;
                }
            }
        }
    }
    if ((uintptr_t)((((struct o_102319c0_v48 *)edi) + (1))) < (uintptr_t)(&g_10668a40))
    {
        edi = (uintptr_t)((((struct o_102319c0_v48 *)edi) + (1)));
        goto L_10231a3d;
    }
    *out_eax = eax;
    t14 = (XI_AT(-24) KaListBox_SetListCnt((struct o_10221a80_0 *)self, eax, 0u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx));
    return ((uint32_t)t14 & 0xffffff00u) | 1u;
L_10231a7c:;
    return (uint32_t)eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubD_do_free_buffers(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) MenuPanelsSubD_do_free_buffers((struct o_1022a7d0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))

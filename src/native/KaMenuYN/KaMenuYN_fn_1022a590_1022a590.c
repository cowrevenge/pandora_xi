/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022a590 */
#define XI_TYPED
#include "KaMenuYN_fn_1022a590_1022a590.h"
#include "OnKeyDown_OnCreate_return_constant_helper_102295c0.h"
#include "menu_abisortw_fn_10221b80_10221b80.h"

uint32_t KaMenuYN_fn_1022a590(struct o_1022a590_0 *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    struct o_10023bd0_v525 *t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if (self->f_88 == 1u)
    {
        goto L_1022a609;
    }
    eax = (in_eax & 0xffffff00u) | self->f_88;
    if (((uint8_t)((uint32_t)eax)) == 2u)
    {
        goto L_1022a609;
    }
    if (self->f_78 != 0)
    {
        eax = self->f_78;
        goto L_1022a5b6;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = (menu_abisortw_fn_10221b80((struct o_10221b80_0 *)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    return t1;
L_1022a5b6:;
    if (((int32_t)arg1) >= ((int32_t)self->f_40))
    {
        edx = 0u;
        edi = 0u;
    }
    else
    {
        ebx = self->f_40;
        ecx = (arg1 * 8u) + (uint32_t)eax;
        edx = 0u;
        edi = 0u;
    L_1022a5cb:;
        if (edi == 8u)
        {
            goto L_1022a600;
        }
        *out_edx = edx;
        {
            pnx_callee_eax = reg_eax;
            t3 = (OnKeyDown_OnCreate_return_constant_helper((uintptr_t)((struct o_10023bd0_v525 *)ecx), &pnx_callee_eax), ((struct o_10023bd0_v525 *)pnx_callee_eax));
        }
        t4 = (uint32_t)(*out_ecx);
        t5 = (uint32_t)(*out_edx);
        if (((int32_t)(t5 + ((uint32_t)((int16_t)t3->f_2)))) >= ((int16_t)(self->f_82 - self->f_7e)))
        {
            edx = t5 + ((uint32_t)((int16_t)t3->f_2));
            goto L_1022a600;
        }
        ecx = t4;
        edx = t5 + ((uint32_t)((int16_t)t3->f_2));
        if (((int32_t)((arg1 + edi) + 1u)) < ((int32_t)ebx))
        {
            ecx = ((uint32_t)ecx) + 8u;
            edx = edx + self->f_84;
            edi = edi + 1u;
            goto L_1022a5cb;
        }
        edx = edx + self->f_84;
        edi = edi + 1u;
    }
L_1022a600:;
    *out_edx = edx;
    return edi;
L_1022a609:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t6 = (menu_abisortw_fn_10221b80((struct o_10221b80_0 *)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t7 = (uint32_t)(*out_edx);
    *out_edx = t7;
    return t6;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuYN_fn_1022a590(a0, a1, a2, a3, a4, a5, a6) KaMenuYN_fn_1022a590((struct o_1022a590_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))

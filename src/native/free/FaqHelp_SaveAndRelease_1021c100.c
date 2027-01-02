/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021c100 */
#define XI_TYPED
#include "FaqHelp_SaveAndRelease_1021c100.h"
#include "KmItem_KmItem_save_user_data_1021bdb0.h"
#include "KmItem_Save_1021bcc0.h"
#include "operator_delete_10311bf0.h"

uintptr_t FaqHelp_SaveAndRelease(struct o_1021c100_0 *self, struct x_menu_conf1 *arg1, struct x_menu_conf1 *arg2, uintptr_t in_eax, uint32_t in_ebx, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    if (self->f_4 == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_4;
    }
    else
    {
        if (arg1 == 0)
        {
            ecx = (uintptr_t)self;
            edx = in_edx;
        }
        else
        {
            *out_edx = in_edx;
            (XI_AT(-12) KmItem_Save((struct o_1021bcc0_0 *)self, (uintptr_t)arg1, 0u, 0u, 0u, reg_ebp, (uint32_t)(*out_ebx), reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx));
            t1 = (*out_ecx);
            t2 = (*out_edx);
            ecx = t1;
            edx = t2;
        }
        if (arg2 != 0)
        {
            *out_ebx = (uintptr_t)self;
            (XI_AT(-12) KmItem_KmItem_save_user_data((struct o_1021bdb0_0 *)self, (uintptr_t)arg2, 0u, 0u, 0u, (*out_ebx), reg_edi, edx, reg_esi, 0u, 0u, 0u, 0u, out_edx));
            t3 = (*out_ecx);
            t4 = (*out_edx);
            ecx = t3;
            edx = t4;
        }
        esi = (uintptr_t)(&self->a_1224[0]);
        edi = 0x51u;
    L_1021c135:;
        if ((*((uint32_t *)esi)) == 0u)
        {
            eax = *((uint32_t *)esi);
        }
        else
        {
            eax = *((uint32_t *)esi);
            *out_eax = eax;
            t5 = (uint32_t)(XI_AT(-20) operator_delete(eax, &pnx_callee_eax, out_ecx));
            t6 = (uint32_t)(*out_ecx);
            t7 = (*out_edx);
            *((uint32_t *)esi) = 0u;
            eax = t5;
            ecx = t6;
            edx = t7;
        }
        if (edi != 1u)
        {
            esi = (uintptr_t)(((uint32_t *)esi) + (1));
            edi = edi - 1u;
            goto L_1021c135;
        }
        self->f_4 = (uint8_t)0u;
    }
    *out_ebx = in_ebx;
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqHelp_SaveAndRelease(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) FaqHelp_SaveAndRelease((struct o_1021c100_0 *)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1), (struct x_menu_conf1 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))

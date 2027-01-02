/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011af20 */
#define XI_TYPED
#include "CTkMenuData_dtor_1011af20.h"
#include "CTkMenuData_dtor_shared_step_1011b690.h"
#include "CTkMenuData_free_buffer_1011b390.h"
#include "CTkObject_dtor_10126330.h"
#include "operator_delete_10311bf0.h"

void CTkMenuData_dtor(struct o_1011af20_0 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (self->f_8 == 0)
    {
        edx = in_edx;
    }
    else
    {
        esi = (uintptr_t)self->f_8;
        *out_eax = in_eax;
        *out_edx = in_edx;
        {
            pnx_callee_esi = reg_esi;
            (XI_AT(-16) CTkMenuData_free_buffer((struct o_1000d400_0 *)((struct o_10003710_t3 *)esi), (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
            t1 = 0u;
        }
        t2 = (*out_ecx);
        t3 = (*out_edx);
        (XI_AT(-20) operator_delete((uintptr_t)((struct o_10003710_t3 *)esi), &pnx_callee_eax, out_ecx));
        t4 = (*out_edx);
        self->f_8 = 0;
        edx = t4;
    }
    if (self->f_4 == 0)
    {
        ecx = (uintptr_t)self->f_4;
    }
    else
    {
        ecx = (uintptr_t)self->f_4;
        if (((int32_t)((*(uint32_t *)((unsigned char *)((struct o_1011af20_v14 *)ecx) - 4)) - 1u)) < 0)
        {
            eax = (*(uint32_t *)((unsigned char *)((struct o_1011af20_v14 *)ecx) - 4)) - 1u;
            edx = (*(uint32_t *)((unsigned char *)((struct o_1011af20_v14 *)ecx) - 4)) * 5u;
            ebp = (uintptr_t)(((unsigned char *)((struct o_1011af20_v14 *)ecx) - 4));
        }
        else
        {
            eax = (*(uint32_t *)((unsigned char *)((struct o_1011af20_v14 *)ecx) - 4)) - 1u;
            edx = (*(uint32_t *)((unsigned char *)((struct o_1011af20_v14 *)ecx) - 4)) * 5u;
            ebp = (uintptr_t)(((unsigned char *)((struct o_1011af20_v14 *)ecx) - 4));
            esi = (uintptr_t)(&((struct o_1011af20_v14 *)ecx)->a_0[(int32_t)(*(uint32_t *)((unsigned char *)((struct o_1011af20_v14 *)ecx) - 4))]);
            ebx = ((uint32_t)eax) + 1u;
        L_1011af5b:;
            *out_eax = (uint32_t)eax;
            *out_edx = (uint32_t)edx;
            {
                pnx_callee_esi = reg_esi;
                t5 = (XI_AT(-20) CTkMenuData_dtor_shared_step((uint32_t)esi - 0x14u, (uint32_t)(*out_eax), out_ecx, out_edx, &pnx_callee_esi));
            }
            t6 = (uint32_t)(*out_ecx);
            t7 = (uint32_t)(*out_edx);
            if (ebx != 1u)
            {
                eax = t5;
                edx = t7;
                ebx = ebx - 1u;
                esi = (uint32_t)esi - 0x14u;
                goto L_1011af5b;
            }
            eax = t5;
            ecx = t6;
            edx = t7;
        }
        (XI_AT(-24) operator_delete(ebp, &pnx_callee_eax, out_ecx));
        t8 = (uint32_t)(*out_ecx);
        t9 = (*out_edx);
        self->f_4 = 0;
        ecx = t8;
        edx = t9;
    }
    if (self->f_c == 0u)
    {
        eax = self->f_c;
    }
    else
    {
        eax = self->f_c;
        *out_eax = eax;
        t10 = (uint32_t)(XI_AT(-20) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t11 = (*out_edx);
        self->f_c = 0u;
        eax = t10;
        edx = t11;
    }
    *out_edx = edx;
    *out_eax = CTkObject_dtor();
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuData_dtor(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) CTkMenuData_dtor((struct o_1011af20_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011afa0 */
#define XI_TYPED
#include "CTkMenuData_do_dtor_shared_step_1011afa0.h"
#include "CTkMenuData_dtor_shared_step_1011b690.h"
#include "operator_delete_10311bf0.h"

uintptr_t CTkMenuData_do_dtor_shared_step(struct o_1011afa0_0 *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = in_eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if ((arg1 & 2u) == 0u)
    {
        goto L_1011afe5;
    }
    if (((int32_t)(((struct o_n18215 *)((unsigned char *)self - 4))->f_0 - 1u)) < 0)
    {
        eax = ((struct o_n18215 *)((unsigned char *)self - 4))->f_0 - 1u;
        ecx = ((struct o_n18215 *)((unsigned char *)self - 4))->f_0 * 5u;
        edx = in_edx;
    }
    else
    {
        eax = ((struct o_n18215 *)((unsigned char *)self - 4))->f_0 - 1u;
        esi = (uintptr_t)(&self->a_0_20[(int32_t)(((struct o_n18215 *)((unsigned char *)self - 4))->f_0)]);
        edx = in_edx;
        edi = (uint32_t)eax + 1u;
    L_1011afc1:;
        *out_eax = eax;
        *out_edx = edx;
        t1 = ((XI_AT(-20) CTkMenuData_dtor_shared_step((uint32_t)esi - 0x14u, eax, out_ecx, out_edx, &pnx_callee_esi)), 0u);
        t2 = (uint32_t)(*out_ecx);
        t3 = (uint32_t)(*out_edx);
        if (edi != 1u)
        {
            eax = t1;
            edx = t3;
            esi = (uint32_t)esi - 0x14u;
            edi = edi - 1u;
            goto L_1011afc1;
        }
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    if (arg1 & 1u)
    {
        *out_edx = edx;
        (XI_AT(-20) operator_delete((uintptr_t)(((struct o_n18215 *)((unsigned char *)self - 4))), out_eax, out_ecx));
        t4 = (uint32_t)(*out_edx);
        edx = t4;
    }
    *out_edx = edx;
    return (uintptr_t)(((struct o_n18215 *)((unsigned char *)self - 4)));
L_1011afe5:;
    *out_eax = in_eax;
    *out_edx = in_edx;
    t5 = (uint32_t)((uint32_t)((XI_AT(-12) CTkMenuData_dtor_shared_step((uintptr_t)self, eax, out_ecx, out_edx, &pnx_callee_esi)), 0u));
    t6 = (uint32_t)(*out_ecx);
    t7 = (uint32_t)(*out_edx);
    if (!(arg1 & 1u))
    {
        edx = t7;
    }
    else
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        *out_edx = edx;
        (XI_AT(-16) operator_delete((uintptr_t)self, out_eax, out_ecx));
        t8 = (uint32_t)(*out_edx);
        edx = t8;
    }
    *out_edx = edx;
    return (uintptr_t)self;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuData_do_dtor_shared_step(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) CTkMenuData_do_dtor_shared_step((struct o_1011afa0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))

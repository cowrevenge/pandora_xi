/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101547d0 */
#define XI_TYPED
#include "TargetMenu_do_dtor_101547d0.h"
#include "XiString_dtor_1018d250.h"
#include "operator_delete_10311bf0.h"

uintptr_t TargetMenu_do_dtor(struct o_10001000_0 *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    if ((arg1 & 2u) == 0u)
    {
        goto L_10154815;
    }
    if (((int32_t)((*(uint32_t *)((unsigned char *)self - 4)) - 1u)) < 0)
    {
        eax = (*(uint32_t *)((unsigned char *)self - 4)) - 1u;
        ecx = (*(uint32_t *)((unsigned char *)self - 4)) * 3u;
        edx = in_edx;
    }
    else
    {
        eax = (*(uint32_t *)((unsigned char *)self - 4)) - 1u;
        esi = (uintptr_t)(&self->a_0[(int32_t)(*(uint32_t *)((unsigned char *)self - 4))]);
        edx = in_edx;
        edi = ((uint32_t)eax) + 1u;
    L_101547f1:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_esi = reg_esi;
            t1 = (XI_AT(-20) XiString_dtor((uint32_t)esi - 0xcu, (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
        }
        t2 = (*out_ecx);
        t3 = (uint32_t)(*out_edx);
        if (edi != 1u)
        {
            eax = t1;
            edx = t3;
            esi = (uint32_t)esi - 0xcu;
            edi = edi - 1u;
            goto L_101547f1;
        }
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    if (arg1 & 1u)
    {
        (XI_AT(-20) operator_delete((uintptr_t)(((unsigned char *)self - 4)), &pnx_callee_eax, out_ecx));
        t4 = (uint32_t)(*out_edx);
        edx = t4;
    }
    *out_edx = edx;
    return (uintptr_t)(((unsigned char *)self - 4));
L_10154815:;
    *out_eax = in_eax;
    *out_edx = in_edx;
    {
        pnx_callee_esi = reg_esi;
        t5 = (XI_AT(-12) XiString_dtor((uintptr_t)self, (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    t6 = (*out_ecx);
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
        (XI_AT(-16) operator_delete((uintptr_t)self, &pnx_callee_eax, out_ecx));
        t8 = (uint32_t)(*out_edx);
        edx = t8;
    }
    *out_edx = edx;
    return (uintptr_t)self;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_do_dtor(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) TargetMenu_do_dtor((struct o_10001000_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))

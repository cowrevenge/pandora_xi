/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101be870 */
#define XI_TYPED
#include "XiTextInputContext_dtor_101be870.h"
#include "XiFileImpl_uninit_101beb70.h"

void XiTextInputContext_dtor(struct o_101be870_0 *self, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    self->f_0 = (uintptr_t)c_10337c84;
    XiFileImpl_uninit((struct o_101beb70_0 *)self, &pnx_callee_eax);
    t1 = (uint32_t)(*out_ecx);
    t2 = (uint32_t)(*out_edx);
    if (self->f_80 == 0u)
    {
        ecx = t1;
        edx = t2;
    }
    else
    {
        ecx = t1;
        edx = t2;
        ebx = 0u;
        edi = (uintptr_t)(&self->p_c);
    L_101be892:;
        if (((struct o_101be870_v7 *)edi)->f_0 != 0u)
        {
            eax = ((struct o_101be870_v7 *)edi)->f_0;
            *out_ecx = ecx;
            *out_edx = edx;
            XI_CALL_AT(-12, (uintptr_t)c_101907d0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)eax);
            t3 = (uint32_t)(*out_ecx);
            t4 = (uint32_t)(*out_edx);
            ecx = t3;
            edx = t4;
        }
        ((struct o_101be870_v7 *)edi)[15].f_0 = 0u;
        if ((ebx + 1u) < self->f_80)
        {
            ebx = ebx + 1u;
            edi = (uintptr_t)((((struct o_101be870_v7 *)edi) + (1)));
            goto L_101be892;
        }
    }
    t5 = self->f_bc;
    self->f_44 = 0u;
    self->f_80 = 0u;
    if (t5 != 0u)
    {
        eax = t5;
        *out_ecx = ecx;
        *out_edx = edx;
        XI_CALL_AT(-16, (uintptr_t)c_101907d0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)eax);
        t6 = (uint32_t)(*out_ecx);
        t7 = (uint32_t)(*out_edx);
        self->f_c0 = 0u;
        ecx = t6;
        edx = t7;
    }
    if (self->f_c4 != 0u)
    {
        eax = self->f_c4;
        XI_CALL_AT(-12, (uintptr_t)c_101907d0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)eax);
        self->f_c4 = 0u;
        self->f_cc = 0u;
        self->f_c8 = 0u;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiTextInputContext_dtor(a0, a1, a2, a3, a4) (XI_SP(a2) XiTextInputContext_dtor((struct o_101be870_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))

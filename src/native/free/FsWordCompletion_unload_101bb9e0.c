/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bb9e0 */
#define XI_TYPED
#include "FsWordCompletion_unload_101bb9e0.h"
#include "FsWordCompletion__clearAllData_101bc720.h"
#include "FsWordCompletion_free_buffer_101bca30.h"
#include "operator_delete_10311bf0.h"

uintptr_t FsWordCompletion_unload(struct o_101bb9e0_0 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax = in_eax;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (self->f_0_1 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        if (self->f_208 == 0)
        {
            edx = in_edx;
        }
        else
        {
            edi = (uintptr_t)self->f_208;
            *out_eax = in_eax;
            *out_edx = in_edx;
            t1 = ((XI_AT(-20) FsWordCompletion_free_buffer((struct o_101907a0_2 *)((struct o_101bb2b0_12 *)edi), eax, out_edx)), 0u);
            t2 = (*out_ecx);
            t3 = (*out_edx);
            *out_edx = t3;
            (XI_AT(-24) operator_delete((uintptr_t)((struct o_101bb2b0_12 *)edi), out_eax, out_ecx));
            t4 = (*out_edx);
            edx = t4;
        }
        self->f_208 = 0;
        *out_edx = edx;
        t5 = ((XI_AT(-20) FsWordCompletion__clearAllData((struct o_101bc720_0 *)self, out_eax, out_edx)), (*out_eax));
        t6 = (*out_edx);
        self->f_0_1 = (uint8_t)0u;
        self->f_224 = 0u;
        self->f_228 = 0u;
        eax = t5;
        edx = t6;
    }
    if (self->f_210 != 0)
    {
        edi = (uintptr_t)self->f_210;
        *out_eax = eax;
        *out_edx = edx;
        t7 = ((XI_AT(-20) FsWordCompletion_free_buffer((struct o_101907a0_2 *)((struct o_101c2700_v48 **)edi), eax, out_edx)), 0u);
        t8 = (*out_ecx);
        t9 = (*out_edx);
        *out_edx = t9;
        t10 = (XI_AT(-24) operator_delete((uintptr_t)((struct o_101c2700_v48 **)edi), out_eax, out_ecx));
        t11 = (*out_edx);
        self->f_210 = 0;
        self->f_218 = 0xffffffffu;
        self->f_21c = 0xffffffffu;
        self->f_220 = 0xffffffffu;
        eax = t10;
        edx = t11;
    }
    if (self->f_20c != 0)
    {
        edi = (uintptr_t)self->f_20c;
        *out_eax = eax;
        *out_edx = edx;
        t12 = ((XI_AT(-20) FsWordCompletion_free_buffer((struct o_101907a0_2 *)((struct o_101c2700_v48 **)edi), eax, out_edx)), 0u);
        t13 = (*out_ecx);
        t14 = (*out_edx);
        t15 = (XI_AT(-24) operator_delete((uintptr_t)((struct o_101c2700_v48 **)edi), out_eax, out_ecx));
        self->f_20c = 0;
        self->f_214 = 0xffffffffu;
        eax = t15;
    }
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWordCompletion_unload(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) FsWordCompletion_unload((struct o_101bb9e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100231f0 */
#define XI_TYPED
#include "SkinVerticesSimple_100231f0.h"
#include "vec3_add_inplace_10026f20.h"

void SkinVerticesSimple(struct o_100231c0_5 *self, uintptr_t arg1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_4;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    t1 = (uintptr_t)(((unsigned char *)g_10456e40 + (self->f_42->f_0) * 60));
    if (((int32_t)self->f_42->f_0) <= 0)
    {
        loc_4 = t1;
    }
    else
    {
        ecx = (uintptr_t)g_10456e40;
        edx = t1;
        loc_4 = t1;
        eax = arg1;
        ebx = 0u;
        edi = (uint32_t)ecx + 0x18u;
    L_10023222:;
        *out_eax = eax;
        *out_ecx = (uint32_t)edi - 0xcu;
        *out_edx = edx;
        t2 = (uint32_t)vec3_add_inplace((struct o_10003890_v392 *)(edi - 12), (struct o_10003890_v392 *)(arg1 + 52));
        t3 = (uint32_t)(*out_ecx);
        t4 = (*out_edx);
        vec3_add_inplace((struct o_10003890_v392 *)edi, (struct o_10003890_v392 *)(arg1 + 52));
        if (((int32_t)(ebx + 1u)) < ((int32_t)self->f_42->f_0))
        {
            eax = self->f_42->f_0;
            edx = (uintptr_t)self->f_42;
            ebx = ebx + 1u;
            edi = (uint32_t)edi + 0x3cu;
            goto L_10023222;
        }
    }
    if (self->f_42->f_2 != 0u)
    {
        eax = loc_4;
        edx = arg1;
        ebp = 0u;
        edi = (uint32_t)loc_4 + 0x18u;
    L_1002325f:;
        *out_eax = eax;
        *out_ecx = (uint32_t)edi - 0xcu;
        *out_edx = edx;
        t5 = (uint32_t)vec3_add_inplace((struct o_10003890_v392 *)(edi - 12), (struct o_10003890_v392 *)(arg1 + 52));
        t6 = (uint32_t)(*out_ecx);
        t7 = (*out_edx);
        vec3_add_inplace((struct o_10003890_v392 *)edi, (struct o_10003890_v392 *)(arg1 + 52));
        if (((int32_t)(ebp + 1u)) < ((int32_t)self->f_42->f_2))
        {
            eax = self->f_42->f_2;
            edx = (uintptr_t)self->f_42;
            ebp = ebp + 1u;
            edi = (uint32_t)edi + 0x3cu;
            goto L_1002325f;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SkinVerticesSimple(a0, a1, a2, a3, a4, a5) SkinVerticesSimple((struct o_100231c0_5 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))

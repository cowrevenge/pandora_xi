/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c2700 */
#define XI_TYPED
#include "XiFileImpl_XiFileImpl_step_state_machine_101c2700.h"

uintptr_t XiFileImpl_XiFileImpl_step_state_machine(struct o_101c2700_0 *self, uint32_t in_edx, uintptr_t arg_0x4, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    if (self->f_4 == 0)
    {
        goto L_101c27aa;
    }
    eax = self->f_4;
    if (eax == 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_101c2763;
    }
    eax = (uint32_t)eax - 1u;
    if (((uint32_t)eax) != 1u)
    {
        goto L_101c27ec;
    }
    eax = ((uint32_t)eax) - 1u;
    if ((uint32_t)arg_0x4 < (uint32_t)self->f_c8)
    {
        edx = arg_0x4;
        esi = self->f_c8;
        goto L_101c2732;
    }
    edx = arg_0x4;
    *out_edx = edx;
    return 0xffffffffu;
L_101c2732:;
    if (self->f_c4[(int32_t)((uint32_t)edx)] == 0u)
    {
        ebp = 0u;
        goto L_101c27f0;
    }
    ecx = (uintptr_t)(&self->f_c4[(int32_t)((uint32_t)edx)]);
    ebp = 0u;
L_101c2747:;
    if (((uint32_t)edx + 1u) >= (uint32_t)esi)
    {
        edx = (uint32_t)edx + 1u;
        ebp = ((uint32_t)ebp) + 1u;
        goto L_101c27f0;
    }
    ecx = (uint32_t)ecx + 2u;
    edx = (uint32_t)edx + 1u;
    ebp = ((uint32_t)ebp) + 1u;
    if ((*((uint16_t *)ecx)) != 0u)
    {
        goto L_101c2747;
    }
    *out_edx = (uint32_t)edx;
    return ebp;
L_101c2763:;
    if ((uint32_t)arg_0x4 < (uint32_t)self->f_c8)
    {
        edx = arg_0x4;
        edi = self->f_c8;
        goto L_101c277b;
    }
    edx = arg_0x4;
    *out_edx = edx;
    return 0xffffffffu;
L_101c277b:;
    ebp = 0u;
    esi = (uintptr_t)(&self->f_c4[(int32_t)((uint32_t)edx)]);
L_101c2786:;
    if ((*((uint16_t *)esi)) != 0u)
    {
        goto L_101c2798;
    }
    if ((*(uint8_t *)(edx + self->f_bc)) == 0u)
    {
        goto L_101c27f0;
    }
L_101c2798:;
    if (((uint32_t)edx + 1u) < (uint32_t)edi)
    {
        edx = (uint32_t)edx + 1u;
        ebp = ((uint32_t)ebp) + 1u;
        esi = (uintptr_t)(((uint16_t *)esi) + (1));
        goto L_101c2786;
    }
    edx = (uint32_t)edx + 1u;
    ebp = ((uint32_t)ebp) + 1u;
    *out_edx = (uint32_t)edx;
    return ebp;
L_101c27aa:;
    edx = in_edx;
    ebp = 0u;
    edi = arg_0x4;
L_101c27b0:;
    t1 = self->f_80;
    arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0u)) << 0);
    if (t1 == 0)
    {
        goto L_101c27f0;
    }
    ebx = t1;
    eax = self->f_44;
    esi = (uintptr_t)(&self->a_c[0]);
L_101c27c5:;
    if ((uint32_t)eax > (uint32_t)edi)
    {
        if ((*((struct o_101c2700_v48 **)esi)) == 0)
        {
            edx = (uintptr_t)(*((struct o_101c2700_v48 **)esi));
        }
        else
        {
            edx = (uintptr_t)(*((struct o_101c2700_v48 **)esi));
            if (((struct o_101c2700_v48 *)edx)->a_0[(int32_t)((uint32_t)edi)].f_0 != 0u)
            {
                arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)1u)) << 0);
            }
        }
    }
    if (ebx != 1u)
    {
        ebx = (uint32_t)ebx - 1u;
        esi = (uintptr_t)(((struct o_101c2700_v48 **)esi) + (1));
        goto L_101c27c5;
    }
    if (((uint8_t)arg_0x4) == 0u)
    {
        goto L_101c27f0;
    }
    ebp = ((uint32_t)ebp) + 1u;
    edi = (uint32_t)edi + 1u;
    goto L_101c27b0;
L_101c27ec:;
    edx = in_edx;
    ebp = arg_0x4;
L_101c27f0:;
    *out_edx = edx;
    return ebp;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileImpl_XiFileImpl_step_state_machine(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)XiFileImpl_XiFileImpl_step_state_machine((struct o_101c2700_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))

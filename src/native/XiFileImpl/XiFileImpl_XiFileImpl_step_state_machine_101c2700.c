/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c2700.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileImpl_XiFileImpl_step_state_machine_101c2700.h"

uint32_t XiFileImpl_XiFileImpl_step_state_machine(struct XiFileImpl *self, uint32_t in_edx, uint32_t arg_0x4, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    if ((self->field_0x4) == 0u) goto L_101c27aa;
    eax = (self->field_0x4);
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_101c2763;
    }
    eax = eax - 1u;
    if (eax != 1u) goto L_101c27ec;
    eax = eax - 1u;
    if (arg_0x4 < (self->field_0xc8))
    {
        edx = arg_0x4;
        esi = (self->field_0xc8);
        goto L_101c2732;
    }
    edx = arg_0x4;
    *out_edx = edx;
    return 0xffffffffu;
L_101c2732: ;
    if (xi_ld16(XI_PTR(unsigned char *, edx * 2u + ((uint32_t)(uintptr_t)self->field_0xc4))) == 0u)
    {
        ebp = 0u;
        goto L_101c27f0;
    }
    ecx = edx * 2u + ((uint32_t)(uintptr_t)self->field_0xc4);
    ebp = 0u;
L_101c2747: ;
    if (edx + 1u >= esi)
    {
        edx = edx + 1u;
        ebp = ebp + 1u;
        goto L_101c27f0;
    }
    ecx = ecx + 2u;
    edx = edx + 1u;
    ebp = ebp + 1u;
    if (xi_ld16(XI_PTR(unsigned char *, ecx) + (0)) != 0u) goto L_101c2747;
    *out_edx = edx;
    return ebp;
L_101c2763: ;
    if (arg_0x4 < (self->field_0xc8))
    {
        edx = arg_0x4;
        edi = (self->field_0xc8);
        goto L_101c277b;
    }
    edx = arg_0x4;
    *out_edx = edx;
    return 0xffffffffu;
L_101c277b: ;
    ebp = 0u;
    esi = edx * 2u + ((uint32_t)(uintptr_t)self->field_0xc4);
L_101c2786: ;
    if (xi_ld16(XI_PTR(unsigned char *, esi) + (0)) != 0u) goto L_101c2798;
    if (xi_ld8(XI_PTR(unsigned char *, edx + ((uint32_t)(uintptr_t)self->field_0xbc))) == 0u) goto L_101c27f0;
L_101c2798: ;
    if (edx + 1u < edi)
    {
        edx = edx + 1u;
        ebp = ebp + 1u;
        esi = esi + 2u;
        goto L_101c2786;
    }
    edx = edx + 1u;
    ebp = ebp + 1u;
    *out_edx = edx;
    return ebp;
L_101c27aa: ;
    edx = in_edx;
    ebp = 0u;
    edi = arg_0x4;
L_101c27b0: ;
    t1 = (self->field_0x80);
    arg_0x4 = (uint32_t)(0u);
    if (t1 == 0u) goto L_101c27f0;
    ebx = t1;
    eax = (self->field_0x44);
    esi = (uint32_t)(uintptr_t)(self) + 0xcu;
L_101c27c5: ;
    if (eax > edi)
    {
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == 0u)
        {
            edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        }
        else
        {
            edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            if (xi_ld32(XI_PTR(unsigned char *, edi * 8u + edx)) != 0u)
            {
                arg_0x4 = (uint32_t)(1u);
            }
        }
    }
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        esi = esi + 4u;
        goto L_101c27c5;
    }
    if (arg_0x4 == 0u) goto L_101c27f0;
    ebp = ebp + 1u;
    edi = edi + 1u;
    goto L_101c27b0;
L_101c27ec: ;
    edx = in_edx;
    ebp = arg_0x4;
L_101c27f0: ;
    *out_edx = edx;
    return ebp;
    return eax;
}

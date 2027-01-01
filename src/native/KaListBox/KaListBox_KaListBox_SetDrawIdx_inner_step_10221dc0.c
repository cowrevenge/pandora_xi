/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10221dc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaListBox_KaListBox_SetDrawIdx_inner_step_10221dc0.h"

uint32_t KaListBox_KaListBox_SetDrawIdx_inner_step(struct KaListBox *self, uint32_t arg1, uint32_t *out_edx)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u));
        goto L_10221de2;
    }
    if ((int32_t)arg1 >= (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u)))
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u));
        goto L_10221ddb;
    }
    return 0u;
L_10221ddb: ;
    return arg1 - ecx;
L_10221de2: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu)) <= 0)
    {
        eax = 0u;
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
    }
    else
    {
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
        eax = 0u;
        ecx = esi;
L_10221df1: ;
        if ((int32_t)(eax + xi_ld32(XI_PTR(unsigned char *, ecx))) >= (int32_t)arg1) goto L_10221e01;
        if ((int32_t)(eax + 1u) < (int32_t)edx)
        {
            eax = eax + 1u;
            ecx = ecx + 4u;
            goto L_10221df1;
        }
        eax = eax + 1u;
    }
L_10221e01: ;
    *out_edx = edx;
    return eax;
}

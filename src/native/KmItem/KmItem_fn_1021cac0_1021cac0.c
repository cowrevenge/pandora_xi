/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021cac0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KmItem_fn_1021cac0_1021cac0.h"

uint32_t KmItem_fn_1021cac0(struct KmItem *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebx)
{
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_1021cb6c;
    }
    if ((uint8_t)arg1 >= xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (self->field_0xc) + 0x18u)))
    {
        eax = (self->field_0xc);
        goto L_1021caeb;
    }
    eax = (self->field_0xc);
    ebx = (in_ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (self->field_0xc) + 0x18u));
    if ((uint8_t)arg2 < (uint8_t)ebx) goto L_1021caf5;
L_1021caeb: ;
    return eax & 0xffffff00u;
L_1021caf5: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, eax * 0x288u + (uint32_t)(uintptr_t)(self) + (uint8_t)arg1 * 8u + 0x808u));
    if ((uint8_t)arg1 >= (uint8_t)arg2)
    {
        ebx = xi_ld32(XI_PTR(unsigned char *, eax * 0x288u + (uint32_t)(uintptr_t)(self) + (uint8_t)arg1 * 8u + 0x804u));
        ebp = eax * 0x288u + (uint32_t)(uintptr_t)(self) + 0x804u;
        loc_4 = t1;
        if ((int32_t)(uint8_t)arg1 <= (int32_t)(uint8_t)arg2)
        {
            eax = (uint8_t)arg1;
        }
        else
        {
            eax = (uint8_t)arg1 - (uint8_t)arg2;
            ecx = ebp + (uint8_t)arg1 * 8u;
L_1021cb4e: ;
            t2 = xi_ld32(XI_PTR(unsigned char *, ecx) + (-8));
            xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(t2));
            t3 = xi_ld32(XI_PTR(unsigned char *, ecx) + (-4));
            xi_st32(XI_PTR(unsigned char *, ecx) + (4), (uint32_t)(t3));
            if (eax != 1u)
            {
                eax = eax - 1u;
                ecx = ecx - 8u;
                goto L_1021cb4e;
            }
            eax = eax - 1u;
        }
    }
    else
    {
        ebx = xi_ld32(XI_PTR(unsigned char *, eax * 0x288u + (uint32_t)(uintptr_t)(self) + (uint8_t)arg1 * 8u + 0x804u));
        ebp = eax * 0x288u + (uint32_t)(uintptr_t)(self) + 0x804u;
        loc_4 = t1;
        if ((int32_t)(uint8_t)arg1 >= (int32_t)(uint8_t)arg2)
        {
            eax = (uint8_t)arg1;
        }
        else
        {
            esi = ebp + (uint8_t)arg1 * 8u + 8u;
            edi = ebp + (uint8_t)arg1 * 8u;
            ecx = (uint8_t)arg2 * 2u - (uint8_t)arg1 * 2u & 0x3ffffffeu;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            eax = (uint8_t)arg1;
        }
    }
    xi_st32(XI_PTR(unsigned char *, ebp + (uint8_t)arg2 * 8u), (uint32_t)(ebx));
    xi_st32(XI_PTR(unsigned char *, ebp + (uint8_t)arg2 * 8u + 4u), (uint32_t)(loc_4));
L_1021cb6c: ;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}

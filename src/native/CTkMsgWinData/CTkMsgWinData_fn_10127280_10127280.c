/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10127280.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMsgWinData_fn_10127280_10127280.h"

uint32_t CTkMsgWinData_fn_10127280(struct CTkMsgWinData *self, uint32_t in_df, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    if ((int32_t)((uint32_t)(int16_t)(uintptr_t)(self->field_0x14) + 1u) < 100)
    {
        esi = (uint32_t)(int16_t)(uintptr_t)(self->field_0x14) + 1u;
    }
    else
    {
        esi = 0u;
    }
    t1 = (uint32_t)(uintptr_t)(self) + (esi << 0xbu) + 0x20u;
    if ((uint32_t)(int16_t)(uintptr_t)(self->field_0x16) != esi)
    {
        eax = esi;
    }
    else
    {
        eax = esi;
        ecx = t1;
        edi = t1;
        if ((int16_t)(uintptr_t)(self->field_0x1a) > 50)
        {
            if (xi_ld32(XI_PTR(unsigned char *, edi) + (12)) != xi_ld32(XI_PTR(unsigned char *, ecx) + (12))) goto L_101272d6;
L_101272b6: ;
            self->field_0x1a = (uint16_t)((uint16_t)((self->field_0x1a) - 1u));
;
            if ((int32_t)(eax + 1u) < 100)
            {
                eax = eax + 1u;
            }
            else
            {
                eax = 0u;
            }
            if (xi_ld32(XI_PTR(unsigned char *, edi) + (12)) == xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (eax << 0xbu) + 0x2cu))) goto L_101272b6;
            ecx = (uint32_t)(uintptr_t)(self) + (eax << 0xbu) + 0x20u;
L_101272d6: ;
            self->field_0x16 = (uint16_t)((uint16_t)eax);
;
            t2 = xi_ld32(XI_PTR(unsigned char *, ecx) + (12));
            self->field_0x0 = (void *)(uintptr_t)(t2);
;
            eax = t2;
        }
    }
    t3 = (self->field_0x1a);
    self->field_0x14 = (uint16_t)((uint16_t)esi);
;
    if ((uint16_t)t3 != 0u)
    {
        eax = (eax & 0xffff0000u) | t3;
    }
    else
    {
        eax = (eax & 0xffff0000u) | t3;
        self->field_0x16 = (uint16_t)((uint16_t)esi);
;
    }
    self->field_0x1a = (uint16_t)((uint16_t)(eax + 1u));
;
    edi = (uint32_t)(uintptr_t)(self) + ((uint32_t)(int16_t)esi << 0xbu) + 0x20u;
    eax = 0u;
    ecx = 0x200u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_edx = (uint32_t)(uintptr_t)(self);
    return (uint32_t)(uintptr_t)(self) + ((uint32_t)(int16_t)(uintptr_t)(self->field_0x14) << 0xbu) + 0x20u;
    return eax;
}

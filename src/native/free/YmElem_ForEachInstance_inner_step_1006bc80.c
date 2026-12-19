/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006bc80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmElem_ForEachInstance_inner_step_1006bc80.h"
#include "YmElem_ForEachInstance_shared_step_1006bc10.h"

uint32_t YmElem_ForEachInstance_inner_step(unsigned char *self, uint32_t *out_ecx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((int32_t)xi_ld32(self + (2496)) < 624)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    }
    else
    {
        eax = xi_ld32(self + (2496));
        if (eax != 0x271u)
        {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        }
        else
        {
            t1 = xi_ld32(self + (2500));
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
            (YmElem_ForEachInstance_shared_step((uint32_t)(uintptr_t)(self), t1), 0u);
            t2 = (*out_ecx);
            ecx = t2;
        }
        eax = 0u;
L_1006bca7: ;
        t3 = ((xi_ld32(XI_PTR(unsigned char *, eax * 4u + ecx + 4u)) ^ xi_ld32(XI_PTR(unsigned char *, eax * 4u + ecx))) & 0x7fffffffu) ^ xi_ld32(XI_PTR(unsigned char *, eax * 4u + ecx));
        t4 = xi_ld32(XI_PTR(unsigned char *, 0x10354044u + (t3 & 1u) * 4u)) ^ t3 >> 1u ^ xi_ld32(XI_PTR(unsigned char *, eax * 4u + ecx + 0x634u));
        xi_st32(XI_PTR(unsigned char *, eax * 4u + ecx), (uint32_t)(t4));
        if ((int32_t)(eax + 1u) < 227)
        {
            eax = eax + 1u;
            goto L_1006bca7;
        }
        eax = eax + 1u;
        if ((int32_t)eax >= 623) goto L_1006bd18;
L_1006bce3: ;
        t5 = ((xi_ld32(XI_PTR(unsigned char *, eax * 4u + ecx + 4u)) ^ xi_ld32(XI_PTR(unsigned char *, eax * 4u + ecx))) & 0x7fffffffu) ^ xi_ld32(XI_PTR(unsigned char *, eax * 4u + ecx));
        t6 = xi_ld32(XI_PTR(unsigned char *, 0x10354044u + (t5 & 1u) * 4u)) ^ t5 >> 1u ^ xi_ld32(XI_PTR(unsigned char *, eax * 4u + ecx - 0x38cu));
        xi_st32(XI_PTR(unsigned char *, eax * 4u + ecx), (uint32_t)(t6));
        if ((int32_t)(eax + 1u) < 623)
        {
            eax = eax + 1u;
            goto L_1006bce3;
        }
L_1006bd18: ;
        t7 = ((xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) ^ xi_ld32(XI_PTR(unsigned char *, ecx) + (2492))) & 0x7fffffffu) ^ xi_ld32(XI_PTR(unsigned char *, ecx) + (2492));
        t8 = xi_ld32(XI_PTR(unsigned char *, 0x10354044u + (t7 & 1u) * 4u));
        t9 = xi_ld32(XI_PTR(unsigned char *, ecx) + (1584));
        xi_st32(XI_PTR(unsigned char *, ecx) + (2496), (uint32_t)(0u));
        t10 = t8 ^ t9 ^ t7 >> 1u;
        xi_st32(XI_PTR(unsigned char *, ecx) + (2492), (uint32_t)(t10));
    }
    t11 = xi_ld32(XI_PTR(unsigned char *, ecx) + (2496)) + 1u;
    t12 = xi_ld32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, ecx) + (2496)) * 4u));
    xi_st32(XI_PTR(unsigned char *, ecx) + (2496), (uint32_t)(t11));
    t13 = t12 ^ t12 >> 0xbu;
    t14 = t13 ^ (t13 & 0xff3a58adu) << 7u;
    t15 = t14 ^ (t14 & 0xffffdf8cu) << 0xfu;
    return t15 >> 0x12u ^ t15;
    return eax;
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10150da0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwHnCancelSubA_OnDrawPrimitive_10150da0.h"

void CIwHnCancelSubA_OnDrawPrimitive(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[144];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 104;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0)) != 0x60u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456a28u));
        edx = in_edx;
        esi = in_esi;
    }
    else
    {
        xi_st32(pnx_sp0 + (-52), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44))));
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44));
        t1 = xi_ld16(self + (20));
        xi_st32(pnx_sp0 + (-76), xi_ld32(pnx_sp0 + (-52)));
        t2 = pnx_gcall(0x100f1a60u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44))));
        t3 = (*out_ecx);
        if ((int32_t)t2 < 0)
        {
            ecx = t3;
        }
        else
        {
            eax = t2;
            ecx = t3;
            esi = (uint32_t)(int16_t)t1 + 4u;
            xi_st32(pnx_sp0 + (-56), (uint32_t)(0x80808080u));
            xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44))));
            t4 = (eax & 0xffff0000u) | (uint16_t)(xi_ld16(self + (22)) + 5u);
            xi_st32(pnx_sp0 + (-64), (uint32_t)(t4));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(esi));
            t5 = ((ecx & 0xffff0000u) | (uint16_t)(xi_ld16(self + (24)) - (uint16_t)esi)) - 2u;
            xi_st32(pnx_sp0 + (-72), (uint32_t)(t5));
            *out_ecx = t5;
            xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
            pnx_gcall(0x101c9d50u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-44))), 0x80808080u);
            t6 = (*out_ecx);
            ecx = t6;
        }
        xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
        *out_ecx = ecx;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28));
        xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
        t7 = pnx_gcall(0x100f1ac0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
        t8 = (*out_ecx);
        t9 = (*out_edx);
        if ((int32_t)t7 < 0)
        {
            eax = t7;
            edx = t9;
            esi = xi_ld32(pnx_sp0 + (-52));
        }
        else
        {
            ecx = t8;
            edx = t9;
            esi = xi_ld32(pnx_sp0 + (-52));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0x80808080u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
            t10 = (ecx & 0xffff0000u) | (uint16_t)(xi_ld16(self + (22)) + 0x11u);
            xi_st32(pnx_sp0 + (-60), (uint32_t)(t10));
            t11 = (edx & 0xffff0000u) | (uint16_t)(xi_ld16(self + (20)) + 0x14u);
            xi_st32(pnx_sp0 + (-64), (uint32_t)(t11));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28));
            *out_edx = t11;
            xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-28)));
            t12 = pnx_gcall(0x101c9780u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(t11), (uint32_t)(uintptr_t)(t10), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))), 0x80808080u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-48))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-44))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-40))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-36))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-32))));
            t13 = (*out_edx);
            eax = t12;
            edx = t13;
        }
    }
    *out_esi = esi;
    *out_edx = edx;
    return;
}

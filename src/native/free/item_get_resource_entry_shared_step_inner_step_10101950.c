/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10101950.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_get_resource_entry_shared_step_inner_step_10101950.h"

void item_get_resource_entry_shared_step_inner_step(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx)
{
uint32_t cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t zf;

    if ((int16_t)arg4 > 0)
    {
        eax = arg6;
        ebx = in_ebx & 0xffffff00u;
        esi = 0u;
        cf = 0u;
        pf = PARITY((uint8_t)arg4);
        zf = (uint32_t)(int16_t)arg4 == 0u;
        sf = (int16_t)arg4 < 0;
        of = 0u;
L_1010196d: ;
        if (((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg2) + (10)) & 1u << (esi & 0x1fu)) != 0u)
        {
            ecx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg2) + (10));
            if ((uint8_t)arg7 != 0u)
            {
                if ((uint8_t)ebx != 0u)
                {
                    xi_st32(XI_PTR(unsigned char *, arg1 + eax * 8u), (uint32_t)(0x7cfu));
                    xi_st32(XI_PTR(unsigned char *, arg1 + eax * 8u + 4u), (uint32_t)(1u));
                    eax = eax + 1u;
                }
            }
            t1 = xi_ld16(XI_PTR(unsigned char *, arg5 + esi * 2u));
            xi_st32(XI_PTR(unsigned char *, arg1 + eax * 8u), (uint32_t)(t1));
            t2 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg2 + arg3 * 2u + 0xcu));
            xi_st32(XI_PTR(unsigned char *, arg1 + eax * 8u + 4u), (uint32_t)(t2));
            eax = eax + 1u;
            ebx = (arg5 & 0xffffff00u) | 1u;
        }
        if ((int32_t)(esi + 1u) < (int16_t)arg4)
        {
            cf = esi + 1u < (uint32_t)(int16_t)arg4;
            pf = PARITY((uint8_t)(esi + 1u - (uint32_t)(int16_t)arg4));
            zf = esi + 1u == (uint32_t)(int16_t)arg4;
            sf = (int32_t)(esi + 1u - (uint32_t)(int16_t)arg4) < 0;
            of = ((esi + 1u ^ (uint32_t)(int16_t)arg4) & (esi + 1u ^ esi + 1u - (uint32_t)(int16_t)arg4)) >> 0x1fu;
            esi = esi + 1u;
            goto L_1010196d;
        }
    }
    return;
}

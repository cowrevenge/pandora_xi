/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101526b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_compare_routine_101526b0.h"

void recv_compare_routine(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x101526bau: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_101526ba;
    case 0x101526bdu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_101526bd;
    case 0x101526c5u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_101526c5;
    case 0x101526cdu: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_101526cd;
    case 0x101526d0u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_101526d0;
    case 0x101526d8u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_101526d8;
    case 0x101526deu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_101526de;
    case 0x101526e5u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_101526e5;
    case 0x101526efu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); goto E_101526ef;
    case 0x101526f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101526f3;
    default: break;
    }
E_101526b0:
    if ((uint32_t)(int16_t)arg1 == 5u)
    {
E_101526c5:
        if ((uint32_t)(int16_t)arg2 == 1u)
        {
E_101526d8:
            xi_st16(self + (28), (uint16_t)(1u));
        }
        else
        {
E_101526cd:
            if ((uint32_t)(int16_t)arg2 == 2u)
            {
E_101526d0:
                xi_st16(self + (28), (uint16_t)(2u));
            }
        }
    }
    else
    {
E_101526ba:
        if ((uint32_t)(int16_t)arg1 == 6u)
        {
E_101526bd:
            xi_st16(self + (28), (uint16_t)(4u));
        }
    }
E_101526de:
    if (xi_ld32(self + (32)) == 0u)
    {
        eax = xi_ld32(self + (32));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (32));
E_101526e5:
        if (xi_ld16(self + (28)) == 3u)
        {
            edx = in_edx;
        }
        else
        {
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | xi_ld16(self + (28)));
E_101526ef:
            *out_eax = eax;
            *out_edx = in_edx;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
            t1 = pnx_gcall((uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(ecx));
            t2 = (*out_edx);
            eax = t1;
            edx = t2;
        }
    }
E_101526f3:
    *out_edx = edx;
    return;
}

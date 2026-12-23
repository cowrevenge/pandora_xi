/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10176dd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiZone_request_indoor_change_shared_step_10176dd0.h"

void XiZone_request_indoor_change_shared_step(unsigned char *self, uint32_t arg1)
{
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;

    if ((XI_GLOBAL(uint32_t, 0x10621a08u)) == 0u)
    {
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    }
    else
    {
        ebp = (XI_GLOBAL(uint32_t, 0x10621a08u));
L_10176de3: ;
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebp) + (16)) <= 0)
        {
            loc_4 = 0u;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
            ecx = xi_ld32(XI_PTR(unsigned char *, ebp) + (16));
            esi = eax + 0xf0u;
            loc_4 = 0u;
L_10176dfb: ;
            if (xi_ld8(XI_PTR(unsigned char *, esi) + (-176)) == 0x5fu)
            {
                if (arg1 == 0u)
                {
                    edi = 0u;
                }
                else
                {
                    t1 = xi_ld8(XI_PTR(unsigned char *, esi) + (0)) == 0u;
                    edi = t1;
                }
                if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (-28)) > 0)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (-24));
                    edx = 0u;
                    edi = edi << 0xdu;
L_10176e28: ;
                    t2 = ((xi_ld32(XI_PTR(unsigned char *, eax) + (0)) ^ edi) & 0x2000u) ^ xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(t2));
                    if ((int32_t)(edx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (-28)))
                    {
                        eax = eax + 0x1f0u;
                        edx = edx + 1u;
                        goto L_10176e28;
                    }
                }
            }
            if ((int32_t)(loc_4 + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, ebp) + (16)))
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, ebp) + (16));
                esi = esi + 0xf4u;
                loc_4 = loc_4 + 1u;
                goto L_10176dfb;
            }
            loc_4 = loc_4 + 1u;
        }
        if (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) != 0u)
        {
            ebp = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
            goto L_10176de3;
        }
    }
    return;
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a2a20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmTask_YmTask_OnMove_step_ntTimeGetSec_100a2a20.h"
#include "cow_net_clock_seconds_100dc080.h"
#include "send_0x04B_fragments_100a2aa0.h"

uint32_t YmTask_YmTask_OnMove_step_ntTimeGetSec(struct YmTask *self, uint32_t in_df, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    if ((uint32_t)(uintptr_t)(self) + 0x70u < (uint32_t)(uintptr_t)(self) + 0xf0u)
    {
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
        esi = (uint32_t)(uintptr_t)(self) + 0x70u;
L_100a2a33: ;
        if (xi_ld8(XI_PTR(unsigned char *, esi)) != 0u)
        {
            if (xi_ld32(XI_PTR(unsigned char *, esi + 8u)) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi + 8u));
                if ((int8_t)xi_ld8(XI_PTR(unsigned char *, esi + 3u)) <= 0)
                {
                    edi = esi;
                    eax = 0u;
                    ecx = 8u;
                    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                }
                else
                {
                    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi + 3u));
                    *out_ecx = (uint32_t)(uintptr_t)(self);
                    *out_edx = edx;
                    (send_0x04B_fragments(XI_CAST(unsigned char *, (*out_ecx)), esi, in_df, (*out_ecx), (*out_edx), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
                    t5 = (*out_ecx);
                    t6 = (*out_edx);
                    ecx = t5;
                    edx = t6;
                }
            }
            else
            {
                if (xi_ld32(XI_PTR(unsigned char *, esi + 0xcu)) == 0u)
                {
                    t1 = cow_net_clock_seconds();
                    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u)) >= (int32_t)(t1 - xi_ld32(XI_PTR(unsigned char *, esi + 8u))))
                    {
                        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u));
                        edx = xi_ld32(XI_PTR(unsigned char *, esi + 8u));
                    }
                    else
                    {
                        eax = t1 - xi_ld32(XI_PTR(unsigned char *, esi + 8u));
                        edx = xi_ld32(XI_PTR(unsigned char *, esi + 8u));
                        if ((int8_t)xi_ld8(XI_PTR(unsigned char *, esi + 3u)) <= 0)
                        {
                            t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
                            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), (uint32_t)(t4));
                            ecx = t4;
                        }
                        else
                        {
                            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi + 3u));
                            *out_ecx = (uint32_t)(uintptr_t)(self);
                            *out_edx = edx;
                            (send_0x04B_fragments(XI_CAST(unsigned char *, (*out_ecx)), esi, in_df, (*out_ecx), (*out_edx), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
                            t2 = (*out_ecx);
                            t3 = (*out_edx);
                            ecx = t2;
                            edx = t3;
                        }
                    }
                }
            }
        }
        if (esi + 0x20u < (uint32_t)(uintptr_t)(self) + 0xf0u)
        {
            esi = esi + 0x20u;
            goto L_100a2a33;
        }
    }
    return reg_eax;
}

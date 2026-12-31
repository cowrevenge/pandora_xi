/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a2a20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmTask_YmTask_OnMove_step_ntTimeGetSec_100a2a20.h"
#include "cow_net_clock_seconds_100dc080.h"
#include "send_0x04B_fragments_100a2aa0.h"

uint32_t YmTask_YmTask_OnMove_step_ntTimeGetSec(struct YmTask *self, uint32_t in_df, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax = 0u;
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
    if (self + 0x70u < self + 0xf0u)
    {
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
        esi = (uint32_t)(uintptr_t)(self) + 0x70u;
L_100a2a33: ;
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) != 0u)
        {
            if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
                if ((int8_t)xi_ld8(XI_PTR(unsigned char *, esi) + (3)) <= 0)
                {
                    edi = esi;
                    eax = 0u;
                    ecx = 8u;
                    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                }
                else
                {
                    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (3));
                    *out_ecx = (uint32_t)(uintptr_t)(self);
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
                    send_0x04B_fragments(XI_CAST(unsigned char *, 0u), esi, in_df, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
                    t5 = in_ecx;
                    t6 = machine_edx;
                    ecx = t5;
                    edx = t6;
                }
            }
            else
            {
                if (xi_ld32(XI_PTR(unsigned char *, esi) + (12)) == 0u)
                {
                    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                    t1 = cow_net_clock_seconds();
                    if ((int32_t)(uintptr_t)(self->field_0x44) >= (int32_t)(t1 - xi_ld32(XI_PTR(unsigned char *, esi) + (8))))
                    {
                        ecx = (self->field_0x44);
                        edx = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
                    }
                    else
                    {
                        eax = t1 - xi_ld32(XI_PTR(unsigned char *, esi) + (8));
                        edx = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
                        if ((int8_t)xi_ld8(XI_PTR(unsigned char *, esi) + (3)) <= 0)
                        {
                            t4 = ((uint32_t)(uintptr_t)self->field_0x34) + (self->field_0x3c);
                            self->field_0x34 = (void *)(uintptr_t)(t4);
;
                            ecx = t4;
                        }
                        else
                        {
                            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (3));
                            *out_ecx = (uint32_t)(uintptr_t)(self);
                            *out_edx = edx;
                            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                            send_0x04B_fragments(XI_CAST(unsigned char *, 0u), esi, in_df, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
                            t2 = in_ecx;
                            t3 = machine_edx;
                            ecx = t2;
                            edx = t3;
                        }
                    }
                }
            }
        }
        if (esi + 0x20u < self + 0xf0u)
        {
            esi = esi + 0x20u;
            goto L_100a2a33;
        }
    }
    return (uint32_t)(eax);
}

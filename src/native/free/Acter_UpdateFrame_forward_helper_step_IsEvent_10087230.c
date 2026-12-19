/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10087230.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Acter_UpdateFrame_forward_helper_step_IsEvent_10087230.h"
#include "Acter_IsEvent_10087060.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

void Acter_UpdateFrame_forward_helper_step_IsEvent(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = menu_fulllog_fn_101cc4f0();
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0u)
    {
        ecx = t2;
        edx = t3;
        esi = t1;
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (288)) >> 9u & 1u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (288)) >> 9u;
            *out_eax = eax;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            t4 = (Acter_IsEvent(eax, ecx, edx), 0u);
            if ((uint8_t)t4 == 0u)
            {
                if ((int32_t)(((XI_GLOBAL(uint32_t, 0x104807ecu)) >> 3u & 1u) - 1u) >= 0)
                {
                    eax = ((XI_GLOBAL(uint32_t, 0x104807ecu)) >> 3u & 1u) - 1u;
                    if (eax < 1u)
                    {
                        if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >= 0)
                        {
                            edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
                        }
                        else
                        {
                            edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
                            if (edx == 2u) goto L_10087281;
                            if (edx != 3u) goto L_10087286;
L_10087281: ;
                            edx = 1u;
                        }
L_10087286: ;
                        t5 = xi_ld32(XI_PTR(unsigned char *, esi) + (160));
                        t6 = xi_ld32(XI_PTR(unsigned char *, 0x1035b53cu + eax * 0x10u + edx * 4u));
                        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
                        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (160))) + (0))) + (708))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)(t5), 0x6e69616du, 0u, 0u);
                        t7 = ((XI_GLOBAL(uint32_t, 0x104807ecu)) & 0xffffff00u) | ((XI_GLOBAL(uint32_t, 0x104807ecu)) & 0xf7u);
                        XI_GLOBAL(uint32_t, 0x104807ecu) = (uint32_t)(t7);
;
                    }
                }
            }
        }
    }
    return;
}

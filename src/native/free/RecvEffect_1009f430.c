/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1009f430.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvEffect_1009f430.h"
#include "XiControlActor_SetAutoRunning_100a6070.h"
#include "gcZoneCharID_100fc510.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

void RecvEffect(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    xi_st8(self + (347), (uint8_t)((uint8_t)arg3));
    t1 = xi_ld32(self + (296));
    xi_st16(self + (344), (uint16_t)((uint16_t)arg2));
    xi_st8(self + (346), (uint8_t)(0u));
    xi_st32(self + (340), (uint32_t)(arg1));
    xi_st16(self + (338), (uint16_t)((uint16_t)arg4));
    xi_st32(self + (296), (uint32_t)(t1 | 0x10000000u));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = t1 | 0x10000000u;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = gcZoneCharID((uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 != 0u)
    {
        ecx = t3;
        edx = t4;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t5 = gcZoneCharID((uint32_t *)(uintptr_t)(out_edx));
        t6 = (*out_ecx);
        t7 = (*out_edx);
        if (arg1 == xi_ld32(XI_PTR(unsigned char *, t5) + (4)))
        {
            eax = t5;
            ecx = t6;
            edx = t7;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            t8 = menu_fulllog_fn_101cc4f0();
            t9 = (*out_edx);
            if (t8 != 0u)
            {
                eax = t8;
                edx = t9;
                if (xi_ld32(XI_PTR(unsigned char *, eax) + (288)) >> 9u & 1u)
                {
                    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
                    (XiControlActor_SetAutoRunning(0u, (*out_edx), 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                }
            }
        }
    }
    return;
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100034b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Gfx_CreateDevice_100034b0.h"

uint32_t Gfx_CreateDevice(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t *out_eax)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    t1 = xi_ld32(self + (4));
    *out_eax = t1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t2 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (0))) + (52))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (0))), (uint32_t)(uintptr_t)(t1), 0u, 1u, (uint32_t)(uintptr_t)(arg8));
    if ((int32_t)t2 < 0)
    {
        eax = t2;
        goto L_10003591;
    }
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xcu);
    eax = 0u;
    ecx = 0xdu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(self + (32), (uint32_t)(1u));
    if ((uint8_t)arg6 == 0u)
    {
        xi_st32(self + (40), (uint32_t)(1u));
        xi_st32(self + (60), (uint32_t)(0u));
    }
    else
    {
        xi_st32(self + (40), (uint32_t)(0u));
        if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3cb8u))) + (104)) == 0u)
        {
            if ((xi_ld32(XI_PTR(unsigned char *, arg8) + (20)) & 0x80000000u) == 0u)
            {
                xi_st32(self + (60), (uint32_t)(0u));
            }
            else
            {
                xi_st32(self + (60), (uint32_t)(0x80000000u));
            }
        }
        else
        {
            if (xi_ld8(XI_PTR(unsigned char *, arg8) + (20)) & 1u)
            {
                xi_st32(self + (60), (uint32_t)(1u));
                xi_st32(self + (32), (uint32_t)(2u));
            }
        }
    }
    xi_st32(self + (12), (uint32_t)(arg4));
    xi_st32(self + (16), (uint32_t)(arg5));
    xi_st32(self + (20), (uint32_t)(arg2));
    xi_st32(self + (48), (uint32_t)(arg3));
    t3 = xi_ld32(self + (4));
    xi_st32(self + (24), (uint32_t)(1u));
    xi_st32(self + (44), (uint32_t)(1u));
    xi_st32(self + (36), (uint32_t)(arg1));
    if ((uint8_t)arg7 == 0u)
    {
        eax = t3;
        edi = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
        goto L_1000357e;
    }
    eax = t3;
    edi = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t4 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (60))), 0x10u, 0u, 0u, 0u, 8u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(eax), 0u, 1u, (uint32_t)(uintptr_t)(arg1), 0x20u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xcu)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u))));
    if ((int32_t)t4 < 0)
    {
        eax = t4;
        goto L_10003591;
    }
    eax = t4;
L_10003575: ;
    return (eax & 0xffffff00u) | 1u;
L_1000357e: ;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t5 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (60))), 0x10u, 0u, 0u, 0u, 8u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(eax), 0u, 1u, (uint32_t)(uintptr_t)(arg1), 0x40u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xcu)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u))));
    if ((int32_t)t5 >= 0)
    {
        eax = t5;
        goto L_10003575;
    }
    eax = t5;
L_10003591: ;
    return eax & 0xffffff00u;
    return eax;
}

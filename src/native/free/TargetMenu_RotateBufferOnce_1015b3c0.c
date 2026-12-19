/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015b3c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_RotateBufferOnce_1015b3c0.h"
#include "PolCallBack_1015d7f0.h"
#include "TargetMenu_FindRange_10159eb0.h"

void TargetMenu_RotateBufferOnce(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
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
    if (xi_ld8(self + (5544)) != 0u)
    {
        edx = in_edx;
    }
    else
    {
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)((PolCallBack((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xb0u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xb0u), in_edx, &pnx_callee_edx), 0u));
        t2 = machine_edx;
        t3 = xi_ld32(self + (5296));
        *out_ecx = t3;
        *out_edx = t2;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
        t4 = TargetMenu_FindRange(t3, edx, &pnx_callee_edx);
        t5 = in_ecx;
        t6 = machine_edx;
        if (t4 == 0u)
        {
            edx = t6;
        }
        else
        {
            eax = t4;
            ecx = t5;
            edx = t6;
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    t7 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (16))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
            t8 = machine_edx;
            pnx_gcall(0x1015b410u, 0x0u, 0u, 0u, 0u, 0u);
            t9 = machine_edx;
            xi_st8(self + (5544), (uint8_t)(1u));
            edx = t9;
        }
    }
    *out_edx = edx;
    return;
}

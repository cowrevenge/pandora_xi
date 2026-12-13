/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100da6a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NT_SYS_Init_100da6a0.h"
#include "NT_SYS_BASE_Init_100d9950.h"
#include "ntGameGetCliMode_101038d0.h"
#include "ntGameGetPOLCON_101038e0.h"
#include "ntGameGetZoneMode_101038c0.h"

uint32_t NT_SYS_Init(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)((NT_SYS_BASE_Init((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t)(uintptr_t)(self), in_edx, &pnx_callee_eax), 0u));
    t2 = in_ecx;
    t3 = machine_edx;
    if ((uint8_t)t1 != 1u)
    {
        eax = t1;
        goto L_100da745;
    }
    ecx = t2;
    edx = t3;
    xi_st32(self + (8), (uint32_t)(0u));
    xi_st32(self + (12), (uint32_t)(0u));
    xi_st32(self + (128), (uint32_t)(0u));
    xi_st32(self + (144), (uint32_t)(0x65u));
    xi_st32(self + (140), (uint32_t)(0xffffffffu));
    xi_st32(self + (148), (uint32_t)(0xc8u));
    xi_st32(self + (20), (uint32_t)(0u));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    t4 = (ntGameGetCliMode(&pnx_callee_eax), 0u);
    t5 = in_ecx;
    t6 = machine_edx;
    xi_st32(self + (152), (uint32_t)(t4));
    *out_ecx = t5;
    *out_edx = t6;
    t7 = (ntGameGetZoneMode(&pnx_callee_eax), 0u);
    t8 = in_ecx;
    t9 = machine_edx;
    xi_st32(self + (156), (uint32_t)(t7));
    t10 = (ntGameGetPOLCON(&pnx_callee_eax), 0u);
    xi_st32(self + (164), (uint32_t)((uint32_t)(int16_t)t10));
    t11 = xi_ld32(self + (152));
    xi_st32(self + (160), (uint32_t)(0u));
    xi_st32(self + (180), (uint32_t)(0u));
    if (t11 != 3u)
    {
        eax = t11;
        xi_st32(self + (136), (uint32_t)(3u));
    }
    else
    {
        eax = t11;
        xi_st32(self + (136), (uint32_t)(0u));
    }
    xi_st8(self + (24), (uint8_t)(0u));
    xi_st32(self + (184), (uint32_t)(0u));
    xi_st32(self + (168), (uint32_t)(2u));
    return (eax & 0xffffff00u) | 1u;
L_100da745: ;
    return eax & 0xffffff00u;
    return eax;
}

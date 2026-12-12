/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e9300.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcGroupChangeSet_100e9300.h"

uint32_t gcGroupChangeSet(uint32_t arg1, uint32_t arg3, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_edx)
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
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        edx = in_edx;
        goto L_100e931b;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc3c0u)(0x73u, 0u, 0u);
    t2 = machine_edx;
    if (t1 != 0u)
    {
        eax = t1;
        goto L_100e931e;
    }
    eax = t1;
    edx = t2;
L_100e931b: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100e931e: ;
    if ((uint8_t)arg1 != 5u)
    {
        ecx = (uint8_t)arg1;
    }
    else
    {
        ecx = 0u;
    }
    t3 = xi_ld8(XI_PTR(unsigned char *, ecx * 0x64u + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + (uint8_t)arg_0x8 + 0x9534u));
    xi_st8(XI_PTR(unsigned char *, eax) + (10), (uint8_t)((uint8_t)arg1));
    arg_0x8 = (uint32_t)((uint8_t)t3);
    if ((uint8_t)arg1 != 5u)
    {
        ecx = (uint8_t)arg1;
    }
    else
    {
        ecx = 0u;
    }
    t4 = arg_0x8;
    xi_st16(XI_PTR(unsigned char *, eax) + (8), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, ecx * 0x8c4u + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + (uint8_t)t4 * 0x70u + 0x57f0u))));
    if ((uint8_t)arg1 != 5u)
    {
        esi = (uint8_t)t4;
        edx = (uint8_t)arg1;
    }
    else
    {
        esi = (uint8_t)t4;
        edx = 0u;
    }
    t5 = xi_ld32(XI_PTR(unsigned char *, esi * 0x70u + (uint8_t)edx * 0x8c4u + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x57ecu));
    xi_st8(XI_PTR(unsigned char *, eax) + (11), (uint8_t)((uint8_t)arg3));
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(t5));
    *out_eax = eax;
    *out_edx = (esi * 0x70u & 0xffffff00u) | (uint8_t)arg3;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t6 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc4d0u)(eax, 0xcu, 0u);
    t7 = machine_edx;
    *out_edx = t7;
    return (t6 & 0xffffff00u) | 1u;
    return eax;
}

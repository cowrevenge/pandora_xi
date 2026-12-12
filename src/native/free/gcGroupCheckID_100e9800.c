/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e9800.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcGroupCheckID_100e9800.h"

uint32_t gcGroupCheckID(uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100e9834;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(XI_PTR(unsigned char *, eax) + (39008), (uint32_t)(arg2));
    t1 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st8(XI_PTR(unsigned char *, t1) + (39012), (uint8_t)((uint8_t)arg1));
    *out_eax = t1;
    *out_ecx = arg2;
    *out_edx = (in_edx & 0xffffff00u) | (uint8_t)arg1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t2 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc3c0u)(0x78u, 1u, 1u);
    t3 = in_ecx;
    t4 = machine_edx;
    if (t2 != 0u)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        goto L_100e9837;
    }
    eax = t2;
L_100e9834: ;
    return eax & 0xffffff00u;
L_100e9837: ;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t5 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc4d0u)(eax, 4u, 0u);
    return (t5 & 0xffffff00u) | 1u;
    return eax;
}

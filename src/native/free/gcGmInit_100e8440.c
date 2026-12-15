/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e8440.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcGmInit_100e8440.h"
#include "RecvPacketControl_100fc370.h"

uint32_t gcGmInit(uint32_t in_df, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    XI_GLOBAL(uint32_t, 0x104ca3f0u) = (uint32_t)(0x104b1788u);
;
    edi = 0x104b1788u;
    eax = 0u;
    ecx = 0x631au;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = RecvPacketControl(0x12u, 0x100e8760u, eax);
    t2 = in_ecx;
    t3 = machine_edx;
    if ((uint8_t)t1 != 1u)
    {
        eax = t1;
        goto L_100e848f;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    t4 = RecvPacketControl(0x13u, 0x100e87c0u, eax);
    t5 = in_ecx;
    t6 = machine_edx;
    if ((uint8_t)t4 != 1u)
    {
        eax = t4;
        goto L_100e848f;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t7 = RecvPacketControl(6u, 0x100e8900u, eax);
    if ((uint8_t)t7 == 1u)
    {
        eax = t7;
        goto L_100e8492;
    }
    eax = t7;
L_100e848f: ;
    return eax & 0xffffff00u;
L_100e8492: ;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}

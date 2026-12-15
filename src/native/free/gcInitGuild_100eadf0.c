/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100eadf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcInitGuild_100eadf0.h"
#include "RecvPacketControl_100fc370.h"

uint32_t gcInitGuild(uint32_t in_df, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    edi = (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x19de4u;
    eax = 0u;
    ecx = 0x204u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_ecx = ecx;
    *out_edx = t1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = RecvPacketControl(0x83u, 0x100eaee0u, eax);
    t3 = in_ecx;
    t4 = in_edx;
    if ((uint8_t)t2 != 0u)
    {
        ecx = t3;
        edx = t4;
        goto L_100eae1e;
    }
    eax = t2;
    return eax;
L_100eae1e: ;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    t5 = RecvPacketControl(0x82u, 0x100eafc0u, eax);
    t6 = in_ecx;
    t7 = in_edx;
    if ((uint8_t)t5 != 0u)
    {
        ecx = t6;
        edx = t7;
        goto L_100eae35;
    }
    eax = t5;
    return eax;
L_100eae35: ;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t8 = RecvPacketControl(0x85u, 0x100eb040u, eax);
    t9 = in_ecx;
    t10 = in_edx;
    if ((uint8_t)t8 != 0u)
    {
        ecx = t9;
        edx = t10;
        goto L_100eae4c;
    }
    eax = t8;
    return eax;
L_100eae4c: ;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t11 = RecvPacketControl(0x84u, 0x100eb060u, eax);
    t12 = in_ecx;
    t13 = in_edx;
    if ((uint8_t)t11 != 0u)
    {
        ecx = t12;
        edx = t13;
        goto L_100eae63;
    }
    eax = t11;
    return eax;
L_100eae63: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t14 = RecvPacketControl(0x86u, 0x100eae80u, eax);
    return (t14 & 0xffffff00u) | (uint8_t)t14 != 0u;
    return eax;
}

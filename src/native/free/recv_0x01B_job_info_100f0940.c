/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f0940.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x01B_job_info_100f0940.h"

uint32_t recv_0x01B_job_info(uint32_t arg1, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    if (arg1 == 0u)
    {
        eax = in_eax;
    }
    else
    {
        edi = arg1 + 0x1a660u;
        eax = 0u;
        ecx = 6u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        esi = arg3 + 4u;
        edi = arg1 + 0x1a61cu;
        ecx = 0x11u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        esi = arg3 + 0x48u;
        edi = arg1 + 0x1a660u;
        ecx = 6u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        t1 = xi_ld32(XI_PTR(unsigned char *, arg3) + (96));
        xi_st32(XI_PTR(unsigned char *, arg1) + (265712), (uint32_t)(t1));
        t2 = xi_ld8(XI_PTR(unsigned char *, arg3) + (100));
        xi_st8(XI_PTR(unsigned char *, arg1) + (265706), (uint8_t)((uint8_t)t2));
        t3 = xi_ld8(XI_PTR(unsigned char *, arg3) + (101));
        xi_st8(XI_PTR(unsigned char *, arg1) + (265707), (uint8_t)((uint8_t)t3));
        xi_st8(XI_PTR(unsigned char *, arg1) + (265708), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg3) + (102))));
        esi = arg3 + 0x6cu;
        edi = arg1 + 0x1a67cu;
        ecx = 6u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        t4 = xi_ld32(XI_PTR(unsigned char *, arg3) + (104));
        xi_st32(XI_PTR(unsigned char *, arg1) + (108152), (uint32_t)(t4));
        eax = t4;
    }
    *out_edx = arg1;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}

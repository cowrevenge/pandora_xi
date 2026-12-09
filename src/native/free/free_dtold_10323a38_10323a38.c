/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10323a38.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_dtold_10323a38_10323a38.h"

void free_dtold_10323a38(uint32_t arg1, uint32_t in_eax, uint32_t arg_0x8)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = (in_eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg_0x8) + (6));
    t2 = arg_0x8;
    arg_0x8 = (uint32_t)(t1 & 0x8000u);
    if ((t1 >> 4u & 0x7ffu) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t2) + (4)) & 0xfffffu;
        ecx = t1 >> 4u & 0x7ffu;
        edx = xi_ld32(XI_PTR(unsigned char *, t2) + (0));
        goto L_10323a86;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, t2) + (4)) & 0xfffffu;
    ecx = t1 >> 4u & 0x7ffu;
    edx = xi_ld32(XI_PTR(unsigned char *, t2) + (0));
    ebx = t1 >> 4u & 0x7ffu;
    if (ebx == 0x7ffu)
    {
        edi = 0x7fffu;
        loc_8 = 0x80000000u;
    }
    else
    {
        edi = ecx + 0x3c00u;
        loc_8 = 0x80000000u;
    }
L_10323aa7: ;
    t3 = edx >> 0x15u | eax << 0xbu | loc_8;
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t3));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(edx << 0xbu));
    ecx = t3;
L_10323abf: ;
    if ((ecx & 0x80000000u) != 0u) goto L_10323ae0;
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) * 2u;
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t4));
    t6 = t5 >> 0x1fu | ecx * 2u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t6));
    ecx = t6;
    edi = edi + 0xffffu;
    goto L_10323abf;
L_10323a86: ;
    if (eax != 0u) goto L_10323a9e;
    if (edx != 0u) goto L_10323a9e;
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    xi_st16(XI_PTR(unsigned char *, arg1) + (8), (uint16_t)(0u));
L_10323ae9: ;
    return;
L_10323a9e: ;
    edi = ecx + 0x3c01u;
    loc_8 = 0u;
    goto L_10323aa7;
L_10323ae0: ;
    xi_st16(XI_PTR(unsigned char *, arg1) + (8), (uint16_t)((uint16_t)(arg_0x8 | edi)));
    goto L_10323ae9;
}

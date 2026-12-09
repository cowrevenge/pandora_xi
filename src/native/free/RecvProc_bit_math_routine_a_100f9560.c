/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f9560.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvProc_bit_math_routine_a_100f9560.h"

uint32_t RecvProc_bit_math_routine_a(uint32_t arg1, uint32_t arg3, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    if (xi_ld16(XI_PTR(unsigned char *, arg3) + (18)) != xi_ld16(XI_PTR(unsigned char *, arg1) + (241320)))
    {
        edx = (in_edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg3) + (18));
        goto L_100f95ad;
    }
    edx = (in_edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg3) + (18));
    if (xi_ld32(XI_PTR(unsigned char *, arg3) + (20)) != 1u) goto L_100f95b2;
    xi_st8(XI_PTR(unsigned char *, arg1) + (241322), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg3) + (16))));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg3) + (20));
    xi_st32(XI_PTR(unsigned char *, arg1) + (241304), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
    xi_st32(XI_PTR(unsigned char *, arg1) + (241308), (uint32_t)(t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg3) + (8));
    xi_st32(XI_PTR(unsigned char *, arg1) + (241312), (uint32_t)(t3));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg3) + (12));
    xi_st32(XI_PTR(unsigned char *, arg1) + (241316), (uint32_t)(t4));
    *out_edx = t3;
    return (t4 & 0xffffff00u) | 1u;
L_100f95ad: ;
    if ((uint16_t)edx != 0u)
    {
        eax = arg3;
        goto L_100f95cf;
    }
L_100f95b2: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (241304), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (241308), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (241312), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (241316), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (241320), (uint32_t)(0u));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg3) + (20));
    xi_st32(XI_PTR(unsigned char *, arg1) + (241304), (uint32_t)(t5));
    eax = t5;
    edx = 0u;
L_100f95cf: ;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}

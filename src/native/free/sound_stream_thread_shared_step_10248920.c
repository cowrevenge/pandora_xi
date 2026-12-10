/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10248920.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sound_stream_thread_shared_step_10248920.h"

void sound_stream_thread_shared_step(uint32_t arg1, uint32_t arg2)
{
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    int64_t q2;
    uint32_t t1;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) & 0x7fu;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t1));
    if (t1 != 0x40u)
    {
        edi = t1;
        goto L_1024893c;
    }
    edi = t1;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
L_1024897c: ;
    if ((int32_t)edi < 64) goto L_1024898a;
L_10248981: ;
    edi = 0x7fu - edi;
L_1024898a: ;
    t5 = (uint32_t)((int32_t)((uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, 0x103888f0u + edi * 4u)) * xi_ld32(XI_PTR(unsigned char *, arg2) + (0))) >> 0xcu) * 0x2710u) >> 0xcu) - 0x2710u;
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t5));
    return;
L_1024893c: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(edi & 0x3fu));
    if ((int32_t)edi < 64)
    {
        eax = edi & 0x3fu;
        xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(eax ^ 0x3fu));
    }
    q2 = (int64_t)cow_muls(0x82082083u, xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) * 0x2710u);
    t3 = (uint32_t)((int32_t)(cow_qhi(q2) + xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) * 0x2710u) >> 5u);
    t4 = t3 + (t3 >> 0x1fu);
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t4));
    if ((int32_t)edi >= 64) goto L_10248981;
    edx = t4;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(-edx));
    goto L_1024897c;
}

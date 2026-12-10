/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d1a70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_enc_copy_channel_state_102d1a70.h"

uint32_t atrac3_enc_copy_channel_state(uint32_t arg1, uint32_t arg2)
{
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    ebx = arg1 + arg2 * 0x18u + 0x528u;
    edi = 0u;
L_102d1a8e: ;
    eax = ebx;
    esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (292));
L_102d1a96: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax + esi * 4u)) != 0u)
    {
        t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (16)) + 1u;
        xi_st32(XI_PTR(unsigned char *, eax) + (16), (uint32_t)(t1));
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (292)) <= 0) goto L_102d1ac1;
        ecx = 0u;
L_102d1aaf: ;
        t2 = xi_ld32(XI_PTR(unsigned char *, eax + ecx * 4u + 4u));
        xi_st32(XI_PTR(unsigned char *, eax + ecx * 4u), (uint32_t)(t2));
        if ((int32_t)(ecx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (292)))
        {
            ecx = ecx + 1u;
            goto L_102d1aaf;
        }
    }
L_102d1ac1: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, arg1) + (292)) * 4u - 4u)) == 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (292));
    }
    else
    {
        esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (292));
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u) goto L_102d1adf;
        if ((xi_ld32(XI_PTR(unsigned char *, eax) + (16)) & 0x3fu) != 0x3fu) goto L_102d1ae4;
L_102d1adf: ;
        edi = 1u;
    }
L_102d1ae4: ;
    if (eax - 0x18u >= arg1 + 0x540u)
    {
        eax = eax - 0x18u;
        goto L_102d1a96;
    }
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (292)) - 1u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (292), (uint32_t)(t3));
    if (edi == 0u) goto L_102d1a8e;
    ecx = t3;
    return 3u - ecx;
    return eax;
}

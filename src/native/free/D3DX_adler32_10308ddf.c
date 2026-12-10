/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10308ddf.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_adler32_10308ddf.h"

uint32_t D3DX_adler32(uint32_t arg1, uint32_t arg2, uint32_t arg_0xc)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (arg2 != 0u)
    {
        if (arg_0xc == 0u)
        {
            esi = (uint16_t)arg1;
            edi = arg1 >> 0x10u;
        }
        else
        {
            ecx = arg2;
            esi = (uint16_t)arg1;
            edi = arg1 >> 0x10u;
L_10308e0c: ;
            if (arg_0xc >= 0x15b0u)
            {
                edx = 0x15b0u;
            }
            else
            {
                edx = arg_0xc;
            }
            arg_0xc = (uint32_t)(arg_0xc - edx);
            if ((int32_t)edx >= 16)
            {
                eax = edx >> 4u;
                edx = edx - (edx >> 4u) * 0x10u;
L_10308e33: ;
                t1 = edi + esi * 2u + xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) * 2u + xi_ld8(XI_PTR(unsigned char *, ecx) + (1)) + esi + xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (1)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (2)) + esi + xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (1)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (2)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (3));
                t2 = t1 + esi + xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (1)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (2)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (3)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (4)) + esi + xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (1)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (2)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (3)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (4)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (5));
                t3 = t2 + esi + xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (1)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (2)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (3)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (4)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (5)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (6)) + esi + xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (1)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (2)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (3)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (4)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (5)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (6)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (7));
                t4 = esi + xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (1)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (2)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (3)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (4)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (5)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (6)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (7)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (8)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (9));
                t5 = t3 + esi + xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (1)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (2)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (3)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (4)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (5)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (6)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (7)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (8)) + t4 + t4 + xi_ld8(XI_PTR(unsigned char *, ecx) + (10));
                t6 = t4 + t5 + xi_ld8(XI_PTR(unsigned char *, ecx) + (10)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (11)) + t4 + xi_ld8(XI_PTR(unsigned char *, ecx) + (10)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (11)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (12)) + t4 + xi_ld8(XI_PTR(unsigned char *, ecx) + (10)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (11)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (12)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (13));
                t7 = t6 + t4 + xi_ld8(XI_PTR(unsigned char *, ecx) + (10)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (11)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (12)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (13)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (14)) + t4 + xi_ld8(XI_PTR(unsigned char *, ecx) + (10)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (11)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (12)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (13)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (14)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (15));
                if (eax != 1u)
                {
                    eax = eax - 1u;
                    esi = t4 + xi_ld8(XI_PTR(unsigned char *, ecx) + (10)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (11)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (12)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (13)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (14)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (15));
                    ecx = ecx + 0x10u;
                    edi = t7;
                    goto L_10308e33;
                }
                esi = t4 + xi_ld8(XI_PTR(unsigned char *, ecx) + (10)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (11)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (12)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (13)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (14)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (15));
                ecx = ecx + 0x10u;
                edi = t7;
            }
            if (edx == 0u) goto L_10308ecb;
L_10308ec0: ;
            if (edx != 1u)
            {
                edx = edx - 1u;
                edi = edi + esi + xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
                esi = esi + xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
                ecx = ecx + 1u;
                goto L_10308ec0;
            }
            edi = edi + esi + xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
            esi = esi + xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
            ecx = ecx + 1u;
L_10308ecb: ;
            t8 = xi_divu(esi, 0xfff1u);
            t9 = xi_modu(esi, 0xfff1u);
            t10 = xi_divu(edi, 0xfff1u);
            t11 = xi_modu(edi, 0xfff1u);
            if (arg_0xc != 0u)
            {
                esi = t9;
                edi = t11;
                goto L_10308e0c;
            }
            esi = t9;
            edi = t11;
        }
        eax = edi << 0x10u | esi;
    }
    else
    {
        eax = 1u;
    }
    return eax;
    return eax;
}

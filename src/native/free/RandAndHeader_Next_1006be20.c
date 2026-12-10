/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006be20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RandAndHeader_Next_1006be20.h"
#include "rand_seed_1006bd90.h"

uint32_t RandAndHeader_Next(uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x10354040u)) < 624)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10354040u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10354040u));
        if (eax == 0x271u)
        {
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
            (rand_seed(0x1105u, &pnx_callee_edx), 0u);
        }
        ecx = 0u;
L_1006be46: ;
        t1 = ((xi_ld32(XI_PTR(unsigned char *, 0x1047c114u + ecx * 4u)) ^ xi_ld32(XI_PTR(unsigned char *, 0x1047c110u + ecx * 4u))) & 0x7fffffffu) ^ xi_ld32(XI_PTR(unsigned char *, 0x1047c110u + ecx * 4u));
        t2 = xi_ld32(XI_PTR(unsigned char *, 0x1035404cu + (t1 & 1u) * 4u)) ^ t1 >> 1u ^ xi_ld32(XI_PTR(unsigned char *, 0x1047c744u + ecx * 4u));
        xi_st32(XI_PTR(unsigned char *, 0x1047c110u + ecx * 4u), (uint32_t)(t2));
        if ((int32_t)(ecx + 1u) < 227)
        {
            ecx = ecx + 1u;
            goto L_1006be46;
        }
        ecx = ecx + 1u;
        if ((int32_t)ecx < 623)
        {
            ecx = 0x1047c110u + ecx * 4u;
L_1006be96: ;
            t3 = ((xi_ld32(XI_PTR(unsigned char *, ecx) + (4)) ^ xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) & 0x7fffffffu) ^ xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
            t4 = xi_ld32(XI_PTR(unsigned char *, 0x1035404cu + (t3 & 1u) * 4u)) ^ xi_ld32(XI_PTR(unsigned char *, ecx) + (-908)) ^ t3 >> 1u;
            xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(t4));
            if ((int32_t)(ecx + 4u) < (int32_t)0x1047caccu)
            {
                ecx = ecx + 4u;
                goto L_1006be96;
            }
        }
        t5 = (((XI_GLOBAL(uint32_t, 0x1047c110u)) ^ (XI_GLOBAL(uint32_t, 0x1047caccu))) & 0x7fffffffu) ^ (XI_GLOBAL(uint32_t, 0x1047caccu));
        t6 = xi_ld32(XI_PTR(unsigned char *, 0x1035404cu + (t5 & 1u) * 4u)) ^ t5 >> 1u ^ (XI_GLOBAL(uint32_t, 0x1047c740u));
        XI_GLOBAL(uint32_t, 0x1047caccu) = (uint32_t)(t6);
;
        eax = 0u;
    }
    t7 = xi_ld32(XI_PTR(unsigned char *, 0x1047c110u + eax * 4u));
    XI_GLOBAL(uint32_t, 0x10354040u) = (uint32_t)(eax + 1u);
;
    t8 = t7 ^ t7 >> 0xbu;
    t9 = t8 ^ (t8 & 0xff3a58adu) << 7u;
    t10 = t9 ^ (t9 & 0xffffdf8cu) << 0xfu;
    *out_edx = (t8 & 0xff3a58adu) << 7u;
    return t10 >> 0x12u ^ t10;
    return eax;
}

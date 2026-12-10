/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100dc710.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "blowfish_init_key_100dc710.h"

uint32_t blowfish_init_key(uint32_t arg_0x4, uint32_t arg_0xc, uint32_t arg_0x10)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    const unsigned char *sp0 = pnx_sp0 + (0);
    eax = 0x10360388u;
    ecx = arg_0x4;
    edx = arg_0x4 + 0x48u;
L_100dc721: ;
    esi = 0x100u;
L_100dc726: ;
    xi_st32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    if (esi != 1u)
    {
        eax = eax + 4u;
        edx = edx + 4u;
        esi = esi - 1u;
        goto L_100dc726;
    }
    eax = eax + 4u;
    edx = edx + 4u;
    if ((int32_t)eax < (int32_t)0x10361388u) goto L_100dc721;
    eax = 0u;
    ebx = arg_0x10;
    esi = ecx;
    edi = 0x10360340u - ecx;
    loc_4 = 0x12u;
L_100dc751: ;
    arg_0x4 = (uint32_t)(4u);
    edx = 0u;
L_100dc75b: ;
    if ((int32_t)(eax + 1u) < (int32_t)ebx)
    {
        edx = edx << 8u | (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, eax + arg_0xc));
        eax = eax + 1u;
    }
    else
    {
        edx = edx << 8u | (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, eax + arg_0xc));
        eax = 0u;
    }
    t1 = arg_0x4 - 1u;
    t2 = arg_0x4;
    arg_0x4 = (uint32_t)(t1);
    if (t2 != 1u) goto L_100dc75b;
    t3 = xi_ld32(XI_PTR(unsigned char *, edi + esi)) ^ edx;
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t3));
    if (loc_4 != 1u)
    {
        esi = esi + 4u;
        loc_4 = loc_4 - 1u;
        goto L_100dc751;
    }
    loc_4 = loc_4 - 1u;
    arg_0x4 = (uint32_t)(0u);
    eax = 0u;
    edx = 0u;
L_100dc798: ;
    esi = 0u;
L_100dc79a: ;
    t4 = eax ^ xi_ld32(XI_PTR(unsigned char *, ecx + esi * 4u));
    t5 = xi_ld32(XI_PTR(unsigned char *, ecx + (uint8_t)t4 * 4u + 0x48u)) + xi_ld32(XI_PTR(unsigned char *, ecx + (uint8_t)(t4 >> 0x10u) * 4u + 0x848u)) + ((xi_ld32(XI_PTR(unsigned char *, ecx + (t4 >> 0x18u) * 4u + 0xc48u)) & 1u) ^ 0x20u) + ((xi_ld32(XI_PTR(unsigned char *, ecx + (uint8_t)(t4 >> 8u) * 4u + 0x448u)) & 1u) ^ 0x20u);
    if ((int32_t)(esi + 1u) < 16)
    {
        eax = t5 ^ edx;
        edx = t4;
        esi = esi + 1u;
        goto L_100dc79a;
    }
    eax = t5 ^ edx;
    edx = t4;
    t6 = edx ^ xi_ld32(XI_PTR(unsigned char *, ecx) + (68));
    t7 = xi_ld32(XI_PTR(unsigned char *, ecx) + (64));
    t8 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, ecx + t8 * 4u), (uint32_t)(t6));
    xi_st32(XI_PTR(unsigned char *, ecx + t8 * 4u + 4u), (uint32_t)(t7 ^ eax));
    arg_0x4 = (uint32_t)(t8 + 2u);
    if ((int32_t)(t8 + 2u) < 18)
    {
        edx = t7 ^ eax;
        eax = t6;
        goto L_100dc798;
    }
    edx = t7 ^ eax;
    eax = t6;
    arg_0xc = (uint32_t)(4u);
    esi = ecx + 0x4cu;
L_100dc828: ;
    arg_0x4 = (uint32_t)(esi);
    arg_0x10 = (uint32_t)(0x80u);
L_100dc834: ;
    esi = 0u;
L_100dc836: ;
    t9 = eax ^ xi_ld32(XI_PTR(unsigned char *, ecx + esi * 4u));
    t10 = xi_ld32(XI_PTR(unsigned char *, ecx + (uint8_t)t9 * 4u + 0x48u)) + xi_ld32(XI_PTR(unsigned char *, ecx + (uint8_t)(t9 >> 0x10u) * 4u + 0x848u)) + ((xi_ld32(XI_PTR(unsigned char *, ecx + (t9 >> 0x18u) * 4u + 0xc48u)) & 1u) ^ 0x20u) + ((xi_ld32(XI_PTR(unsigned char *, ecx + (uint8_t)(t9 >> 8u) * 4u + 0x448u)) & 1u) ^ 0x20u);
    if ((int32_t)(esi + 1u) < 16)
    {
        eax = t10 ^ edx;
        edx = t9;
        esi = esi + 1u;
        goto L_100dc836;
    }
    eax = t10 ^ edx;
    edx = t9;
    t11 = edx ^ xi_ld32(XI_PTR(unsigned char *, ecx) + (68));
    t12 = xi_ld32(XI_PTR(unsigned char *, ecx) + (64));
    t13 = arg_0x4;
    t14 = arg_0x10;
    xi_st32(XI_PTR(unsigned char *, t13) + (-4), (uint32_t)(t11));
    xi_st32(XI_PTR(unsigned char *, t13) + (0), (uint32_t)(t12 ^ eax));
    arg_0x4 = (uint32_t)(t13 + 8u);
    arg_0x10 = (uint32_t)(t14 - 1u);
    if (t14 != 1u)
    {
        edx = t12 ^ eax;
        eax = t11;
        goto L_100dc834;
    }
    edx = t12 ^ eax;
    eax = t11;
    esi = t13 + 8u;
    t15 = arg_0xc - 1u;
    t16 = arg_0xc;
    arg_0xc = (uint32_t)(t15);
    if (t16 != 1u) goto L_100dc828;
    return eax & 0xffffff00u;
    return eax;
}

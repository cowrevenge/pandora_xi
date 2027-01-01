/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e19c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcCacheGetLocalWorkArea_100e19c0.h"

void gcCacheGetLocalWorkArea(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t in_edi)
{
    uint32_t cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t zf;

    if (param_1 == 0u)
    {
        eax = 0u;
    }
    else
    {
        esi = 0u;
L_100e19d1: ;
        t1 = xi_ld16(XI_PTR(unsigned char *, param_1 + (uint16_t)esi * 0x794u + 0x7a0u));
        if ((uint16_t)t1 == 0u)
        {
            edx = (uint16_t)esi * 0x61u;
            goto L_100e19f7;
        }
        if ((uint16_t)(esi + 1u) < 4u)
        {
            esi = esi + 1u;
            goto L_100e19d1;
        }
L_100e1a21: ;
        ebx = param_1 + 0xf34u;
        ebp = 1u;
        esi = 0u;
        edi = (in_edi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, param_1 + 0xau));
L_100e1a35: ;
        if (xi_ld16(XI_PTR(unsigned char *, param_1 + (uint16_t)esi * 0x794u + 0x7a0u)) <= (uint16_t)edi)
        {
            eax = xi_ld16(XI_PTR(unsigned char *, param_1 + (uint16_t)esi * 0x794u + 0x7a0u));
            edx = (uint16_t)esi * 0x1e5u;
            goto L_100e1a59;
        }
        eax = xi_ld16(XI_PTR(unsigned char *, param_1 + (uint16_t)esi * 0x794u + 0x7a0u));
        t3 = xi_ld16(XI_PTR(unsigned char *, ebx));
        cf = (uint16_t)t3 < (uint16_t)eax;
        zf = (uint16_t)(t3 - (uint16_t)eax) == 0u;
L_100e1a64: ;
        if (!cf && !zf) goto L_100e1a68;
L_100e1a66: ;
        esi = ebp;
L_100e1a68: ;
        if ((uint16_t)(ebp + 1u) < 4u)
        {
            ebx = ebx + 0x794u;
            ebp = ebp + 1u;
            goto L_100e1a35;
        }
        xi_st16(XI_PTR(unsigned char *, param_1 + 0xau), (uint16_t)((uint16_t)(edi + 1u)));
        xi_st16(XI_PTR(unsigned char *, param_1 + (uint16_t)esi * 0x794u + 0x7a0u), (uint16_t)((uint16_t)(edi + 1u)));
        eax = param_1 + (uint16_t)esi * 0x794u + 0x10u;
L_100e1a9d: ;
        t4 = xi_ld16(XI_PTR(unsigned char *, param_1 + 0xau));
        if ((uint16_t)t4 == 0u)
        {
            xi_st16(XI_PTR(unsigned char *, param_1 + 0xau), (uint16_t)(1u));
        }
    }
    { *out_eax = eax; return; }
L_100e19f7: ;
    t2 = xi_ld16(XI_PTR(unsigned char *, param_1 + 0xau));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0xau), (uint16_t)((uint16_t)(t2 + 1u)));
    xi_st16(XI_PTR(unsigned char *, param_1 + (uint16_t)esi * 0x794u + 0x7a0u), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, param_1 + 0xau))));
    if (param_1 + (uint16_t)esi * 0x794u + 0x10u != 0u)
    {
        eax = param_1 + (uint16_t)esi * 0x794u + 0x10u;
        goto L_100e1a9d;
    }
    goto L_100e1a21;
L_100e1a59: ;
    if (xi_ld16(XI_PTR(unsigned char *, ebx)) >= (uint16_t)edi) goto L_100e1a66;
    edx = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebx));
    cf = (uint16_t)edx < (uint16_t)eax;
    zf = (uint16_t)((uint16_t)edx - (uint16_t)eax) == 0u;
    goto L_100e1a64;
    return;
}

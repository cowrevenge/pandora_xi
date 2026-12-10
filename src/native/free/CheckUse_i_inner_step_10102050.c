/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10102050.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CheckUse_i_inner_step_10102050.h"

uint32_t CheckUse_i_inner_step(unsigned char *self, uint32_t arg7, uint32_t arg9, uint32_t in_ebx, uint32_t in_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x14, uint32_t arg_0x18, uint32_t arg_0x20, uint32_t arg_0x28)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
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
    uint32_t zf;
    const unsigned char *sp0 = pnx_sp0 + (0);
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) & 0xffffff00u);
    edx = 0u;
    esi = arg_0x20;
L_1010205e: ;
    if ((int32_t)xi_ld16(XI_PTR(unsigned char *, edx * 2u + esi)) > 401)
    {
        eax = xi_ld16(XI_PTR(unsigned char *, edx * 2u + esi));
        if (eax == 0x192u)
        {
            ecx = (ecx & 0xffffff00u) | (uint8_t)(ecx | 2u);
        }
        else
        {
            eax = eax - 0x192u;
            if (eax == 0xeu)
            {
                ecx = (ecx & 0xffffff00u) | (uint8_t)(ecx | 3u);
            }
        }
    }
    else
    {
        eax = xi_ld16(XI_PTR(unsigned char *, edx * 2u + esi));
        zf = xi_ld16(XI_PTR(unsigned char *, edx * 2u + esi)) == 0x191u;
        if (zf)
        {
            ecx = (ecx & 0xffffff00u) | (uint8_t)(ecx | 1u);
        }
        else
        {
            if (eax == 0x4fu)
            {
                ecx = (ecx & 0xffffff00u) | (uint8_t)(ecx | 8u);
            }
            else
            {
                if (eax == 0x179u)
                {
                    ecx = (ecx & 0xffffff00u) | (uint8_t)(ecx | 4u);
                }
            }
        }
    }
    if ((int32_t)(edx + 1u) < 32)
    {
        edx = edx + 1u;
        goto L_1010205e;
    }
    t1 = arg_0x28;
    t2 = arg_0x18;
    arg_0x28 = (uint32_t)(t1);
    t3 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (uint8_t)ecx);
    t4 = arg_0x10;
    arg_0x20 = (uint32_t)(t3);
    t5 = arg_0x14;
    arg_0x18 = (uint32_t)(t2);
    t6 = arg_0xc;
    arg_0x14 = (uint32_t)(t5);
    t7 = arg_0x8;
    arg_0x10 = (uint32_t)(t4);
    t8 = arg_0x4;
    arg_0xc = (uint32_t)(t6);
    arg_0x8 = (uint32_t)(t7);
    arg_0x4 = (uint32_t)(t8);
    eax = t8;
    t9 = arg_0x4;
    if (xi_ld16(XI_PTR(unsigned char *, arg7 + (uint8_t)t9 * 2u)) > arg_0x8)
    {
        ecx = (uint8_t)t9;
        ebx = (in_ebx & 0xffffff00u) | arg_0x18;
        esi = (in_esi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg7 + (uint8_t)t9 * 2u));
        goto L_1010217a;
    }
    eax = (eax & 0xffff0000u) | arg_0x14;
    ecx = (uint8_t)t9;
    edx = t9;
    ebx = (in_ebx & 0xffffff00u) | arg_0x18;
    esi = (in_esi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg7 + (uint8_t)t9 * 2u));
    if ((ebx & 0x20u) == 0u) goto L_10102129;
    return (eax & 0xffffff00u) | (uint8_t)edx == 0x15u;
L_10102129: ;
    if ((uint8_t)edx != 0x14u) goto L_10102140;
    if ((ebx & 8u) == 0u) goto L_10102140;
    return (eax & 0xffffff00u) | (arg_0x20 >> 2u & 1u);
L_10102140: ;
    if ((ebx & 0x10u) == 0u) goto L_1010215d;
    if ((uint8_t)edx != 0x17u) goto L_10102150;
    return (eax & 0xffffff00u) | 1u;
L_10102150: ;
    return (eax & 0xffffff00u) | (arg_0x20 >> 3u & 1u);
L_1010215d: ;
    if ((uint8_t)edx != 0x14u) goto L_101021f1;
    if ((ebx & 4u) == 0u) goto L_101021f1;
    if ((uint8_t)eax != 1u) goto L_101021af;
    if (arg_0x20 & 1u) goto L_101021ba;
L_1010217a: ;
    t10 = arg_0xc;
    if (xi_ld16(XI_PTR(unsigned char *, arg7 + (uint8_t)t10 * 2u)) > arg_0x10)
    {
        cf = xi_ld16(XI_PTR(unsigned char *, arg7 + (uint8_t)t10 * 2u)) < arg_0x10;
        pf = PARITY((uint8_t)(xi_ld16(XI_PTR(unsigned char *, arg7 + (uint8_t)t10 * 2u)) - arg_0x10));
        zf = (uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg7 + (uint8_t)t10 * 2u)) - arg_0x10) == 0u;
        sf = (int16_t)(xi_ld16(XI_PTR(unsigned char *, arg7 + (uint8_t)t10 * 2u)) - arg_0x10) < 0;
        of = ((xi_ld16(XI_PTR(unsigned char *, arg7 + (uint8_t)t10 * 2u)) ^ arg_0x10) & (xi_ld16(XI_PTR(unsigned char *, arg7 + (uint8_t)t10 * 2u)) ^ (uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg7 + (uint8_t)t10 * 2u)) - arg_0x10))) >> 0xfu;
        goto L_101021d4;
    }
    eax = (uint8_t)t10;
    edx = t10;
    if ((ebx & 0x20u) != 0u) goto L_10102208;
    if ((uint8_t)edx != 0x14u) goto L_101021f1;
    if ((ebx & 8u) == 0u) goto L_101021c0;
    return (eax & 0xffffff00u) | (arg_0x20 >> 2u & 1u);
L_101021af: ;
    if ((uint8_t)eax != 2u) goto L_1010217a;
    if ((arg_0x20 & 2u) == 0u) goto L_1010217a;
L_101021ba: ;
    return (eax & 0xffffff00u) | 1u;
L_101021c0: ;
    if ((ebx & 4u) == 0u) goto L_101021f1;
    if (arg_0x14 != 1u)
    {
        eax = (eax & 0xffffff00u) | arg_0x14;
        goto L_101021f7;
    }
    eax = (eax & 0xffffff00u) | arg_0x14;
    if (arg_0x20 & 1u) goto L_10102202;
    cf = 0u;
    pf = PARITY(arg_0x20 & 1u);
    zf = !(arg_0x20 & 1u);
    sf = (int8_t)(arg_0x20 & 1u) < 0;
    of = 0u;
L_101021d4: ;
    if ((1u << (ecx & 0x1fu) & arg9) == 0u)
    {
        eax = arg9;
        goto L_10102208;
    }
    if (arg_0x8 < 0x63u)
    {
        eax = arg9;
        goto L_10102208;
    }
    if ((uint16_t)esi > arg_0x28)
    {
        eax = arg9;
        goto L_10102208;
    }
    eax = arg9;
L_101021f1: ;
    return (eax & 0xffffff00u) | 1u;
L_101021f7: ;
    if ((uint8_t)eax != 2u)
    {
        cf = (uint8_t)eax < 2u;
        pf = PARITY((uint8_t)((uint8_t)eax - 2u));
        zf = (uint8_t)((uint8_t)eax - 2u) == 0u;
        sf = (int8_t)((uint8_t)eax - 2u) < 0;
        of = (((uint8_t)eax ^ 2u) & ((uint8_t)eax ^ (uint8_t)((uint8_t)eax - 2u))) >> 7u;
        goto L_101021d4;
    }
    if ((arg_0x20 & 2u) == 0u)
    {
        cf = 0u;
        pf = PARITY(arg_0x20 & 2u);
        zf = (arg_0x20 & 2u) == 0u;
        sf = (int8_t)(arg_0x20 & 2u) < 0;
        of = 0u;
        goto L_101021d4;
    }
L_10102202: ;
    return (eax & 0xffffff00u) | 1u;
L_10102208: ;
    return eax & 0xffffff00u;
    return eax;
}

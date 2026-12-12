/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103202a5.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_isindst_lk_103202a5_103202a5.h"

uint32_t free_isindst_lk_103202a5(unsigned char *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if ((XI_GLOBAL(uint32_t, 0x103d2d54u)) != 0u) goto L_103202b9;
    edx = in_edx;
L_103202b2: ;
    eax = 0u;
L_10320405: ;
    *out_edx = edx;
    return eax;
L_103202b9: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (20)) != (XI_GLOBAL(uint32_t, 0x103d2de8u)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
        goto L_103202d7;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
    if (eax == (XI_GLOBAL(uint32_t, 0x103d2df8u))) goto L_103203d9;
L_103202d7: ;
    if ((XI_GLOBAL(uint32_t, 0x109b27e0u)) == 0u)
    {
        *out_eax = eax;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
        t5 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10320451u)(1u, 1u, eax, 4u, 1u, 0u, 0u, 2u, 0u, 0u, 0u);
        t6 = in_ecx;
        t7 = machine_edx;
        t8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-56)));
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10320451u)(0u, 1u, t8, 0xau, 5u, 0u, 0u, 2u, 0u, 0u, 0u);
    }
    else
    {
        if ((XI_GLOBAL(uint32_t, 0x109b2880u)) != 0u)
        {
            loc_10 = (XI_GLOBAL(uint32_t, 0x109b288eu));
            loc_14 = (XI_GLOBAL(uint32_t, 0x109b288cu));
            loc_18 = (XI_GLOBAL(uint32_t, 0x109b288au));
            loc_1c = (XI_GLOBAL(uint32_t, 0x109b2888u));
            ecx = (XI_GLOBAL(uint32_t, 0x109b2882u));
            loc_20 = (XI_GLOBAL(uint32_t, 0x109b2886u));
            loc_24 = 0u;
            loc_28 = 0u;
            loc_2c = (XI_GLOBAL(uint32_t, 0x109b2882u));
            loc_30 = eax;
            loc_34 = 0u;
        }
        else
        {
            loc_10 = (XI_GLOBAL(uint32_t, 0x109b288eu));
            loc_14 = (XI_GLOBAL(uint32_t, 0x109b288cu));
            loc_18 = (XI_GLOBAL(uint32_t, 0x109b288au));
            loc_1c = (XI_GLOBAL(uint32_t, 0x109b2888u));
            ecx = (XI_GLOBAL(uint32_t, 0x109b2882u));
            loc_20 = 0u;
            loc_24 = (XI_GLOBAL(uint32_t, 0x109b2884u));
            loc_28 = (XI_GLOBAL(uint32_t, 0x109b2886u));
            loc_2c = (XI_GLOBAL(uint32_t, 0x109b2882u));
            loc_30 = eax;
            loc_34 = 1u;
        }
        *out_ecx = ecx;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-12)));
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10320451u)(1u, loc_34, loc_30, loc_2c, loc_28, loc_24, loc_20, loc_1c, loc_18, loc_14, loc_10);
        t1 = in_ecx;
        t2 = machine_edx;
        if ((XI_GLOBAL(uint32_t, 0x109b282cu)) != 0u)
        {
            ecx = t1;
            edx = t2;
            loc_10 = (XI_GLOBAL(uint32_t, 0x109b283au));
            loc_14 = (XI_GLOBAL(uint32_t, 0x109b2838u));
            loc_18 = (XI_GLOBAL(uint32_t, 0x109b2836u));
            loc_1c = (XI_GLOBAL(uint32_t, 0x109b2834u));
            t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
            eax = (XI_GLOBAL(uint32_t, 0x109b282eu));
            loc_20 = (XI_GLOBAL(uint32_t, 0x109b2832u));
            loc_24 = 0u;
            loc_28 = 0u;
            loc_2c = (XI_GLOBAL(uint32_t, 0x109b282eu));
            loc_30 = t4;
            loc_34 = 0u;
        }
        else
        {
            ecx = t1;
            edx = t2;
            loc_10 = (XI_GLOBAL(uint32_t, 0x109b283au));
            loc_14 = (XI_GLOBAL(uint32_t, 0x109b2838u));
            loc_18 = (XI_GLOBAL(uint32_t, 0x109b2836u));
            loc_1c = (XI_GLOBAL(uint32_t, 0x109b2834u));
            t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
            eax = (XI_GLOBAL(uint32_t, 0x109b282eu));
            loc_20 = 0u;
            loc_24 = (XI_GLOBAL(uint32_t, 0x109b2830u));
            loc_28 = (XI_GLOBAL(uint32_t, 0x109b2832u));
            loc_2c = (XI_GLOBAL(uint32_t, 0x109b282eu));
            loc_30 = t3;
            loc_34 = 1u;
        }
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10320451u)(0u, loc_34, loc_30, loc_2c, loc_28, loc_24, loc_20, loc_1c, loc_18, loc_14, loc_10);
    }
L_103203d9: ;
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x103d2decu)) >= (int32_t)(XI_GLOBAL(uint32_t, 0x103d2dfcu)))
    {
        eax = (XI_GLOBAL(uint32_t, 0x103d2dfcu));
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
        edx = (XI_GLOBAL(uint32_t, 0x103d2decu));
        goto L_10320409;
    }
    eax = (XI_GLOBAL(uint32_t, 0x103d2dfcu));
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
    edx = (XI_GLOBAL(uint32_t, 0x103d2decu));
    if ((int32_t)ecx < (int32_t)edx) goto L_103202b2;
    if ((int32_t)ecx > (int32_t)eax) goto L_103202b2;
    if ((int32_t)ecx <= (int32_t)edx) goto L_1032041d;
    if ((int32_t)ecx >= (int32_t)eax) goto L_1032041d;
L_10320403: ;
    eax = 1u;
    goto L_10320405;
L_10320409: ;
    if ((int32_t)ecx < (int32_t)eax) goto L_10320403;
    if ((int32_t)ecx > (int32_t)edx) goto L_10320403;
    if ((int32_t)ecx <= (int32_t)eax) goto L_1032041d;
    if ((int32_t)ecx < (int32_t)edx) goto L_103202b2;
L_1032041d: ;
    if (ecx != edx)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) * 0x3e8u + xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) * 0xea60u + xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) * 0x36ee80u;
        ecx = (int32_t)eax < (int32_t)(XI_GLOBAL(uint32_t, 0x103d2e00u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) * 0x3e8u + xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) * 0xea60u + xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) * 0x36ee80u;
        ecx = (int32_t)eax >= (int32_t)(XI_GLOBAL(uint32_t, 0x103d2df0u));
    }
    eax = ecx;
    goto L_10320405;
    return eax;
}

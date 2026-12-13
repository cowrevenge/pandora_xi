/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10176390.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SoundRectHitCk2_10176390.h"
#include "KO_Rid_HitCheckAndReturnPtr_101768a0.h"

uint32_t SoundRectHitCk2(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[164];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 124;
double d10;
    double d11;
    double d12;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    double loc_10_f;
    double loc_14_f;
    double loc_1c_f;
    double loc_20_f;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t loc_3c;
    uint32_t t1;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    double x0;
    double x1;
;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(uintptr_t)(self));
    if ((XI_GLOBAL(uint32_t, 0x10621a10u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10621a10u));
        edx = in_edx;
        goto L_10176604;
    }
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-60), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t2));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-48), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t3));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t4));
    d5 = (double)(float)xi_fr(pnx_fcw, cow_bits2f(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))) - cow_bits2f(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
    xi_stf32(pnx_sp0 + (-12), (float)((float)d5));
    d6 = (double)(float)xi_fr(pnx_fcw, cow_bits2f(t3) - cow_bits2f(t2));
    xi_stf32(pnx_sp0 + (-8), (float)((float)d6));
    d7 = (double)(float)xi_fr(pnx_fcw, cow_bits2f(t4) - cow_bits2f(t1));
    xi_stf32(pnx_sp0 + (-4), (float)((float)d7));
    if ((XI_GLOBAL(uint32_t, 0x10621a08u)) == 0u)
    {
        eax = t4;
        edx = t3;
        goto L_10176604;
    }
    edx = t3;
    ebx = (XI_GLOBAL(uint32_t, 0x10621a08u));
    loc_3c = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    loc_34 = t1;
    loc_38 = t2;
    loc_30 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    loc_2c = t3;
    loc_28 = t4;
L_1017640a: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebx) + (16)) <= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (16));
        goto L_101765fa;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (16));
    ebp = 0u;
    esi = xi_ld32(XI_PTR(unsigned char *, ebx) + (12));
L_1017641a: ;
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (64)) == 0x53u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (64));
        goto L_10176429;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (64));
    if ((uint8_t)eax != 0x73u) goto L_101765e8;
L_10176429: ;
    d8 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(loc_3c) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4))) + xi_fr(pnx_fcw, cow_bits2f(loc_34) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (36)))) + xi_fr(pnx_fcw, cow_bits2f(loc_38) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (20)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (52)));
    xi_stf32(pnx_sp0 + (-20), (float)((float)d8));
    d9 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(loc_3c) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8))) + xi_fr(pnx_fcw, cow_bits2f(loc_34) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (40)))) + xi_fr(pnx_fcw, cow_bits2f(loc_38) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (24)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (56)));
    xi_stf32(pnx_sp0 + (-16), (float)((float)d9));
    d10 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(loc_30) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4))) + xi_fr(pnx_fcw, cow_bits2f(loc_28) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (36)))) + xi_fr(pnx_fcw, cow_bits2f(loc_2c) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (20)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (52)));
    xi_stf32(pnx_sp0 + (-32), (float)((float)d10));
    d11 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(loc_30) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8))) + xi_fr(pnx_fcw, cow_bits2f(loc_28) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (40)))) + xi_fr(pnx_fcw, cow_bits2f(loc_2c) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (24)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (56)));
    xi_stf32(pnx_sp0 + (-28), (float)((float)d11));
    d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(loc_30) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))) + xi_fr(pnx_fcw, cow_bits2f(loc_28) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (32)))) + xi_fr(pnx_fcw, cow_bits2f(loc_2c) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (16)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (48)));
    if ((xi_fsw(d12, (double)(XI_GLOBAL(uint32_t, 0x1032a3d0u)), (*pnx_top), 2u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d12, (double)(XI_GLOBAL(uint32_t, 0x1032a3d0u)), (*pnx_top), 2u, in_fswx) & 0x100u;
        loc_14_f = d8;
        loc_10_f = d9;
        x1 = d12;
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(loc_3c) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))) + xi_fr(pnx_fcw, cow_bits2f(loc_34) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (32)))) + xi_fr(pnx_fcw, cow_bits2f(loc_38) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (16)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (48)));
        goto L_10176552;
    }
    eax = xi_fsw(d12, (double)(XI_GLOBAL(uint32_t, 0x1032a3d0u)), (*pnx_top), 2u, in_fswx) & 0x100u;
    loc_14_f = d8;
    loc_10_f = d9;
    loc_20_f = d10;
    loc_1c_f = d11;
    x1 = d12;
    x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(loc_3c) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))) + xi_fr(pnx_fcw, cow_bits2f(loc_34) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (32)))) + xi_fr(pnx_fcw, cow_bits2f(loc_38) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (16)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (48)));
    if (!(x1 <= (double)(XI_GLOBAL(uint32_t, 0x10329a08u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x1, (double)(XI_GLOBAL(uint32_t, 0x10329a08u)), (*pnx_top), 1u, in_fswx);
        goto L_10176554;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x1, (double)(XI_GLOBAL(uint32_t, 0x10329a08u)), (*pnx_top), 1u, in_fswx);
    if ((xi_fsw(loc_20_f, (double)(XI_GLOBAL(uint32_t, 0x1032a3d0u)), (*pnx_top), 1u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(loc_20_f, (double)(XI_GLOBAL(uint32_t, 0x1032a3d0u)), (*pnx_top), 1u, in_fswx) & 0x100u;
        goto L_10176554;
    }
    eax = xi_fsw(loc_20_f, (double)(XI_GLOBAL(uint32_t, 0x1032a3d0u)), (*pnx_top), 1u, in_fswx) & 0x100u;
    if (!(loc_20_f <= (double)(XI_GLOBAL(uint32_t, 0x10329a08u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_20_f, (double)(XI_GLOBAL(uint32_t, 0x10329a08u)), (*pnx_top), 1u, in_fswx);
        goto L_10176554;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_20_f, (double)(XI_GLOBAL(uint32_t, 0x10329a08u)), (*pnx_top), 1u, in_fswx);
    if ((xi_fsw(loc_1c_f, (double)(XI_GLOBAL(uint32_t, 0x1032a3d0u)), (*pnx_top), 1u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(loc_1c_f, (double)(XI_GLOBAL(uint32_t, 0x1032a3d0u)), (*pnx_top), 1u, in_fswx) & 0x100u;
        goto L_10176554;
    }
    eax = xi_fsw(loc_1c_f, (double)(XI_GLOBAL(uint32_t, 0x1032a3d0u)), (*pnx_top), 1u, in_fswx) & 0x100u;
    if (!(loc_1c_f <= (double)(XI_GLOBAL(uint32_t, 0x10329a08u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_1c_f, (double)(XI_GLOBAL(uint32_t, 0x10329a08u)), (*pnx_top), 1u, in_fswx);
        goto L_10176554;
    }
L_10176545: ;
    *out_edx = edx;
    return xi_ld32(XI_PTR(unsigned char *, esi) + (64));
L_10176552: ;
L_10176554: ;
    if ((xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x1032a3d0u)), (*pnx_top), 1u, in_fswx) & 0x100u) != 0u) goto L_101765ba;
    eax = xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x1032a3d0u)), (*pnx_top), 1u, in_fswx) & 0x100u;
    if (!(x0 <= (double)(XI_GLOBAL(uint32_t, 0x10329a08u)))) goto L_101765bc;
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x10329a08u)), (*pnx_top), 0u, in_fswx);
    if ((xi_fsw(loc_14_f, (double)(XI_GLOBAL(uint32_t, 0x1032a3d0u)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u) goto L_101765bc;
    eax = xi_fsw(loc_14_f, (double)(XI_GLOBAL(uint32_t, 0x1032a3d0u)), (*pnx_top), 0u, in_fswx) & 0x100u;
    if (!(loc_14_f <= (double)(XI_GLOBAL(uint32_t, 0x10329a08u)))) goto L_101765bc;
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_14_f, (double)(XI_GLOBAL(uint32_t, 0x10329a08u)), (*pnx_top), 0u, in_fswx);
    if ((xi_fsw(loc_10_f, (double)(XI_GLOBAL(uint32_t, 0x1032a3d0u)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u) goto L_101765bc;
    eax = xi_fsw(loc_10_f, (double)(XI_GLOBAL(uint32_t, 0x1032a3d0u)), (*pnx_top), 0u, in_fswx) & 0x100u;
    if (loc_10_f <= (double)(XI_GLOBAL(uint32_t, 0x10329a08u))) goto L_10176545;
L_101765bc: ;
    edi = 0x10376bc0u;
L_101765c1: ;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60));
    xi_st32(pnx_sp0 + (-96), xi_ld32(pnx_sp0 + (-80)));
    t13 = KO_Rid_HitCheckAndReturnPtr((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), edi, ebp, ebx, edi, esi, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
    t14 = machine_edx;
    if (t13 != 0u)
    {
        edx = t14;
        goto L_10176545;
    }
    edx = t14;
    if ((int32_t)(edi + 0x1cu) < (int32_t)0x10376c68u)
    {
        edi = edi + 0x1cu;
        goto L_101765c1;
    }
L_101765e8: ;
    if ((int32_t)(ebp + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, ebx) + (16)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (16));
        ebp = ebp + 1u;
        esi = esi + 0xf4u;
        goto L_1017641a;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (16));
L_101765fa: ;
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) != 0u)
    {
        ebx = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
        goto L_1017640a;
    }
L_10176604: ;
    *out_edx = edx;
    return 0xffffffffu;
L_101765ba: ;
    goto L_101765bc;
    return eax;
}

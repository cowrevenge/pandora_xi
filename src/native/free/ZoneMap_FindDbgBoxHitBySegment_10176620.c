/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10176620.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneMap_FindDbgBoxHitBySegment_10176620.h"
#include "KO_Rid_HitCheckAndReturnPtr_101768a0.h"

uint32_t ZoneMap_FindDbgBoxHitBySegment(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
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
    if ((XI_GLOBAL(uint32_t, 0x10621a10u)) == 0u) goto L_1017688f;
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
    if ((XI_GLOBAL(uint32_t, 0x10621a08u)) == 0u) goto L_1017688f;
    ebp = (XI_GLOBAL(uint32_t, 0x10621a08u));
    loc_3c = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    loc_34 = t1;
    loc_38 = t2;
    loc_30 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    loc_2c = t3;
    loc_28 = t4;
L_1017669a: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebp) + (16)) <= 0) goto L_10176884;
    eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (16));
    ebx = 0u;
    esi = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
L_101766aa: ;
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (64)) != 0x40u) goto L_10176872;
    d8 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(loc_3c) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4))) + xi_fr(pnx_fcw, cow_bits2f(loc_34) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (36)))) + xi_fr(pnx_fcw, cow_bits2f(loc_38) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (20)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (52)));
    xi_stf32(pnx_sp0 + (-20), (float)((float)d8));
    d9 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(loc_34) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (40))) + xi_fr(pnx_fcw, cow_bits2f(loc_38) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (24)))) + xi_fr(pnx_fcw, cow_bits2f(loc_3c) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (56)));
    xi_stf32(pnx_sp0 + (-16), (float)((float)d9));
    d10 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(loc_30) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4))) + xi_fr(pnx_fcw, cow_bits2f(loc_28) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (36)))) + xi_fr(pnx_fcw, cow_bits2f(loc_2c) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (20)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (52)));
    xi_stf32(pnx_sp0 + (-32), (float)((float)d10));
    d11 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(loc_28) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (40))) + xi_fr(pnx_fcw, cow_bits2f(loc_2c) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (24)))) + xi_fr(pnx_fcw, cow_bits2f(loc_30) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (56)));
    xi_stf32(pnx_sp0 + (-28), (float)((float)d11));
    d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(loc_30) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))) + xi_fr(pnx_fcw, cow_bits2f(loc_28) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (32)))) + xi_fr(pnx_fcw, cow_bits2f(loc_2c) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (16)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (48)));
    if ((xi_fsw(d12, (double)(XI_GLOBAL(uint32_t, 0x1032a3d0u)), (*pnx_top), 2u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d12, (double)(XI_GLOBAL(uint32_t, 0x1032a3d0u)), (*pnx_top), 2u, in_fswx) & 0x100u;
        loc_14_f = d8;
        loc_10_f = d9;
        x1 = d12;
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(loc_3c) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))) + xi_fr(pnx_fcw, cow_bits2f(loc_34) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (32)))) + xi_fr(pnx_fcw, cow_bits2f(loc_38) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (16)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (48)));
        goto L_101767dc;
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
        goto L_101767de;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x1, (double)(XI_GLOBAL(uint32_t, 0x10329a08u)), (*pnx_top), 1u, in_fswx);
    if ((xi_fsw(loc_20_f, (double)(XI_GLOBAL(uint32_t, 0x1032a3d0u)), (*pnx_top), 1u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(loc_20_f, (double)(XI_GLOBAL(uint32_t, 0x1032a3d0u)), (*pnx_top), 1u, in_fswx) & 0x100u;
        goto L_101767de;
    }
    eax = xi_fsw(loc_20_f, (double)(XI_GLOBAL(uint32_t, 0x1032a3d0u)), (*pnx_top), 1u, in_fswx) & 0x100u;
    if (!(loc_20_f <= (double)(XI_GLOBAL(uint32_t, 0x10329a08u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_20_f, (double)(XI_GLOBAL(uint32_t, 0x10329a08u)), (*pnx_top), 1u, in_fswx);
        goto L_101767de;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_20_f, (double)(XI_GLOBAL(uint32_t, 0x10329a08u)), (*pnx_top), 1u, in_fswx);
    if ((xi_fsw(loc_1c_f, (double)(XI_GLOBAL(uint32_t, 0x1032a3d0u)), (*pnx_top), 1u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(loc_1c_f, (double)(XI_GLOBAL(uint32_t, 0x1032a3d0u)), (*pnx_top), 1u, in_fswx) & 0x100u;
        goto L_101767de;
    }
    eax = xi_fsw(loc_1c_f, (double)(XI_GLOBAL(uint32_t, 0x1032a3d0u)), (*pnx_top), 1u, in_fswx) & 0x100u;
    if (!(loc_1c_f <= (double)(XI_GLOBAL(uint32_t, 0x10329a08u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_1c_f, (double)(XI_GLOBAL(uint32_t, 0x10329a08u)), (*pnx_top), 1u, in_fswx);
        goto L_101767de;
    }
L_101767d0: ;
    return esi;
L_101767dc: ;
L_101767de: ;
    if ((xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x1032a3d0u)), (*pnx_top), 1u, in_fswx) & 0x100u) != 0u) goto L_10176844;
    eax = xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x1032a3d0u)), (*pnx_top), 1u, in_fswx) & 0x100u;
    if (!(x0 <= (double)(XI_GLOBAL(uint32_t, 0x10329a08u)))) goto L_10176846;
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x10329a08u)), (*pnx_top), 0u, in_fswx);
    if ((xi_fsw(loc_14_f, (double)(XI_GLOBAL(uint32_t, 0x1032a3d0u)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u) goto L_10176846;
    eax = xi_fsw(loc_14_f, (double)(XI_GLOBAL(uint32_t, 0x1032a3d0u)), (*pnx_top), 0u, in_fswx) & 0x100u;
    if (!(loc_14_f <= (double)(XI_GLOBAL(uint32_t, 0x10329a08u)))) goto L_10176846;
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_14_f, (double)(XI_GLOBAL(uint32_t, 0x10329a08u)), (*pnx_top), 0u, in_fswx);
    if ((xi_fsw(loc_10_f, (double)(XI_GLOBAL(uint32_t, 0x1032a3d0u)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u) goto L_10176846;
    eax = xi_fsw(loc_10_f, (double)(XI_GLOBAL(uint32_t, 0x1032a3d0u)), (*pnx_top), 0u, in_fswx) & 0x100u;
    if (loc_10_f <= (double)(XI_GLOBAL(uint32_t, 0x10329a08u))) goto L_101767d0;
L_10176846: ;
    edi = 0x10376bc0u;
L_1017684b: ;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))));
    xi_st32(pnx_sp0 + (-96), xi_ld32(pnx_sp0 + (-80)));
    t13 = KO_Rid_HitCheckAndReturnPtr((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), edi, ebp, ebx, edi, esi, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
    if (t13 != 0u) goto L_101767d0;
    if ((int32_t)(edi + 0x1cu) < (int32_t)0x10376c68u)
    {
        edi = edi + 0x1cu;
        goto L_1017684b;
    }
L_10176872: ;
    if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, ebp) + (16)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (16));
        ebx = ebx + 1u;
        esi = esi + 0xf4u;
        goto L_101766aa;
    }
L_10176884: ;
    if (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) != 0u)
    {
        ebp = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
        goto L_1017669a;
    }
L_1017688f: ;
    return 0u;
L_10176844: ;
    goto L_10176846;
    return eax;
}

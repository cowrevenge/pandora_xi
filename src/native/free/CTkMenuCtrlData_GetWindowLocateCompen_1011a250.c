/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011a250.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_GetWindowLocateCompen_1011a250.h"
#include "CTkMenuMng_CTkMenuMng_GetWinCoefficient_101601d0.h"
#include "KaWindow_Draw_10234ab0.h"
#include "free_ftol_10311c6c_10311c6c.h"

void CTkMenuCtrlData_GetWindowLocateCompen(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    unsigned char pnx_frame[124];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 84;
double d10;
    double d16;
    double d17;
    double d19;
    double d21;
    double d4;
    double d5;
    double d9;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t t1;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t18;
    uint32_t t2;
    uint32_t t20;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x1011a289u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1011a289;
    case 0x1011a291u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1011a291;
    case 0x1011a2b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1011a2b7;
    case 0x1011a2cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1011a2cb;
    case 0x1011a305u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1011a305;
    case 0x1011a30du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1011a30d;
    case 0x1011a338u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1011a338;
    case 0x1011a33fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1011a33f;
    case 0x1011a344u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1011a344;
    case 0x1011a36bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1011a36b;
    case 0x1011a37au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1011a37a;
    case 0x1011a387u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1011a387;
    case 0x1011a390u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1011a390;
    case 0x1011a3a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1011a3a2;
    default: break;
    }
E_1011a250:
    t1 = (uint32_t)(int16_t)arg_0x10;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t1));
    t2 = t1 - (uint32_t)(int16_t)arg_0x14;
    t3 = arg_0x14;
    arg_0x10 = (uint32_t)(t2);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    d4 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x10 / (double)(int32_t)t1);
    arg_0x10 = xi_as_u32((float)((float)d4));
    if (!(d4 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (t2 & 0xffff0000u) | (uint16_t)xi_fsw(d4, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        edx = (uint32_t)(int16_t)t3;
    }
    else
    {
        eax = (t2 & 0xffff0000u) | (uint16_t)xi_fsw(d4, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        edx = (uint32_t)(int16_t)t3;
E_1011a289:
        arg_0x10 = (uint32_t)(0u);
    }
E_1011a291:
    d5 = (double)arg_0x10;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x3f800000u));
    t6 = xi_ld8(self + (153));
    arg_0x14 = xi_as_u32((float)((float)xi_fr(pnx_fcw, d5 * d5)));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0x3f800000u));
    if ((uint8_t)t6 == 0u)
    {
        eax = (eax & 0xffffff00u) | t6;
    }
    else
    {
E_1011a2b7:
        xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
        xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (-56), xi_ld32(pnx_sp0 + (-24)));
        t7 = CTkMenuMng_CTkMenuMng_GetWinCoefficient(XI_CAST(struct CTkMenuMng *, 0x10621838u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
    }
E_1011a2cb:
    d9 = xi_fr(pnx_fcw, cow_bits2f(0x3f800000u) * (double)xi_as_f32(arg_0x14));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x80808080u));
    xi_stf32(pnx_sp0 + (-40), (float)((float)(double)(float)d9));
    d10 = xi_fr(pnx_fcw, cow_bits2f(0x3f800000u) * (double)xi_as_f32(arg_0x14));
    xi_stf32(pnx_sp0 + (-44), (float)((float)(double)(float)d10));
    t11 = (uint32_t)(int16_t)arg_0xc;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t11));
    t12 = (uint32_t)(int16_t)arg_0x8;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t12));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t13 = (KaWindow_Draw(XI_CAST(unsigned char *, arg1), t12, t11, cow_f2bits((double)(float)d10), cow_f2bits((double)(float)d9), 0x80808080u, 0u, 0u, t12, cow_f2bits((double)(float)d10), cow_f2bits((double)(float)d9), 0u, pnx_st, pnx_top, 0u, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
    ebx = t12;
    edi = t11;
E_1011a305:
    arg_0x14 = (uint32_t)(1u);
    esi = 0x80808080u;
L_1011a30d: ;
E_1011a30d:
    d16 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032d3dcu)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032d444u)) * xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg_0x14 * (double)arg_0x10) * (double)(XI_GLOBAL(float, 0x10329a30u))) + (double)arg_0x10)) * (double)(XI_GLOBAL(float, 0x1032ae60u))));
    d17 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg_0x14 * (double)arg_0x10) * (double)(XI_GLOBAL(float, 0x10329a30u))) + (double)arg_0x10);
    xi_fpush(pnx_st, pnx_top, d16);
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t18 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    eax = t18;
    x0 = d17;
E_1011a338:
    if (eax > 0x80u)
    {
E_1011a33f:
        eax = 0x80u;
    }
E_1011a344:
    d19 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-8)) * x0);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    t20 = arg_0x14;
    arg_0x8 = xi_as_u32((float)((float)d19));
    d21 = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(pnx_sp0 + (-4)));
    arg_0xc = xi_as_u32((float)((float)d21));
    if (t20 == 0u)
    {
        esi = (esi & 0xffffffu) | eax << 0x18u;
        eax = t20;
E_1011a37a:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
        t24 = arg_0xc;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t24));
        t25 = arg_0x8;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t25));
        edx = t25;
        loc_20 = 0u;
        loc_24 = esi;
        loc_28 = t24;
        loc_2c = t25;
    }
    else
    {
        esi = (esi & 0xffffffu) | eax << 0x18u;
E_1011a36b:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x44u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
        t22 = arg_0xc;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t22));
        t23 = arg_0x8;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t23));
        eax = t23;
        edx = t22;
        loc_20 = 0x44u;
        loc_24 = esi;
        loc_28 = t22;
        loc_2c = t23;
    }
E_1011a387:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(ebx));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    (KaWindow_Draw(XI_CAST(unsigned char *, arg1), ebx, edi, loc_2c, loc_28, loc_24, loc_20, 0u, ebx, loc_2c, loc_28, 0u, pnx_st, pnx_top, 0u, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t26 = (*out_ecx);
    t27 = (*out_edx);
    ecx = t26;
    edx = t27;
E_1011a390:
    t28 = arg_0x14 + 1u;
    t29 = arg_0x14;
    arg_0x14 = (uint32_t)(t28);
    if ((int32_t)(t29 + 1u) < 2)
    {
        eax = t28;
        goto L_1011a30d;
    }
    eax = t28;
E_1011a3a2:
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    *out_ebp = xi_ld32(pnx_sp0 + (-16));
    return;
}

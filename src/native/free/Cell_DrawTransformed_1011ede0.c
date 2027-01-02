/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011ede0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Cell_DrawTransformed_1011ede0.h"
#include "CYyTexMng_FindByName_1003ac80.h"
#include "Cell_DrawQuadBlended_1011f300.h"
#include "Cell_DrawWithDefaultBlend_1011f2d0.h"
#include "Mat4_TransformNormalInPlace_10028290.h"
#include "MathVector_Nop_100279a0.h"
#include "Util_Copy16Bytes_10039810.h"
#include "color_modulate_argb_101200b0.h"
#include "free_strlwr_10315ae8_10315ae8.h"

uint32_t Cell_DrawTransformed(uint32_t pnx_entry, unsigned char *self, uint32_t arg19, uint32_t arg20, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x44u;
double d14;
    double d15;
    double d25;
    double d26;
    uint32_t eax = (*out_eax);
    uint32_t ebp = in_ebp;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    double loc_24_f;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1011edf2u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_1011edf2;
    case 0x1011ee1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_1011ee1f;
    case 0x1011ee30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_1011ee30;
    case 0x1011ee37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_1011ee37;
    case 0x1011ee3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_1011ee3b;
    case 0x1011ee3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_1011ee3e;
    case 0x1011ee53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_1011ee53;
    case 0x1011ee83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-56)); goto E_1011ee83;
    case 0x1011eeeau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011eeea;
    case 0x1011eef7u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011eef7;
    case 0x1011ef02u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011ef02;
    case 0x1011ef29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011ef29;
    case 0x1011ef32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011ef32;
    case 0x1011ef41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011ef41;
    default: break;
    }
E_1011ede0:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(uintptr_t)(self));
    if (xi_ld32(self + (76)) != 0u)
    {
        eax = xi_ld32(self + (76));
        goto L_1011ee30;
    }
    eax = xi_ld32(self + (76));
E_1011edf2:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x32u));
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t1 = (uint32_t)(uintptr_t)(free_strlwr_10315ae8(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x32u), ebp, ebx, edi, in_edx, esi, ebp, ebx, edi, esi, (pnx_esp - 0x8u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x32u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, 0u));
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x32u));
    Util_Copy16Bytes(XI_CAST(unsigned char *, t2), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), (uint32_t)(uintptr_t)(self + 0x32u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
    *out_edx = t3;
    t4 = (XI_GLOBAL(uint32_t, 0x1047b970u));
    t5 = CYyTexMng_FindByName(XI_CAST(unsigned char *, t4), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), ebx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    xi_st32(self + (76), (uint32_t)(t5));
    if (t5 != 0u)
    {
        ecx = t6;
        edx = t7;
        goto L_1011ee53;
    }
    eax = t5;
    edx = t7;
E_1011ee1f:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t8 = (MathVector_Nop(), 0u);
    t9 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-44));
    *out_esi = xi_ld32(pnx_sp0 + (-48));
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t9;
    return t8;
L_1011ee30: ;
E_1011ee30:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (64)) == 0u)
    {
E_1011ee3b:
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (68));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (64));
E_1011ee37:
        eax = ecx;
    }
E_1011ee3e:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    t10 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t10));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t10) + (0));
    t11 = xi_ld32(XI_PTR(unsigned char *, t10) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t11) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t10), (uint32_t)(uintptr_t)(t10), 0u, (uint32_t)(uintptr_t)(eax));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    ecx = t12;
    edx = t13;
L_1011ee53: ;
E_1011ee53:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_edi));
    d14 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 - (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(pnx_sp0 + (-36), (float)((float)(double)(float)d14));
    d15 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 - (double)(XI_GLOBAL(float, 0x10329a08u)));
    arg_0x8 = (float)((float)d15);
    ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc8u);
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u);
    edi = 0u;
    loc_24_f = (double)(float)d14;
L_1011ee83: ;
E_1011ee83:
    xi_st32(pnx_sp0 + (-60), (uint32_t)(arg19));
    t16 = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t16));
    xi_st32(XI_PTR(unsigned char *, edi * 4u + (uint32_t)(pnx_sp0_src + (uint32_t)(-16))), (uint32_t)(t16));
    *out_eax = t16;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x38u;
    t17 = color_modulate_argb(t16, arg19, (uint32_t *)(uintptr_t)(out_edx));
    t18 = (*out_edx);
    t19 = xi_ld16(XI_PTR(unsigned char *, ebx) + (0));
    xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(t17));
    t20 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx) + (-8));
    arg_0x4 = (uint32_t)(t20);
    xi_st32(pnx_sp0 + (-60), (uint32_t)(esi));
    t21 = arg_0x4;
    arg_0x4 = (uint32_t)((uint32_t)(int16_t)t19);
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0x3f800000u));
    xi_stf32(XI_PTR(unsigned char *, esi) + (0), (float)((float)(double)(int32_t)t21));
    t22 = arg_0x4;
    xi_stf32(XI_PTR(unsigned char *, esi) + (4), (float)((float)(double)(int32_t)t22));
    *out_edx = t18;
    Mat4_TransformNormalInPlace(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(12))), esi, edi, edx, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t23 = (*out_ecx);
    t24 = (*out_edx);
    d25 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-36)) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)));
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
    xi_stf32(XI_PTR(unsigned char *, esi) + (0), (float)((float)d25));
    d26 = xi_fr(pnx_fcw, (double)arg_0x8 + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)));
    xi_stf32(XI_PTR(unsigned char *, esi) + (4), (float)((float)d26));
    if ((int32_t)(edi + 1u) < 4)
    {
        ecx = t23;
        edx = t24;
        ebx = ebx + 2u;
        esi = esi + 0x1cu;
        edi = edi + 1u;
        loc_24_f = (double)xi_ldf32(pnx_sp0 + (-36));
        goto L_1011ee83;
    }
    edx = t24;
    ebx = ebx + 2u;
E_1011eeea:
    if (arg20 != 0u)
    {
        ebp = xi_ld32(pnx_sp0 + (-52));
        edi = xi_ld32(pnx_sp0 + (-56));
E_1011ef02:
        t27 = (uint32_t)((int32_t)arg20 >> 6u) & 3u;
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t27));
        t28 = (uint32_t)((int32_t)arg20 >> 2u) & 3u;
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t28));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(arg20 & 3u));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(1u));
        t29 = xi_ld32(pnx_sp0 + (-40)) + 0x50u;
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t29));
        t30 = xi_ld32(pnx_sp0 + (-40));
        *out_ebx = ebx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
        (Cell_DrawQuadBlended(XI_CAST(unsigned char *, t30), t28, t27, t29, 1u, (uint32_t)(arg20 & 3u), ebx, edi, t30, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    }
    else
    {
        ebp = xi_ld32(pnx_sp0 + (-52));
        edi = xi_ld32(pnx_sp0 + (-56));
E_1011eef7:
        *out_ebx = ebx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
        (Cell_DrawWithDefaultBlend(xi_ld32(pnx_sp0 + (-40)), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)((pnx_esp - 0x4u)), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    }
E_1011ef29:
    eax = 0u;
    ecx = xi_ld32(pnx_sp0 + (-40)) + 0x60u;
L_1011ef32: ;
E_1011ef32:
    t31 = xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(t31));
    if ((int32_t)(eax + 1u) < 4)
    {
        eax = eax + 1u;
        ecx = ecx + 0x1cu;
        goto L_1011ef32;
    }
    eax = eax + 1u;
    edx = t31;
E_1011ef41:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t32 = (MathVector_Nop(), 0u);
    t33 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-44));
    *out_esi = xi_ld32(pnx_sp0 + (-48));
    *out_edi = edi;
    *out_ebp = ebp;
    *out_edx = t33;
    return t32;
}

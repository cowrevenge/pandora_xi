/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10041af0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmDamValueProgElem_OnDraw_10041af0.h"
#include "CAcc_fn_10009e00_10009e00.h"
#include "CXiActor_NameCalc_100830c0.h"
#include "ElemFog_ComputeWorldPos_10044c40.h"
#include "YmAttachments_YmAttachments_GetTarget_1003b700.h"
#include "YmDamValueProgElem_YmDamValueProgElem_draw_digits_10041c20.h"

uint32_t YmDamValueProgElem_OnDraw(unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    double d11;
    double d15;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xfcu)) == 0u)
    {
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xfcu));
        eax = xi_ld32(XI_PTR(unsigned char *, eax));
    }
    *out_edx = in_edx;
    t1 = YmAttachments_YmAttachments_GetTarget(XI_CAST(struct YmAttachments *, eax + 0x30u), (*out_edx), (pnx_sp0_src - 0x4cu), out_edx);
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        edx = t2;
        esi = t1;
        xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(0x3f800000u));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-28));
        t3 = ElemFog_ComputeWorldPos(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-28)), (*out_edi), (*out_esi), (pnx_sp0_src - 0x50u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx);
        xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t3))));
        t4 = xi_ld32(XI_PTR(unsigned char *, t3 + 4u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t4));
        t5 = xi_ld32(XI_PTR(unsigned char *, t3 + 8u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t5));
        xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-56))));
        xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
        xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
        xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-52))));
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
        t6 = CXiActor_NameCalc(XI_CAST(unsigned char *, esi), (uint32_t)(pnx_sp0_src + (uint32_t)(-56)), (uint32_t)(pnx_sp0_src + (uint32_t)(-52)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), in_fswx, (pnx_sp0_src - 0x5cu), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &reg_ecx, out_edx);
        t7 = (*out_edx);
        if ((uint8_t)t6 == 0u)
        {
            eax = t6;
            edx = t7;
        }
        else
        {
            edx = t7;
            t8 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
            t9 = (CAcc_fn_10009e00(xi_ld32(XI_PTR(unsigned char *, t8 + 0xdc8u)), &pnx_callee_eax), pnx_callee_eax);
            t10 = xi_ld32(XI_PTR(unsigned char *, t9 + 8u));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(t10));
            d11 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t10 * cow_bits2f(0x3f800000u)) * (double)(XI_GLOBAL(float, 0x1032ade0u)));
            xi_stf32(pnx_sp0 + (-40), (float)((float)d11));
            t12 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
            t13 = (CAcc_fn_10009e00(xi_ld32(XI_PTR(unsigned char *, t12 + 0xdc8u)), &pnx_callee_eax), pnx_callee_eax);
            t14 = xi_ld32(XI_PTR(unsigned char *, t13 + 0xcu));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(t14));
            d15 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t14 * cow_bits2f(0x3f800000u)) * (double)(XI_GLOBAL(float, 0x1032ade0u)));
            xi_stf32(pnx_sp0 + (-36), (float)((float)d15));
            if (((XI_GLOBAL(uint32_t, 0x1047bc0cu)) & 0xffffffu) != 0x808080u)
            {
                ecx = (XI_GLOBAL(uint32_t, 0x1047bc0cu));
                esi = (XI_GLOBAL(uint32_t, 0x1047bc0cu));
            }
            else
            {
                ecx = (XI_GLOBAL(uint32_t, 0x1047bc0cu));
                esi = (XI_GLOBAL(uint32_t, 0x1047bc0cu));
                esi = (esi & 0xff000000u) | xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x194u));
            }
            xi_st32(pnx_sp0 + (-76), (uint32_t)(ecx));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(0x3cu));
            t16 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xebcu));
            xi_st32(pnx_sp0 + (-84), (uint32_t)(t16));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, t16));
            t17 = xi_ld32(XI_PTR(unsigned char *, t16));
            pnx_gcall_at((pnx_sp0_src - 0x48u), xi_ld32(XI_PTR(unsigned char *, t17 + 0xc8u)), 0x12u, 0u, ecx, 0u, 3u, t16, 0x3cu, ecx);
            t18 = (*out_edx);
            xi_st32(pnx_sp0 + (-76), (uint32_t)(0x3dcccccdu));
            xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-40))));
            xi_st32(pnx_sp0 + (-84), (uint32_t)(esi));
            xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x198u));
            xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-52))));
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-40));
            *out_edx = t18;
            { pnx_callee_eax = (*out_eax); t19 = (YmDamValueProgElem_YmDamValueProgElem_draw_digits(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-40)), (uint32_t)(pnx_sp0_src + (uint32_t)(-52)), (uint32_t)(uintptr_t)(self) + 0x198u, esi, in_af, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x60u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
            t20 = (*out_edx);
            eax = t19;
            edx = t20;
        }
    }
    *out_esi = xi_ld32(pnx_sp0 + (-68));
    *out_edi = xi_ld32(pnx_sp0 + (-72));
    *out_edx = edx;
    return eax;
}

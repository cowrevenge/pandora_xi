/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10188ca0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiZone_fn_10188ca0_10188ca0.h"
#include "XiArea_GetCharaLightPower_10186f60.h"
#include "ZoneMap_GetFloatRef18Plus44_10186fd0.h"
#include "fn_10026e90_10026e90.h"
#include "vec3_scale_to_100272e0.h"

uint32_t XiZone_fn_10188ca0(struct XiZone *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    double d11;
    double d5;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    double loc_40_f;
    uint32_t loc_44;
    uint32_t t1;
    uint32_t t10;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t3;
    uint32_t t4;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(in_edi));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x34u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x38u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x3cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x4cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x50u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x54u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x58u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x5cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x60u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x64u), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) - 0x1cu)) == 1u)
    {
        if (arg2 == 0u) goto L_10188d48;
        if (arg2 != 1u) goto L_10188d8a;
        xi_st32(pnx_sp0 + (-64), (uint32_t)(0x1065ca34u));
        xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-48))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-48));
        t1 = fn_10026e90((uint32_t)(pnx_sp0_src + (uint32_t)(-48)), 0x1065ca34u, out_edx);
        xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x17cu));
        xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
        fn_10026e90((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(uintptr_t)(self) + 0x17cu, out_edx);
        t2 = (*out_edx);
        *out_edx = t2;
        XiArea_GetCharaLightPower(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), pnx_st, pnx_top, pnx_fcw);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        d5 = xi_fpop(pnx_st, pnx_top);
        xi_st32(pnx_sp0 + (-64), (uint32_t)(t3));
        xi_stf32(pnx_sp0 + (-64), (float)((float)(double)(float)d5));
        xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x19cu));
        xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
        eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
        ecx = t3;
        edx = t4;
        loc_40_f = (double)(float)d5;
        loc_44 = (uint32_t)(uintptr_t)(self) + 0x19cu;
L_10188d82: ;
        (vec3_scale_to((uint32_t)(pnx_sp0_src + (uint32_t)(-32)), loc_44, xi_as_f32(cow_f2bits(loc_40_f)), &pnx_callee_eax, out_ecx), pnx_callee_eax);
L_10188d8a: ;
        t12 = xi_ld32(pnx_sp0 + (-32));
        t13 = xi_ld32(pnx_sp0 + (-28));
        t14 = xi_ld32(pnx_sp0 + (-24));
        xi_st32(XI_PTR(unsigned char *, arg1 + 4u), (uint32_t)(t12));
        t15 = xi_ld32(pnx_sp0 + (-48));
        xi_st32(XI_PTR(unsigned char *, arg1 + 8u), (uint32_t)(t13));
        t16 = xi_ld32(pnx_sp0 + (-44));
        xi_st32(XI_PTR(unsigned char *, arg1 + 0xcu), (uint32_t)(t14));
        t17 = xi_ld32(pnx_sp0 + (-40));
        xi_st32(XI_PTR(unsigned char *, arg1 + 0x24u), (uint32_t)(t15));
        t18 = xi_ld32(pnx_sp0 + (-36));
        xi_st32(XI_PTR(unsigned char *, arg1 + 0x28u), (uint32_t)(t16));
        t19 = xi_ld32(pnx_sp0 + (-16));
        xi_st32(XI_PTR(unsigned char *, arg1 + 0x2cu), (uint32_t)(t17));
        t20 = xi_ld32(pnx_sp0 + (-12));
        xi_st32(XI_PTR(unsigned char *, arg1 + 0x30u), (uint32_t)(t18));
        t21 = xi_ld32(pnx_sp0 + (-8));
        xi_st32(XI_PTR(unsigned char *, arg1 + 0x10u), (uint32_t)(0x3f800000u));
        xi_st32(XI_PTR(unsigned char *, arg1 + 0x40u), (uint32_t)(t19));
        xi_st32(XI_PTR(unsigned char *, arg1 + 0x44u), (uint32_t)(t20));
        xi_st32(XI_PTR(unsigned char *, arg1 + 0x48u), (uint32_t)(t21));
        eax = t19;
    }
    else
    {
        xi_st32(XI_PTR(unsigned char *, arg1 + 0x40u), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, arg1 + 4u), (uint32_t)(0x437f0000u));
        xi_st32(XI_PTR(unsigned char *, arg1 + 8u), (uint32_t)(0x437f0000u));
        xi_st32(XI_PTR(unsigned char *, arg1 + 0xcu), (uint32_t)(0x437f0000u));
        xi_st32(XI_PTR(unsigned char *, arg1 + 0x10u), (uint32_t)(0x437f0000u));
        xi_st32(XI_PTR(unsigned char *, arg1 + 0x24u), (uint32_t)(0x437f0000u));
        xi_st32(XI_PTR(unsigned char *, arg1 + 0x28u), (uint32_t)(0x437f0000u));
        xi_st32(XI_PTR(unsigned char *, arg1 + 0x2cu), (uint32_t)(0x437f0000u));
        xi_st32(XI_PTR(unsigned char *, arg1 + 0x30u), (uint32_t)(0x437f0000u));
        xi_st32(XI_PTR(unsigned char *, arg1 + 0x44u), (uint32_t)(0x3f800000u));
        xi_st32(XI_PTR(unsigned char *, arg1 + 0x48u), (uint32_t)(0u));
        eax = 0x437f0000u;
    }
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x14u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x18u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x1cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x20u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1), (uint32_t)(3u));
    return eax;
L_10188d48: ;
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x1065ca34u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-48))));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-48));
    fn_10026e90((uint32_t)(pnx_sp0_src + (uint32_t)(-48)), 0x1065ca34u, out_edx);
    t6 = (*out_ecx);
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x14cu));
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_edx = (uint32_t)(uintptr_t)(self) + 0x14cu;
    fn_10026e90((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(uintptr_t)(self) + 0x14cu, out_edx);
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = ZoneMap_GetFloatRef18Plus44(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), pnx_st, pnx_top, pnx_fcw);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    d11 = xi_fpop(pnx_st, pnx_top);
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t9));
    xi_stf32(pnx_sp0 + (-64), (float)((float)(double)(float)d11));
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x16cu));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    eax = t8;
    ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
    edx = t10;
    loc_40_f = (double)(float)d11;
    loc_44 = (uint32_t)(uintptr_t)(self) + 0x16cu;
    goto L_10188d82;
    return 0u;
}

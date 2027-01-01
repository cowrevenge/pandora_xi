/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10240c90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwPatchSub2_OnDrawPrimitive_10240c90.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "ShapeMng_FindShape_10120450.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"
#include "draw_string_101c9780.h"
#include "fn_10312031_10312031.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t CIwPatchSub2_OnDrawPrimitive(unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned af;
    unsigned cf;
    double d10;
    double d22;
    double d3;
    double d4;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    double loc_130_f;
    uint32_t loc_134;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t11;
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
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t30;
    uint32_t t5;
    double x0;
    unsigned zf;

    xi_st32(pnx_sp0 + (-268), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0x1036c19cu));
    *out_edx = in_edx;
    t1 = ShapeMng_FindShape(XI_CAST(unsigned char *, 0x104e1bf8u), 0x1036c19cu, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x120u), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t2 = (*out_edx);
    d3 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    d4 = (double)(XI_GLOBAL(float, 0x1032961cu));
    xi_st16(pnx_sp0 + (-264), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-262), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-260), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-258), (uint16_t)(0u));
    if ((xi_fsw(d3, d4, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        edx = t2;
        edi = t1;
    }
    else
    {
        edx = t2;
        edi = t1;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(0x3f800000u));
    }
    xi_st32(pnx_sp0 + (-284), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-264))));
    t5 = CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), (*out_edi), (*out_esi), (pnx_sp0_src - 0x120u), (uint32_t)(pnx_sp0_src + (uint32_t)(-264)), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx);
    d6 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    if ((xi_fsw(d6, (double)(XI_GLOBAL(float, 0x10329a18u)), (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
        eax = xi_fsw(d6, (double)(XI_GLOBAL(float, 0x10329a18u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        ecx = xi_ld32(XI_PTR(unsigned char *, edi));
        edi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi)) + 0x134u));
        d7 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
        if (d7 < (double)(XI_GLOBAL(float, 0x1033cb1cu)))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d7, (double)(XI_GLOBAL(float, 0x1033cb1cu)), (*pnx_top), 0u, in_fswx);
            d8 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
            d9 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
            xi_st32(pnx_sp0 + (-284), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-288), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-292), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-296), (uint32_t)(0x80808080u));
            xi_st32(pnx_sp0 + (-300), (uint32_t)(0x3f800000u));
            xi_st32(pnx_sp0 + (-304), (uint32_t)(ecx));
            d10 = (double)(float)xi_fr(pnx_fcw, d9 + d9);
            xi_stf32(pnx_sp0 + (-304), (float)((float)d10));
            t11 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-262));
            xi_st32(pnx_sp0 + (-308), (uint32_t)(t11));
            if (!(d8 < (double)(XI_GLOBAL(float, 0x10329a08u))))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d8, (double)(XI_GLOBAL(float, 0x10329a08u)), (*pnx_top), 1u, in_fswx);
                edx = t11;
                loc_130_f = d10;
                loc_134 = t11;
                x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) - (double)(XI_GLOBAL(float, 0x10329a08u))) * (double)(XI_GLOBAL(float, 0x1033cb18u)));
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d8, (double)(XI_GLOBAL(float, 0x10329a08u)), (*pnx_top), 1u, in_fswx);
                edx = t11;
                loc_130_f = d10;
                loc_134 = t11;
                x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10329a08u)) - (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u))) * (double)(XI_GLOBAL(float, 0x1032ae60u)));
            }
            *out_edx = edx;
            xi_fpush(pnx_st, pnx_top, x0);
            t12 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            t13 = (*out_edx);
            t14 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-264)) - t12;
            xi_st32(pnx_sp0 + (-312), (uint32_t)(t14));
            { pnx_callee_eax = (*out_eax); YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, edi), 0x3f800000u, 0x80808080u, 0u, 0u, t14, xi_ld32(pnx_sp0 + (-308)), xi_ld32(pnx_sp0 + (-304)), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x13cu), xi_as_f32(xi_ld32(pnx_sp0 + (-304))), xi_as_f32(0x3f800000u), 1u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        }
    }
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-288), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x18u));
    t15 = xi_ld32(pnx_sp0 + (-262)) - 0x10u;
    xi_st32(pnx_sp0 + (-292), (uint32_t)(t15));
    t16 = xi_ld32(pnx_sp0 + (-264)) + 0x70u;
    xi_st32(pnx_sp0 + (-296), (uint32_t)(t16));
    *out_eax = t15;
    *out_ecx = t16;
    *out_edx = (uint32_t)(uintptr_t)(self) + 0x18u;
    { xi_st32(pnx_sp0 + (-280), (uint32_t)(xi_ld32(pnx_sp0 + (-280)))); xi_st32(pnx_sp0 + (-276), (uint32_t)(xi_ld32(pnx_sp0 + (-276)))); xi_st32(pnx_sp0 + (-272), (uint32_t)(xi_ld32(pnx_sp0 + (-272)))); xi_st32(pnx_sp0 + (-268), (uint32_t)(xi_ld32(pnx_sp0 + (-268)))); xi_st32(pnx_sp0 + (-264), (uint32_t)(xi_ld32(pnx_sp0 + (-264)))); pnx_callee_eax = (*out_eax); t17 = (draw_string(t16, t15, (uint32_t)(uintptr_t)(self) + 0x18u, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x12cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t18 = (*out_ecx);
    t19 = (*out_edx);
    *out_ecx = t18;
    t20 = xi_ld16(pnx_sp0 + (-262));
    t21 = xi_ld16(pnx_sp0 + (-264));
    d22 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) * (double)(XI_GLOBAL(float, 0x1032a3c8u)));
    xi_fpush(pnx_st, pnx_top, d22);
    t23 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t24 = (*out_ecx);
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t23));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(0x10352ff0u));
    xi_st32(pnx_sp0 + (-308), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    *out_ebx = (uint32_t)(int16_t)t20 + 2u;
    *out_ecx = t24;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
    { xi_st32(pnx_sp0 + (-300), (uint32_t)(t23)); xi_st32(pnx_sp0 + (-296), (uint32_t)(xi_ld32(pnx_sp0 + (-296)))); xi_st32(pnx_sp0 + (-292), (uint32_t)(xi_ld32(pnx_sp0 + (-292)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), 0x10352ff0u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x138u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    t25 = (*out_ecx);
    t26 = (*out_edx);
    xi_st32(pnx_sp0 + (-312), (uint32_t)(0x80808080u));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    xi_st8(XI_PTR(unsigned char *, pnx_sp0_src + ~ecx - 0x100u), (uint8_t)((uint8_t)eax));
    xi_st32(pnx_sp0 + (-316), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    t27 = (uint32_t)(int16_t)t20 + 2u;
    xi_st32(pnx_sp0 + (-320), (uint32_t)(t27));
    t28 = (uint32_t)(int16_t)t21 + 0x110u;
    xi_st32(pnx_sp0 + (-324), (uint32_t)(t28));
    xi_st8(XI_PTR(unsigned char *, pnx_sp0_src + ~ecx - 0x101u), (uint8_t)(0x25u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
    *out_edx = t26;
    { xi_st32(pnx_sp0 + (-308), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256)))); xi_st32(pnx_sp0 + (-304), (uint32_t)(0x10352ff0u)); xi_st32(pnx_sp0 + (-300), (uint32_t)(xi_ld32(pnx_sp0 + (-300)))); xi_st32(pnx_sp0 + (-296), (uint32_t)(xi_ld32(pnx_sp0 + (-296)))); xi_st32(pnx_sp0 + (-292), (uint32_t)(xi_ld32(pnx_sp0 + (-292)))); pnx_callee_eax = (*out_eax); t29 = (draw_string(t28, t27, (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x148u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t30 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-268));
    *out_esi = xi_ld32(pnx_sp0 + (-276));
    *out_edi = xi_ld32(pnx_sp0 + (-280));
    *out_ebp = xi_ld32(pnx_sp0 + (-272));
    *out_edx = t30;
    return t29;
}

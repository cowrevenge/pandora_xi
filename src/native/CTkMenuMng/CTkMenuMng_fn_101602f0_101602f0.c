/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101602f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_fn_101602f0_101602f0.h"
#include "CTkMenuMng_fn_10160290_10160290.h"
#include "CTkMenuMng_fn_101602c0_101602c0.h"
#include "free_ftol_10311c6c_10311c6c.h"

void CTkMenuMng_fn_101602f0(struct CTkMenuMng *self, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d10;
    double d11;
    double d15;
    double d16;
    double d20;
    double d21;
    double d25;
    double d27;
    double d29;
    double d30;
    double d34;
    double d6;
    double d7;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t26;
    uint32_t t28;
    uint32_t t3;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t35;
    uint32_t t4;
    uint32_t t5;
    uint32_t t8;
    uint32_t t9;
    double x0;
    double x1;
    t1 = arg_0xc;
    t2 = (self->field_0x7c);
    t3 = (self->field_0x80);
    *out_edx = t3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    CTkMenuMng_fn_10160290(XI_PTRP(struct CTkMenuMng *, self), t1, pnx_st, pnx_top, 0u);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    d6 = xi_fpop(pnx_st, pnx_top);
    d7 = xi_fr(pnx_fcw, d6 * (double)(XI_GLOBAL(float, 0x10329a08u)));
    arg_0xc = xi_as_u32((float)((float)d7));
    *out_edx = t5;
    CTkMenuMng_fn_101602c0(XI_CAST(struct CTkMenuMng *, t4), t1, pnx_st, pnx_top, 0u);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    d10 = xi_fpop(pnx_st, pnx_top);
    if ((uint8_t)arg_0x8 == 1u)
    {
        eax = (uint8_t)arg_0x8 - 1u;
        edx = t9;
        esi = arg_0x4;
        loc_4 = t3;
        x0 = xi_fr(pnx_fcw, d10 * (double)(XI_GLOBAL(float, 0x10329a08u)));
        goto L_101603ed;
    }
    eax = (uint8_t)arg_0x8 - 1u;
    ecx = t8;
    edx = t9;
    esi = arg_0x4;
    loc_4 = t3;
    x0 = xi_fr(pnx_fcw, d10 * (double)(XI_GLOBAL(float, 0x10329a08u)));
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_101603a6;
    }
    eax = eax - 1u;
    if (eax == 1u) goto L_10160367;
    eax = eax - 1u;
    arg_0x8 = (uint32_t)((uint32_t)(int16_t)edx);
    *out_ecx = (uint32_t)(int16_t)edx;
    d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 * (double)xi_as_f32(arg_0xc)) + (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (0)));
    xi_fpush(pnx_st, pnx_top, d11);
    pnx_esp = pnx_sp0_src - 0xcu;
    t12 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t13 = (*out_ecx);
    t14 = (uint32_t)(int16_t)(loc_4 >> 0x10u);
    arg_0x4 = (uint32_t)(t14);
    eax = t12;
    ecx = t13;
    edx = t14;
    x1 = (double)(int32_t)arg_0x4;
L_1016041c: ;
    x1 = xi_fr(pnx_fcw, x1 * x0);
L_1016041e: ;
    d34 = xi_fr(pnx_fcw, x1 + (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (4)));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(eax));
    xi_fpush(pnx_st, pnx_top, d34);
    pnx_esp = pnx_sp0_src - 0xcu;
    t35 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(t35));
    return;
L_10160367: ;
    d15 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - (double)xi_as_f32(arg_0xc));
    arg_0xc = (uint32_t)((uint32_t)(int16_t)edx);
    *out_edx = edx;
    d16 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d15 * (double)(int32_t)arg_0xc) - (double)(XI_GLOBAL(float, 0x1032a698u))) + (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (0)));
    xi_fpush(pnx_st, pnx_top, d16);
    pnx_esp = pnx_sp0_src - 0xcu;
    t17 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t18 = (*out_edx);
    t19 = (uint32_t)(int16_t)(loc_4 >> 0x10u);
    d20 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - x0);
    arg_0x4 = (uint32_t)(t19);
    eax = t17;
    ecx = t19;
    edx = t18;
    x1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d20 * (double)(int32_t)arg_0x4) - (double)(XI_GLOBAL(float, 0x10335314u)));
    goto L_1016041e;
L_101603a6: ;
    arg_0x8 = (uint32_t)((uint32_t)(int16_t)edx);
    *out_ecx = ecx;
    *out_edx = (uint32_t)(int16_t)edx;
    d21 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 * (double)xi_as_f32(arg_0xc)) + (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (0)));
    xi_fpush(pnx_st, pnx_top, d21);
    pnx_esp = pnx_sp0_src - 0xcu;
    t22 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t23 = (*out_ecx);
    t24 = (*out_edx);
    d25 = (double)(XI_GLOBAL(float, 0x1032961cu));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t22));
    t26 = (uint32_t)(int16_t)(loc_4 >> 0x10u);
    arg_0x4 = (uint32_t)(t26);
    d27 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d25 - x0) * (double)(int32_t)arg_0x4) - (double)(XI_GLOBAL(float, 0x10335314u))) + (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (4)));
    xi_fpush(pnx_st, pnx_top, d27);
    t28 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(t28));
    return;
L_101603ed: ;
    d29 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - (double)xi_as_f32(arg_0xc));
    arg_0xc = (uint32_t)((uint32_t)(int16_t)edx);
    *out_ecx = (uint32_t)(int16_t)edx;
    d30 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d29 * (double)(int32_t)arg_0xc) - (double)(XI_GLOBAL(float, 0x1032a698u))) + (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (0)));
    xi_fpush(pnx_st, pnx_top, d30);
    pnx_esp = pnx_sp0_src - 0xcu;
    t31 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t32 = (*out_ecx);
    t33 = (uint32_t)(int16_t)(loc_4 >> 0x10u);
    arg_0x4 = (uint32_t)(t33);
    eax = t31;
    ecx = t32;
    edx = t33;
    x1 = (double)(int32_t)arg_0x4;
    goto L_1016041c;
}

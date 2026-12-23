/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10223cf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuAbilitySel_fn_10223cf0_10223cf0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "YmSePlayWindowSelect_10037e90.h"

void KaMenuAbilitySel_fn_10223cf0(struct KaMenuAbilitySel *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d16;
    double d23;
    double d8;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t9;
    if ((uint32_t)(int16_t)arg1 == 5u) goto L_10223d6d;
    if ((uint32_t)(int16_t)arg1 == 6u) goto L_10223d06;
    if ((uint32_t)(int16_t)arg1 - 6u != 2u)
    {
        eax = (uint32_t)(int16_t)arg1 - 8u;
        edx = in_edx;
        goto L_10223def;
    }
L_10223d06: ;
    if ((self->field_0x14) == 0u)
    {
        eax = (self->field_0x14);
        goto L_10223d4f;
    }
    eax = (self->field_0x14);
    if (eax == 1u) goto L_10223d31;
    eax = eax - 1u;
    if (eax != 1u)
    {
        eax = eax - 1u;
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
        goto L_10223d65;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10667170u))) + (8));
    *out_eax = (XI_GLOBAL(uint32_t, 0x10667170u));
    t2 = (XI_GLOBAL(uint32_t, 0x10667170u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t1, 0u, in_edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = (YmSePlayWindowSelect(XI_CAST(unsigned char *, t4), edx, 0u, (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t7 = (*out_edx);
    d8 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t7;
    xi_fpush(pnx_st, pnx_top, d8);
    return;
L_10223d31: ;
    t9 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10667164u))) + (8));
    *out_eax = t9;
    t10 = (XI_GLOBAL(uint32_t, 0x10667164u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t11 = (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t9, 0u, t10, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    *out_edx = t13;
    t14 = (YmSePlayWindowSelect(XI_CAST(unsigned char *, t12), edx, 0u, (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t15 = (*out_edx);
    d16 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t15;
    xi_fpush(pnx_st, pnx_top, d16);
    return;
L_10223d4f: ;
    t17 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10667148u))) + (8));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t18 = (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t17, 0u, t17, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    eax = t18;
    ecx = t19;
    edx = t20;
L_10223d65: ;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t21 = (YmSePlayWindowSelect(XI_CAST(unsigned char *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t22 = (*out_edx);
    d23 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t22;
    xi_fpush(pnx_st, pnx_top, d23);
    return;
L_10223d6d: ;
    if ((uint32_t)(int16_t)arg2 != 1u)
    {
        eax = (uint32_t)(int16_t)arg2 - 1u;
        edx = in_edx;
        goto L_10223def;
    }
    if ((self->field_0x14) == 0u) goto L_10223dcd;
    eax = (self->field_0x14);
    if (eax == 1u) goto L_10223da8;
    eax = eax - 1u;
    if (eax != 1u)
    {
        eax = eax - 1u;
        edx = in_edx;
        goto L_10223def;
    }
    t24 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10667170u))) + (8));
    *out_eax = (XI_GLOBAL(uint32_t, 0x10667170u));
    t25 = (XI_GLOBAL(uint32_t, 0x10667170u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t26 = (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t24, 0u, in_edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t27 = (XI_GLOBAL(uint32_t, 0x10667170u));
    xi_st32(XI_PTR(unsigned char *, t27) + (100), (uint32_t)(1u));
    *out_edx = t27;
    return;
L_10223da8: ;
    t28 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10667164u))) + (8));
    *out_eax = (XI_GLOBAL(uint32_t, 0x10667164u));
    t29 = (XI_GLOBAL(uint32_t, 0x10667164u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t30 = (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t28, 0u, in_edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t31 = (XI_GLOBAL(uint32_t, 0x10667164u));
    xi_st32(XI_PTR(unsigned char *, t31) + (108), (uint32_t)(1u));
    *out_edx = t31;
    return;
L_10223dcd: ;
    t32 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10667148u))) + (8));
    *out_eax = (XI_GLOBAL(uint32_t, 0x10667148u));
    t33 = (XI_GLOBAL(uint32_t, 0x10667148u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t34 = (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t32, 0u, in_edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t35 = (XI_GLOBAL(uint32_t, 0x10667148u));
    xi_st32(XI_PTR(unsigned char *, t35) + (104), (uint32_t)(1u));
    eax = t34;
    edx = t35;
L_10223def: ;
    *out_edx = edx;
    return;
}

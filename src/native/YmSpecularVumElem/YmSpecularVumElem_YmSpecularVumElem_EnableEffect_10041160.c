/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10041160.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSpecularVumElem_YmSpecularVumElem_EnableEffect_10041160.h"
#include "TextureHolder_BindTinted_100759c0.h"
#include "env_cubemap_spec_get_10044250.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t YmSpecularVumElem_YmSpecularVumElem_EnableEffect(uint32_t pnx_entry, struct YmSpecularVumElem *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x18u;
double d10;
    double d14;
    double d4;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1004118au: eax = (*out_eax); self = XI_CAST(struct YmSpecularVumElem *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_esi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1004118a;
    case 0x10041194u: eax = (*out_eax); self = XI_CAST(struct YmSpecularVumElem *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_esi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10041194;
    case 0x10041198u: eax = (*out_eax); self = XI_CAST(struct YmSpecularVumElem *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_esi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10041198;
    case 0x1004119au: eax = (*out_eax); self = XI_CAST(struct YmSpecularVumElem *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_esi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1004119a;
    case 0x100411a3u: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct YmSpecularVumElem *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100411a3;
    case 0x100411b0u: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct YmSpecularVumElem *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100411b0;
    case 0x100411c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct YmSpecularVumElem *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100411c8;
    case 0x10041261u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct YmSpecularVumElem *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10041261;
    case 0x1004126bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct YmSpecularVumElem *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1004126b;
    case 0x10041274u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct YmSpecularVumElem *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10041274;
    case 0x1004127eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct YmSpecularVumElem *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1004127e;
    case 0x10041282u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct YmSpecularVumElem *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10041282;
    case 0x10041284u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct YmSpecularVumElem *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10041284;
    case 0x1004129au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct YmSpecularVumElem *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1004129a;
    case 0x100412abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100412ab;
    default: break;
    }
E_10041160:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    t1 = ((self->field_0x10c) & 0xfffeffffu) | 0x2000000u;
    self->field_0x10c = (uint32_t)(t1);
;
    if ((self->field_0x179) != 0u)
    {
        eax = (t1 & 0xffffff00u) | (self->field_0x179);
        edx = in_edx;
        goto L_100412ab;
    }
E_1004118a:
    if ((self->field_0x104) == 0u)
    {
E_10041198:
        eax = 0u;
    }
    else
    {
        eax = (self->field_0x104);
E_10041194:
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_1004119a:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (52)) == 0u)
    {
E_100411a3:
        self->field_0x1bc = (uint8_t)(0u);
;
        self->field_0x1bd = (uint8_t)(1u);
;
    }
E_100411b0:
    t2 = (self->field_0x1ac);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t2));
    if ((self->field_0x198) & 1u)
    {
        ecx = ((uint32_t)(uintptr_t)(self) & 0xffffff00u) | 1u;
        edx = t2;
    }
    else
    {
        eax = (eax & 0xffffff00u) | (self->field_0x198);
        loc_8 = t2;
E_100411c8:
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-12), (uint32_t)((XI_GLOBAL(uint8_t, 0x1047bc0eu))));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
        t3 = (uint8_t)xi_ld32(pnx_sp0 + (-6));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t3));
        *out_edx = t3;
        d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)(XI_GLOBAL(uint8_t, 0x1047bc0eu)) * (double)(int32_t)t3) * (double)(XI_GLOBAL(float, 0x1032a778u)));
        xi_fpush(pnx_st, pnx_top, d4);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
        t5 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        t6 = (*out_edx);
        t7 = (XI_GLOBAL(uint32_t, 0x1047bc0cu));
        xi_st8(pnx_sp0 + (-6), (uint8_t)((uint8_t)t5));
        t8 = (uint8_t)(t7 >> 8u);
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t8));
        t9 = (uint8_t)xi_ld32(pnx_sp0 + (-7));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t9));
        *out_ecx = t9;
        d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t8 * (double)(int32_t)t9) * (double)(XI_GLOBAL(float, 0x1032a778u)));
        xi_fpush(pnx_st, pnx_top, d10);
        t11 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        t12 = (*out_ecx);
        xi_st8(pnx_sp0 + (-7), (uint8_t)((uint8_t)t11));
        xi_st32(pnx_sp0 + (-12), (uint32_t)((uint8_t)t7));
        t13 = (uint8_t)xi_ld32(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t13));
        *out_ecx = t12;
        d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)(uint8_t)t7 * (double)(int32_t)t13) * (double)(XI_GLOBAL(float, 0x1032a778u)));
        xi_fpush(pnx_st, pnx_top, d14);
        t15 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        t16 = (*out_ecx);
        xi_st8(pnx_sp0 + (-8), (uint8_t)((uint8_t)t15));
        ecx = t16;
        edx = xi_ld32(pnx_sp0 + (-8));
    }
E_10041261:
    if ((self->field_0x1a8) == 0u)
    {
        eax = (self->field_0x1a8);
        goto L_1004129a;
    }
    eax = (self->field_0x1a8);
E_1004126b:
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (48)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (48));
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        goto L_1004129a;
    }
E_10041274:
    if ((self->field_0x1a8) == 0u)
    {
E_10041282:
        eax = 0u;
    }
    else
    {
        eax = (self->field_0x1a8);
E_1004127e:
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_10041284:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(edx));
    t17 = (uint32_t)(int8_t)(uintptr_t)(self->field_0x1bd);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t17));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t18 = (TextureHolder_BindTinted(0u, XI_CAST(unsigned char *, eax + 0x30u), t17, edx, in_ebp, in_ebx, in_edi, in_esi, in_edi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t19 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t19;
    return t18;
L_1004129a: ;
E_1004129a:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(edx));
    t20 = (uint32_t)(int8_t)(uintptr_t)(self->field_0x1bd);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t20));
    *out_eax = eax;
    *out_edx = t20;
    pnx_esp = pnx_sp0_src - 0x10u;
    t21 = (env_cubemap_spec_get(t20, edx, 0u, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t22 = (*out_edx);
    eax = t21;
    edx = t22;
L_100412ab: ;
E_100412ab:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

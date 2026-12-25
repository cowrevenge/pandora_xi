/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006d9c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoProcessor_fn_1006d9c0_1006d9c0.h"
#include "fn_103134c6_103134c6.h"

uint32_t CMoProcessor_fn_1006d9c0(uint32_t pnx_entry, struct CMoProcessor *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
double d11;
    double d12;
    double d15;
    double d16;
    double d5;
    double d6;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t13;
    uint32_t t14;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t3;
    uint32_t t4;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1006da89u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CMoProcessor *, machine_ebx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1006da89;
    case 0x1006da8cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CMoProcessor *, machine_ebx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1006da8c;
    case 0x1006dac2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CMoProcessor *, machine_ebx); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1006dac2;
    case 0x1006db76u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CMoProcessor *, machine_ebx); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1006db76;
    case 0x1006db79u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CMoProcessor *, machine_ebx); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1006db79;
    case 0x1006dbadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CMoProcessor *, machine_ebx); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1006dbad;
    case 0x1006dc61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CMoProcessor *, machine_ebx); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1006dc61;
    case 0x1006dc64u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CMoProcessor *, machine_ebx); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1006dc64;
    case 0x1006dca3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CMoProcessor *, machine_ebx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1006dca3;
    case 0x1006dcaau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1006dcaa;
    default: break;
    }
E_1006d9c0:
    if ((XI_GLOBAL(uint8_t, 0x1047cc78u)) & 1u)
    {
        eax = (in_eax & 0xffffff00u) | 1u;
        ecx = ((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047cc78u));
        edx = in_edx;
    }
    else
    {
        ecx = ((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047cc78u));
E_1006d9d5:
        XI_GLOBAL(uint32_t, 0x1047cb70u) = (uint32_t)(0x3f800000u);
;
        XI_GLOBAL(uint8_t, 0x1047cc78u) = (uint8_t)((uint8_t)(ecx | 1u));
;
        XI_GLOBAL(uint32_t, 0x1047cb74u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cb78u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cb7cu) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cb80u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cb84u) = (uint32_t)(0x3f800000u);
;
        XI_GLOBAL(uint32_t, 0x1047cb88u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cb8cu) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cb90u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cb94u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cb98u) = (uint32_t)(0x3f800000u);
;
        XI_GLOBAL(uint32_t, 0x1047cb9cu) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cba0u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cba4u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cba8u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cbacu) = (uint32_t)(0x3f800000u);
;
        *out_eax = (in_eax & 0xffffff00u) | 1u;
        *out_ecx = ecx;
        *out_edx = (in_edx & 0xffffff00u) | (uint8_t)(ecx | 1u);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);

        t1 = fn_103134c6(0x1006dce0u, eax, edx, eax, ecx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
E_1006da89: ;
    }
E_1006da8c:
    t4 = (XI_GLOBAL(uint8_t, 0x1047cc78u));
    d5 = xi_fr(pnx_fcw, sin((double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0))));
    XI_GLOBAL(float, 0x1047cb88u) = (float)d5;
;
    XI_GLOBAL(float, 0x1047cb94u) = (float)-d5;
;
    d6 = xi_fr(pnx_fcw, cos((double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0))));
    XI_GLOBAL(float, 0x1047cb98u) = (float)d6;
;
    XI_GLOBAL(float, 0x1047cb84u) = (float)d6;
;
    if ((t4 & 2u) != 0u)
    {
        eax = (eax & 0xffffff00u) | 2u;
        ecx = (ecx & 0xffffff00u) | t4;
    }
    else
    {
        eax = (eax & 0xffffff00u) | 2u;
        ecx = (ecx & 0xffffff00u) | t4;
E_1006dac2:
        XI_GLOBAL(uint32_t, 0x1047cd98u) = (uint32_t)(0x3f800000u);
;
        XI_GLOBAL(uint8_t, 0x1047cc78u) = (uint8_t)((uint8_t)(ecx | eax));
;
        XI_GLOBAL(uint32_t, 0x1047cd9cu) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cda0u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cda4u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cda8u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cdacu) = (uint32_t)(0x3f800000u);
;
        XI_GLOBAL(uint32_t, 0x1047cdb0u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cdb4u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cdb8u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cdbcu) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cdc0u) = (uint32_t)(0x3f800000u);
;
        XI_GLOBAL(uint32_t, 0x1047cdc4u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cdc8u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cdccu) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cdd0u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cdd4u) = (uint32_t)(0x3f800000u);
;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = (edx & 0xffffff00u) | (uint8_t)(ecx | eax);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);

        t7 = fn_103134c6(0x1006dcd0u, eax, edx, eax, ecx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t8 = (*out_ecx);
        t9 = (*out_edx);
        eax = t7;
        ecx = t8;
        edx = t9;
E_1006db76: ;
    }
E_1006db79:
    t10 = (XI_GLOBAL(uint8_t, 0x1047cc78u));
    d11 = xi_fr(pnx_fcw, cos((double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4))));
    XI_GLOBAL(float, 0x1047cdc0u) = (float)d11;
;
    XI_GLOBAL(float, 0x1047cd98u) = (float)d11;
;
    d12 = xi_fr(pnx_fcw, sin((double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4))));
    XI_GLOBAL(float, 0x1047cdb8u) = (float)d12;
;
    XI_GLOBAL(float, 0x1047cda0u) = (float)-d12;
;
    if ((t10 & 4u) != 0u)
    {
        eax = (eax & 0xffffff00u) | 4u;
    }
    else
    {
        eax = (eax & 0xffffff00u) | 4u;
        ecx = (ecx & 0xffffff00u) | t10;
E_1006dbad:
        XI_GLOBAL(uint32_t, 0x1047ce68u) = (uint32_t)(0x3f800000u);
;
        XI_GLOBAL(uint8_t, 0x1047cc78u) = (uint8_t)((uint8_t)(ecx | eax));
;
        XI_GLOBAL(uint32_t, 0x1047ce6cu) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047ce70u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047ce74u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047ce78u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047ce7cu) = (uint32_t)(0x3f800000u);
;
        XI_GLOBAL(uint32_t, 0x1047ce80u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047ce84u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047ce88u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047ce8cu) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047ce90u) = (uint32_t)(0x3f800000u);
;
        XI_GLOBAL(uint32_t, 0x1047ce94u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047ce98u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047ce9cu) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cea0u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cea4u) = (uint32_t)(0x3f800000u);
;
        *out_eax = eax;
        *out_edx = (edx & 0xffffff00u) | (uint8_t)(ecx | eax);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);

        t13 = fn_103134c6(0x1006dcc0u, eax, edx, eax, ecx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
E_1006dc61: ;
    }
E_1006dc64:
    d15 = xi_fr(pnx_fcw, cos((double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8))));
    XI_GLOBAL(float, 0x1047ce7cu) = (float)d15;
;
    XI_GLOBAL(float, 0x1047ce68u) = (float)d15;
;
    d16 = xi_fr(pnx_fcw, sin((double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8))));
    XI_GLOBAL(float, 0x1047ce6cu) = (float)d16;
;
    XI_GLOBAL(float, 0x1047ce78u) = (float)-d16;
;
    *out_eax = eax;
    *out_edx = edx;
    t17 = ((uint32_t)(uintptr_t)self->field_0x0);
    pnx_esp = pnx_sp0_src - 0x10u;

    t18 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t17) + (36))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(arg1), 0x1047ce68u, 0x1047cd98u);
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
    esi = t17;
E_1006dca3:
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;

    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (36))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(eax), 0x1047cb70u);
    t20 = (*out_edx);
    edx = t20;
E_1006dcaa:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return arg1;
    return eax;
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006dcf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoProcessor_fn_1006dcf0_1006dcf0.h"
#include "fn_103134c6_103134c6.h"

uint32_t CMoProcessor_fn_1006dcf0(uint32_t pnx_entry, struct CMoProcessor *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_esi, uint32_t pnx_sp0_src, float arg_0x8, float arg_0xc, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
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
    case 0x1006ddb9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CMoProcessor *, machine_ebx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1006ddb9;
    case 0x1006ddbcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CMoProcessor *, machine_ebx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1006ddbc;
    case 0x1006ddf2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CMoProcessor *, machine_ebx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1006ddf2;
    case 0x1006dea6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CMoProcessor *, machine_ebx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1006dea6;
    case 0x1006dea9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CMoProcessor *, machine_ebx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1006dea9;
    case 0x1006dedfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CMoProcessor *, machine_ebx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1006dedf;
    case 0x1006df93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CMoProcessor *, machine_ebx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1006df93;
    case 0x1006df96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CMoProcessor *, machine_ebx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1006df96;
    case 0x1006dfd7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CMoProcessor *, machine_ebx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1006dfd7;
    case 0x1006dfdeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1006dfde;
    default: break;
    }
E_1006dcf0:
    if ((XI_GLOBAL(uint8_t, 0x1047ccc0u)) & 1u)
    {
        eax = (in_eax & 0xffffff00u) | 1u;
        ecx = ((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047ccc0u));
        edx = in_edx;
    }
    else
    {
        ecx = ((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047ccc0u));
E_1006dd05:
        XI_GLOBAL(uint32_t, 0x1047cbb0u) = (uint32_t)(0x3f800000u);
;
        XI_GLOBAL(uint8_t, 0x1047ccc0u) = (uint8_t)((uint8_t)(ecx | 1u));
;
        XI_GLOBAL(uint32_t, 0x1047cbb4u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cbb8u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cbbcu) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cbc0u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cbc4u) = (uint32_t)(0x3f800000u);
;
        XI_GLOBAL(uint32_t, 0x1047cbc8u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cbccu) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cbd0u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cbd4u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cbd8u) = (uint32_t)(0x3f800000u);
;
        XI_GLOBAL(uint32_t, 0x1047cbdcu) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cbe0u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cbe4u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cbe8u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cbecu) = (uint32_t)(0x3f800000u);
;
        *out_eax = (in_eax & 0xffffff00u) | 1u;
        *out_ecx = ecx;
        *out_edx = (in_edx & 0xffffff00u) | (uint8_t)(ecx | 1u);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);

        t1 = fn_103134c6(0x1006e010u, eax, edx, eax, ecx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
E_1006ddb9: ;
    }
E_1006ddbc:
    t4 = (XI_GLOBAL(uint8_t, 0x1047ccc0u));
    d5 = xi_fr(pnx_fcw, sin((double)arg_0x8));
    XI_GLOBAL(float, 0x1047cbc8u) = (float)d5;
;
    XI_GLOBAL(float, 0x1047cbd4u) = (float)-d5;
;
    d6 = xi_fr(pnx_fcw, cos((double)arg_0x8));
    XI_GLOBAL(float, 0x1047cbd8u) = (float)d6;
;
    XI_GLOBAL(float, 0x1047cbc4u) = (float)d6;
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
E_1006ddf2:
        XI_GLOBAL(uint32_t, 0x1047ce20u) = (uint32_t)(0x3f800000u);
;
        XI_GLOBAL(uint8_t, 0x1047ccc0u) = (uint8_t)((uint8_t)(ecx | eax));
;
        XI_GLOBAL(uint32_t, 0x1047ce24u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047ce28u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047ce2cu) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047ce30u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047ce34u) = (uint32_t)(0x3f800000u);
;
        XI_GLOBAL(uint32_t, 0x1047ce38u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047ce3cu) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047ce40u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047ce44u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047ce48u) = (uint32_t)(0x3f800000u);
;
        XI_GLOBAL(uint32_t, 0x1047ce4cu) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047ce50u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047ce54u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047ce58u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047ce5cu) = (uint32_t)(0x3f800000u);
;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = (edx & 0xffffff00u) | (uint8_t)(ecx | eax);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);

        t7 = fn_103134c6(0x1006e000u, eax, edx, eax, ecx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t8 = (*out_ecx);
        t9 = (*out_edx);
        eax = t7;
        ecx = t8;
        edx = t9;
E_1006dea6: ;
    }
E_1006dea9:
    t10 = (XI_GLOBAL(uint8_t, 0x1047ccc0u));
    d11 = xi_fr(pnx_fcw, cos((double)arg_0xc));
    XI_GLOBAL(float, 0x1047ce48u) = (float)d11;
;
    XI_GLOBAL(float, 0x1047ce20u) = (float)d11;
;
    d12 = xi_fr(pnx_fcw, sin((double)arg_0xc));
    XI_GLOBAL(float, 0x1047ce40u) = (float)d12;
;
    XI_GLOBAL(float, 0x1047ce28u) = (float)-d12;
;
    if ((t10 & 4u) != 0u)
    {
        eax = (eax & 0xffffff00u) | 4u;
    }
    else
    {
        eax = (eax & 0xffffff00u) | 4u;
        ecx = (ecx & 0xffffff00u) | t10;
E_1006dedf:
        XI_GLOBAL(uint32_t, 0x1047cbf0u) = (uint32_t)(0x3f800000u);
;
        XI_GLOBAL(uint8_t, 0x1047ccc0u) = (uint8_t)((uint8_t)(ecx | eax));
;
        XI_GLOBAL(uint32_t, 0x1047cbf4u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cbf8u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cbfcu) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cc00u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cc04u) = (uint32_t)(0x3f800000u);
;
        XI_GLOBAL(uint32_t, 0x1047cc08u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cc0cu) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cc10u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cc14u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cc18u) = (uint32_t)(0x3f800000u);
;
        XI_GLOBAL(uint32_t, 0x1047cc1cu) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cc20u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cc24u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cc28u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cc2cu) = (uint32_t)(0x3f800000u);
;
        *out_eax = eax;
        *out_edx = (edx & 0xffffff00u) | (uint8_t)(ecx | eax);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);

        t13 = fn_103134c6(0x1006dff0u, eax, edx, eax, ecx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
E_1006df93: ;
    }
E_1006df96:
    d15 = xi_fr(pnx_fcw, cos((double)arg_0x10));
    XI_GLOBAL(float, 0x1047cc04u) = (float)d15;
;
    XI_GLOBAL(float, 0x1047cbf0u) = (float)d15;
;
    d16 = xi_fr(pnx_fcw, sin((double)arg_0x10));
    XI_GLOBAL(float, 0x1047cbf4u) = (float)d16;
;
    XI_GLOBAL(float, 0x1047cc00u) = (float)-d16;
;
    *out_eax = eax;
    *out_edx = edx;
    t17 = ((uint32_t)(uintptr_t)self->field_0x0);
    pnx_esp = pnx_sp0_src - 0x10u;

    t18 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t17) + (36))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(arg1), 0x1047cbf0u, 0x1047ce20u);
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
    esi = t17;
E_1006dfd7:
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;

    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (36))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(eax), 0x1047cbb0u);
    t20 = (*out_edx);
    edx = t20;
E_1006dfde:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return arg1;
    return eax;
}

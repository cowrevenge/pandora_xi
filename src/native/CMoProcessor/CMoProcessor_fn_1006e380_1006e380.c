/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006e380.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoProcessor_fn_1006e380_1006e380.h"
#include "fn_103134c6_103134c6.h"

uint32_t CMoProcessor_fn_1006e380(uint32_t pnx_entry, struct CMoProcessor *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_esi, uint32_t pnx_sp0_src, float arg_0x8, float arg_0xc, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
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
    case 0x1006e449u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CMoProcessor *, machine_ebx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1006e449;
    case 0x1006e44cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CMoProcessor *, machine_ebx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1006e44c;
    case 0x1006e482u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CMoProcessor *, machine_ebx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1006e482;
    case 0x1006e536u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CMoProcessor *, machine_ebx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1006e536;
    case 0x1006e539u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CMoProcessor *, machine_ebx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1006e539;
    case 0x1006e56fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CMoProcessor *, machine_ebx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1006e56f;
    case 0x1006e623u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CMoProcessor *, machine_ebx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1006e623;
    case 0x1006e626u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CMoProcessor *, machine_ebx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1006e626;
    case 0x1006e667u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CMoProcessor *, machine_ebx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1006e667;
    case 0x1006e66eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1006e66e;
    default: break;
    }
E_1006e380:
    if ((XI_GLOBAL(uint8_t, 0x1047cd08u)) & 1u)
    {
        eax = (in_eax & 0xffffff00u) | 1u;
        ecx = ((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047cd08u));
        edx = in_edx;
    }
    else
    {
        ecx = ((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047cd08u));
E_1006e395:
        XI_GLOBAL(uint32_t, 0x1047cf38u) = (uint32_t)(0x3f800000u);
;
        XI_GLOBAL(uint8_t, 0x1047cd08u) = (uint8_t)((uint8_t)(ecx | 1u));
;
        XI_GLOBAL(uint32_t, 0x1047cf3cu) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cf40u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cf44u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cf48u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cf4cu) = (uint32_t)(0x3f800000u);
;
        XI_GLOBAL(uint32_t, 0x1047cf50u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cf54u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cf58u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cf5cu) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cf60u) = (uint32_t)(0x3f800000u);
;
        XI_GLOBAL(uint32_t, 0x1047cf64u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cf68u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cf6cu) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cf70u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cf74u) = (uint32_t)(0x3f800000u);
;
        *out_eax = (in_eax & 0xffffff00u) | 1u;
        *out_ecx = ecx;
        *out_edx = (in_edx & 0xffffff00u) | (uint8_t)(ecx | 1u);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);

        t1 = fn_103134c6(0x1006e6a0u, eax, edx, eax, ecx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
E_1006e449: ;
    }
E_1006e44c:
    t4 = (XI_GLOBAL(uint8_t, 0x1047cd08u));
    d5 = xi_fr(pnx_fcw, sin((double)arg_0x8));
    XI_GLOBAL(float, 0x1047cf50u) = (float)d5;
;
    XI_GLOBAL(float, 0x1047cf5cu) = (float)-d5;
;
    d6 = xi_fr(pnx_fcw, cos((double)arg_0x8));
    XI_GLOBAL(float, 0x1047cf60u) = (float)d6;
;
    XI_GLOBAL(float, 0x1047cf4cu) = (float)d6;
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
E_1006e482:
        XI_GLOBAL(uint32_t, 0x1047cea8u) = (uint32_t)(0x3f800000u);
;
        XI_GLOBAL(uint8_t, 0x1047cd08u) = (uint8_t)((uint8_t)(ecx | eax));
;
        XI_GLOBAL(uint32_t, 0x1047ceacu) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047ceb0u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047ceb4u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047ceb8u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cebcu) = (uint32_t)(0x3f800000u);
;
        XI_GLOBAL(uint32_t, 0x1047cec0u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cec4u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cec8u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047ceccu) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047ced0u) = (uint32_t)(0x3f800000u);
;
        XI_GLOBAL(uint32_t, 0x1047ced4u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047ced8u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cedcu) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cee0u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cee4u) = (uint32_t)(0x3f800000u);
;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = (edx & 0xffffff00u) | (uint8_t)(ecx | eax);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);

        t7 = fn_103134c6(0x1006e690u, eax, edx, eax, ecx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t8 = (*out_ecx);
        t9 = (*out_edx);
        eax = t7;
        ecx = t8;
        edx = t9;
E_1006e536: ;
    }
E_1006e539:
    t10 = (XI_GLOBAL(uint8_t, 0x1047cd08u));
    d11 = xi_fr(pnx_fcw, cos((double)arg_0xc));
    XI_GLOBAL(float, 0x1047ced0u) = (float)d11;
;
    XI_GLOBAL(float, 0x1047cea8u) = (float)d11;
;
    d12 = xi_fr(pnx_fcw, sin((double)arg_0xc));
    XI_GLOBAL(float, 0x1047cec8u) = (float)d12;
;
    XI_GLOBAL(float, 0x1047ceb0u) = (float)-d12;
;
    if ((t10 & 4u) != 0u)
    {
        eax = (eax & 0xffffff00u) | 4u;
    }
    else
    {
        eax = (eax & 0xffffff00u) | 4u;
        ecx = (ecx & 0xffffff00u) | t10;
E_1006e56f:
        XI_GLOBAL(uint32_t, 0x1047ccc8u) = (uint32_t)(0x3f800000u);
;
        XI_GLOBAL(uint8_t, 0x1047cd08u) = (uint8_t)((uint8_t)(ecx | eax));
;
        XI_GLOBAL(uint32_t, 0x1047ccccu) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047ccd0u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047ccd4u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047ccd8u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047ccdcu) = (uint32_t)(0x3f800000u);
;
        XI_GLOBAL(uint32_t, 0x1047cce0u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cce4u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cce8u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047ccecu) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047ccf0u) = (uint32_t)(0x3f800000u);
;
        XI_GLOBAL(uint32_t, 0x1047ccf4u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047ccf8u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047ccfcu) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cd00u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cd04u) = (uint32_t)(0x3f800000u);
;
        *out_eax = eax;
        *out_edx = (edx & 0xffffff00u) | (uint8_t)(ecx | eax);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);

        t13 = fn_103134c6(0x1006e680u, eax, edx, eax, ecx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
E_1006e623: ;
    }
E_1006e626:
    d15 = xi_fr(pnx_fcw, cos((double)arg_0x10));
    XI_GLOBAL(float, 0x1047ccdcu) = (float)d15;
;
    XI_GLOBAL(float, 0x1047ccc8u) = (float)d15;
;
    d16 = xi_fr(pnx_fcw, sin((double)arg_0x10));
    XI_GLOBAL(float, 0x1047ccccu) = (float)d16;
;
    XI_GLOBAL(float, 0x1047ccd8u) = (float)-d16;
;
    *out_eax = eax;
    *out_edx = edx;
    t17 = ((uint32_t)(uintptr_t)self->field_0x0);
    pnx_esp = pnx_sp0_src - 0x10u;

    t18 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t17) + (36))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(arg1), 0x1047cf38u, 0x1047cea8u);
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
    esi = t17;
E_1006e667:
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;

    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (36))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(eax), 0x1047ccc8u);
    t20 = (*out_edx);
    edx = t20;
E_1006e66e:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return arg1;
    return eax;
}

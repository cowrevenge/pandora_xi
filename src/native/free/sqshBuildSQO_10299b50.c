/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10299b50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshBuildSQO_10299b50.h"
#include "SqScriptRead_ReadBlock_1028a110.h"
#include "sq_debug_printf_102858b0.h"
#include "sqshCurvesNew_10299f00.h"
#include "sqshPointsNew_10299e60.h"
#include "sqshTriStripNew_10299c50.h"

uint32_t sqshBuildSQO(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x24u;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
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
    uint32_t t3;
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
    case 0x10299b5fu: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10299b5f;
    case 0x10299b69u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10299b69;
    case 0x10299b73u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10299b73;
    case 0x10299b7du: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10299b7d;
    case 0x10299b93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_10299b93;
    case 0x10299ba1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_10299ba1;
    case 0x10299ba6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_10299ba6;
    case 0x10299bb7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_10299bb7;
    case 0x10299bcbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_10299bcb;
    case 0x10299bd0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_10299bd0;
    case 0x10299bd5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_10299bd5;
    case 0x10299be0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_10299be0;
    case 0x10299bf0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_10299bf0;
    case 0x10299bfau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_10299bfa;
    case 0x10299c01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_10299c01;
    case 0x10299c0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_10299c0b;
    case 0x10299c12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_10299c12;
    case 0x10299c1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_10299c1c;
    case 0x10299c23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_10299c23;
    case 0x10299c2du: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10299c2d;
    case 0x10299c38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_10299c38;
    case 0x10299c48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_10299c48;
    default: break;
    }
E_10299b50:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    t1 = xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (0));
    if ((uint8_t)t1 != 0x53u)
    {
        esi = arg_0x4;
        goto L_10299c2d;
    }
    esi = arg_0x4;
E_10299b5f:
    t2 = xi_ld8(XI_PTR(unsigned char *, esi) + (1));
    if ((uint8_t)t2 != 0x51u) goto L_10299c2d;
E_10299b69:
    t3 = xi_ld8(XI_PTR(unsigned char *, esi) + (2));
    if ((uint8_t)t3 != 0x4cu) goto L_10299c2d;
E_10299b73:
    t4 = xi_ld8(XI_PTR(unsigned char *, esi) + (3));
    if ((uint8_t)t4 != 0x45u) goto L_10299c2d;
E_10299b7d:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi + 4u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

    t5 = (SqScriptRead_ReadBlock((uint32_t)(pnx_sp0_src + (uint32_t)(4)), 4u, 1u, esi + 4u, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
E_10299b93:
    if (!(arg_0x4 & 1u))
    {
        ebx = 0u;
    }
    else
    {
E_10299ba1:
        ebx = 1u;
    }
E_10299ba6:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

    t8 = (SqScriptRead_ReadBlock((uint32_t)(pnx_sp0_src + (uint32_t)(-4)), 4u, 1u, eax, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
E_10299bb7:
    t10 = xi_ld32(pnx_sp0 + (-4));
    if (t10 == 0xa0002u)
    {
        ecx = t10;
        esi = eax;
        eax = t10 - 0xa0002u;
        goto L_10299c1c;
    }
    ecx = t10;
    esi = eax;
    eax = t10 - 0xa0002u;
E_10299bcb:
    if (eax == 3u)
    {
        eax = eax - 3u;
        goto L_10299c0b;
    }
    eax = eax - 3u;
E_10299bd0:
    if (eax == 4u)
    {
        eax = eax - 4u;
        goto L_10299bfa;
    }
    eax = eax - 4u;
E_10299bd5:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103bc148u));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

    t11 = sq_debug_printf(0x103bc148u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t12 = (*out_ecx);
    eax = t11;
    ecx = t12;
E_10299be0:
    t13 = arg_0x8;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t13));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103bc128u));
    *out_ebx = ebx;
    pnx_esp = pnx_sp0_src - 0x18u;

    sq_debug_printf(0x103bc128u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
E_10299bf0:
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    return 0u;
L_10299bfa: ;
E_10299bfa:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

    t14 = sqshTriStripNew(0u, esi, ebx, in_edi, edx, esi, in_ebp, ebx, in_edi, esi, (pnx_esp - 0xcu), esi, ebx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    eax = t14;
E_10299c01:
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    return eax;
L_10299c0b: ;
E_10299c0b:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

    t15 = sqshPointsNew(0u, esi, ebx, in_edi, edx, esi, ebx, in_edi, esi, (pnx_esp - 0xcu), esi, ebx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    eax = t15;
E_10299c12:
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    return eax;
L_10299c1c: ;
E_10299c1c:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

    t16 = sqshCurvesNew(0u, esi, ebx, in_edi, edx, esi, in_ebp, ebx, in_edi, esi, (pnx_esp - 0xcu), esi, ebx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    eax = t16;
E_10299c23:
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    return eax;
L_10299c2d: ;
E_10299c2d:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x103b7a04u));
    *out_ebx = in_ebx;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x8u;

    sq_debug_printf(0x103b7a04u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    ecx = t17;
    edx = t18;
E_10299c38:
    t19 = arg_0x8;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t19));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103bc128u));
    *out_ebx = in_ebx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

    sq_debug_printf(0x103bc128u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
E_10299c48:
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = in_edi;
    return 0u;
    return eax;
}

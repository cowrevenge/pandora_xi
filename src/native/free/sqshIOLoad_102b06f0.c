/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b06f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshIOLoad_102b06f0.h"
#include "fn_10311f70_10311f70.h"
#include "mdlview_printf_to_output_10291220.h"
#include "sqSQOReadHeader_1029cb00.h"
#include "sq_debug_printf_102858b0.h"
#include "sqshCurvesLoad_102ae6c0.h"
#include "sqshPointsLoad_102acd60.h"
#include "sqshQuadMeshLoad_102b64e0.h"
#include "sqshTriMeshLoad_102b5a60.h"

uint32_t sqshIOLoad(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x20u;
uint32_t eax = (*out_eax);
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
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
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
    uint32_t t36;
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
    case 0x102b070au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102b070a;
    case 0x102b072eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102b072e;
    case 0x102b0740u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102b0740;
    case 0x102b076au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102b076a;
    case 0x102b077fu: edx = (*out_edx); esi = machine_esi; goto E_102b077f;
    case 0x102b0786u: edx = (*out_edx); esi = machine_esi; goto E_102b0786;
    case 0x102b079fu: edx = (*out_edx); esi = machine_esi; goto E_102b079f;
    case 0x102b07b8u: edx = (*out_edx); esi = machine_esi; goto E_102b07b8;
    case 0x102b07d1u: edx = (*out_edx); esi = machine_esi; goto E_102b07d1;
    case 0x102b07eau: edx = (*out_edx); esi = machine_esi; goto E_102b07ea;
    case 0x102b0803u: edx = (*out_edx); esi = machine_esi; goto E_102b0803;
    default: break;
    }
E_102b06f0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x1034f2d0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t1 = (uint32_t)(uintptr_t)((mdlview_printf_to_output(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, 0x1034f2d0u, in_af, in_cf, in_df, eax, in_edi, in_of, in_pf, in_sf, in_zf, in_edi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi), 0u));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0u)
    {
        ecx = t2;
        edx = t3;
        esi = t1;
        goto L_102b072e;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
E_102b070a:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x5bu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x103bf7acu));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t4 = sq_debug_printf(0x103b379cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103b9960u));
    pnx_esp = pnx_sp0_src - 0x14u;
    *out_eax = sq_debug_printf(0x103b9960u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_102b072e: ;
E_102b072e:
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(esi));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t7 = sqSQOReadHeader(XI_CAST(unsigned char *, ecx), esi, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), eax, edx, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if ((uint8_t)t7 != 0u)
    {
        edx = t9;
        goto L_102b076a;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
E_102b0740:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x5fu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x103bf7acu));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t10 = sq_debug_printf(0x103b379cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103b994cu));
    *out_ecx = t11;
    *out_edx = t12;
    pnx_esp = pnx_sp0_src - 0x14u;
    t13 = sq_debug_printf(0x103b994cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
    *out_edi = arg1;
    *out_eax = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), esi, 0u, t15, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edi = xi_ld32(pnx_sp0 + (-8));
    return 0u;
L_102b076a: ;
E_102b076a:
    if (arg1 - 0xa0002u > 7u) goto L_102b0803;
E_102b077f:
    t16 = xi_ld32(XI_PTR(unsigned char *, 0x102b0834u + arg1 * 4u - 0x280008u));
    switch (t16 - XI_RD)
    {
    case 0x102b0786u: goto L_102b0786;
    case 0x102b079fu: goto L_102b079f;
    case 0x102b07b8u: goto L_102b07b8;
    case 0x102b07d1u: goto L_102b07d1;
    case 0x102b07eau: goto L_102b07ea;
    case 0x102b0803u: goto L_102b0803;
    default: XI_TRAP(0x102b077fu, "switch");
    }
    return 0;
L_102b0786: ;
E_102b0786:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(esi));
    *out_eax = arg1 - 0xa0002u;
    *out_ecx = arg1;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t29 = pnx_gcall_at(pnx_esp, 0x102ac130u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
    t30 = (*out_ecx);
    t31 = (*out_edx);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(esi));
    *out_edi = t29;
    pnx_esp = pnx_sp0_src - 0x0u;
    *out_eax = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), esi, 0u, t31, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edi = xi_ld32(pnx_sp0 + (-8));
    return t29;
L_102b079f: ;
E_102b079f:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(esi));
    *out_eax = arg1 - 0xa0002u;
    *out_ecx = arg1;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t26 = sqshQuadMeshLoad(XI_CAST(unsigned char *, (*out_ecx)), esi, eax, 0u, 0u, 0u, edx, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(esi));
    *out_edi = t26;
    pnx_esp = pnx_sp0_src - 0x0u;
    *out_eax = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), esi, 0u, t28, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edi = xi_ld32(pnx_sp0 + (-8));
    return t26;
L_102b07b8: ;
E_102b07b8:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(esi));
    *out_eax = arg1 - 0xa0002u;
    *out_ecx = arg1;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t23 = sqshTriMeshLoad(XI_CAST(unsigned char *, (*out_ecx)), esi, eax, 0u, 0u, 0u, edx, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t24 = (*out_ecx);
    t25 = (*out_edx);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(esi));
    *out_edi = t23;
    pnx_esp = pnx_sp0_src - 0x0u;
    *out_eax = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), esi, 0u, t25, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edi = xi_ld32(pnx_sp0 + (-8));
    return t23;
L_102b07d1: ;
E_102b07d1:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(esi));
    *out_eax = arg1 - 0xa0002u;
    *out_ecx = arg1;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t20 = sqshPointsLoad(XI_CAST(unsigned char *, (*out_ecx)), esi, eax, 0u, 0u, edx, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t21 = (*out_ecx);
    t22 = (*out_edx);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(esi));
    *out_edi = t20;
    pnx_esp = pnx_sp0_src - 0x0u;
    *out_eax = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), esi, 0u, t22, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edi = xi_ld32(pnx_sp0 + (-8));
    return t20;
L_102b07ea: ;
E_102b07ea:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(esi));
    *out_eax = arg1 - 0xa0002u;
    *out_ecx = arg1;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t17 = sqshCurvesLoad(XI_CAST(unsigned char *, (*out_ecx)), esi, eax, 0u, 0u, edx, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(esi));
    *out_edi = t17;
    pnx_esp = pnx_sp0_src - 0x0u;
    *out_eax = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), esi, 0u, t19, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edi = xi_ld32(pnx_sp0 + (-8));
    return t17;
L_102b0803: ;
E_102b0803:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x67u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x103bf7acu));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103b27fcu));
    *out_eax = arg1 - 0xa0002u;
    *out_ecx = arg1;
    pnx_esp = pnx_sp0_src - 0xcu;
    t32 = sq_debug_printf(0x103b27fcu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t33 = (*out_ecx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103bf7d8u));
    *out_ecx = t33;
    *out_edx = arg1;
    pnx_esp = pnx_sp0_src - 0x14u;
    t34 = sq_debug_printf(0x103bf7d8u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t35 = (*out_ecx);
    t36 = (*out_edx);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(esi));
    *out_edi = 0u;
    pnx_esp = pnx_sp0_src - 0x0u;
    *out_eax = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), esi, 0u, t36, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edi = xi_ld32(pnx_sp0 + (-8));
    return 0u;
    return eax;
}

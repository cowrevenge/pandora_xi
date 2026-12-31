/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028c0e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdIOSaveCommand_1028c0e0.h"
#include "sqmdIOWriteSkeletonShapes_1028d370.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "fn_10311f70_10311f70.h"
#include "mdlview_printf_to_output_10291220.h"
#include "sqMemFree_10276110.h"
#include "sq_debug_printf_102858b0.h"
#include "sqmdIOWriteLooseShapes_1028d550.h"
#include "sqmdIOWriteShaders_1028c560.h"
#include "sqmdIOWriteSkeleton_1028cc00.h"
#include "sqmdIOWriteSnap_1028d050.h"
#include "sqmdIOWriteSort_1028d2e0.h"
#include "sqmdIOWriteStatistics_1028c210.h"
#include "sqmdIOWriteTextures_1028c430.h"

void sqmdIOSaveCommand(uint32_t pnx_entry, unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t eax = in_eax;
    uint32_t ebp = in_ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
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
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1028c0f1u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1028c0f1;
    case 0x1028c121u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1028c121;
    case 0x1028c13bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1028c13b;
    case 0x1028c162u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1028c162;
    case 0x1028c169u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1028c169;
    case 0x1028c189u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1028c189;
    case 0x1028c198u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1028c198;
    case 0x1028c1e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1028c1e4;
    case 0x1028c1f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1028c1f7;
    default: break;
    }
E_1028c0e0:
    if (xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (168)) & 1u)
    {
        esi = arg_0x4;
        goto L_1028c121;
    }
E_1028c0f1:
    *out_eax = in_eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t1 = sq_debug_printf(0x103b379cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    arg_0x8 = (uint32_t)(0x103b9a08u);
    arg_0x4 = (uint32_t)(0x103b3b14u);
    pnx_esp = pnx_sp0_src - 0x0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t3;
    sq_debug_printf(t2, pnx_esp, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
L_1028c121: ;
E_1028c121:
    t4 = arg_0x8;
    *out_eax = in_eax;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t5 = (uint32_t)(uintptr_t)((mdlview_printf_to_output(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t4, 0x10361d24u, in_af, in_cf, in_df, eax, edi, in_of, in_pf, in_sf, in_zf, edi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi), 0u));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (t5 != 0u)
    {
        ecx = t6;
        edx = t7;
        ebx = t5;
        goto L_1028c162;
    }
    eax = t5;
    ecx = t6;
    edx = t7;
    ebx = t5;
    ebp = t4;
E_1028c13b:
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t8 = sq_debug_printf(0x103b379cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    *out_ebx = ebx;
    pnx_esp = pnx_sp0_src - 0x1cu;
    *out_eax = sq_debug_printf(0x103b99e4u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_1028c162: ;
E_1028c162:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (88)) <= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (88));
        edi = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (88));
E_1028c169:
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t11 = (SqMem_AllocZeroed(eax, 4u, 0x103b98f8u, 0x109u, ebp, ebx, edi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t12 = (*out_edx);
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (88)) <= 0)
        {
            eax = 0u;
            ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (88));
            edx = t12;
            edi = t11;
            goto L_1028c198;
        }
        eax = 0u;
        edx = t12;
        edi = t11;
L_1028c189: ;
E_1028c189:
        xi_st32(XI_PTR(unsigned char *, eax * 4u + edi), (uint32_t)(0u));
        if ((int32_t)(eax + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (88)))
        {
            eax = eax + 1u;
            goto L_1028c189;
        }
        eax = eax + 1u;
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (88));
    }
L_1028c198: ;
E_1028c198:
    XI_GLOBAL(uint8_t, 0x109a2794u) = (uint8_t)(0xffu);
;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t13 = (sqmdIOWriteStatistics(0u, ebx, ebp, ebx, edi, esi, ebp, ebx, edi, esi, (pnx_esp - 0xcu), esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    *out_ebx = ebx;
    *out_ecx = t14;
    pnx_esp = pnx_sp0_src - 0xcu;
    t16 = (sqmdIOWriteTextures(0u, XI_CAST(unsigned char *, (*out_ecx)), esi, ebx, esi, ebx, in_edi, t15, esi, ebp, ebx, esi, (pnx_esp - 0x18u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    *out_ecx = t17;
    pnx_esp = pnx_sp0_src - 0x20u;
    t19 = (sqmdIOWriteShaders(0u, XI_CAST(unsigned char *, (*out_ecx)), esi, ebx, ebp, ebx, edi, t18, esi, edi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t20 = (*out_ecx);
    t21 = (*out_edx);
    *out_ecx = t20;
    *out_edx = t21;
    pnx_esp = pnx_sp0_src - 0x28u;
    t22 = (sqmdIOWriteSkeleton(0u, XI_CAST(unsigned char *, (*out_ecx)), esi, ebx, edi, ebp, ebx, edi, edx, esi, in_zf, ebx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t23 = (*out_ecx);
    t24 = (*out_edx);
    *out_ecx = t23;
    *out_edx = t24;
    pnx_esp = pnx_sp0_src - 0x24u;
    t25 = (sqmdIOWriteSkeletonShapes(0u, esi, edi, (*out_ebp), (*out_ebx), (*out_edi), 0u, (*out_esi), (*out_ebp), (*out_edi), (*out_esi), pnx_esp, ebx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), pnx_callee_eax);
    t26 = (*out_ecx);
    t27 = (*out_edx);
    *out_edx = t27;
    pnx_esp = pnx_sp0_src - 0x28u;
    t28 = (sqmdIOWriteLooseShapes(0u, XI_CAST(unsigned char *, t26), edi, ebp, ebx, edi, esi, ebp, ebx, edi, esi, (pnx_esp - 0x28u), esi, ebx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t29 = (*out_ecx);
    t30 = (*out_edx);
    *out_ecx = t29;
    *out_edx = t30;
    pnx_esp = pnx_sp0_src - 0x48u;
    t31 = (sqmdIOWriteSnap(XI_CAST(unsigned char *, (*out_ecx)), esi, ebx, ebp, ebx, edi, edx, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t32 = (*out_ecx);
    t33 = (*out_edx);
    *out_ecx = t32;
    *out_edx = t33;
    pnx_esp = pnx_sp0_src - 0x4u;
    t34 = (sqmdIOWriteSort(0u, XI_CAST(unsigned char *, (*out_ecx)), esi, ebx, ebp, ebx, edi, edx, esi, ebp, ebx, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t35 = (*out_ecx);
    t36 = (*out_edx);
    if (edi == 0u)
    {
        eax = t34;
        ecx = t35;
        edx = t36;
    }
    else
    {
        eax = t34;
        ecx = t35;
        edx = t36;
E_1028c1e4:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;
        t37 = sqMemFree(edi, 0x103b98f8u, 0x124u, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t38 = (*out_ecx);
        t39 = (*out_edx);
        eax = t37;
        ecx = t38;
        edx = t39;
    }
E_1028c1f7:
    *out_edi = edi;
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_eax = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), ebx, edi, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

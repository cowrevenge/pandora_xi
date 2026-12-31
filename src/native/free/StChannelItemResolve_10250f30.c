/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10250f30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StChannelItemResolve_10250f30.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "SqgxVertexShaderRelease_GetFloat20_10284f40.h"
#include "StChannelItem_debug_printf_10251040.h"
#include "XiFileManager_fileThreadResume_101c4d40.h"
#include "XiFileManager_fileThreadStop_101c4d30.h"
#include "sqMemFree_10276110.h"
#include "sqTimerNow_102750b0.h"
#include "sqmoChannelBuildSQO_10285060.h"

uint32_t StChannelItemResolve(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
double d31;
    double d33;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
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
    uint32_t t32;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    ;
    switch (pnx_entry)
    {
    case 0x10250f3au: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10250f3a;
    case 0x10250f3fu: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10250f3f;
    case 0x10250f49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10250f49;
    case 0x10250f52u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10250f52;
    case 0x10250f59u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10250f59;
    case 0x10250f63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10250f63;
    case 0x10250f71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10250f71;
    case 0x10250f7au: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10250f7a;
    case 0x10250f7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10250f7f;
    case 0x10250f90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10250f90;
    case 0x10250f9au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10250f9a;
    case 0x10250fabu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10250fab;
    case 0x10250fb0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10250fb0;
    case 0x10250fbdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10250fbd;
    case 0x10250fcdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10250fcd;
    case 0x10250fe4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10250fe4;
    case 0x10250ff0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10250ff0;
    case 0x10251000u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10251000;
    case 0x10251011u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10251011;
    case 0x10251022u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10251022;
    case 0x10251029u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10251029;
    case 0x10251032u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10251032;
    default: break;
    }
E_10250f30:
    if (arg1 == 0u) goto L_10250f52;
E_10250f3a:
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) & 0x10u) == 0u) goto L_10250f52;
E_10250f3f:
    *out_eax = in_eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t1 = (ErrorReport_NoOpVarargsA(), 0u);
    eax = t1;
E_10250f49:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
L_10250f52: ;
E_10250f52:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (24)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
        goto L_10250f7a;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
E_10250f59:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    (ErrorReport_NoOpVarargsA(), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    ecx = t2;
    edx = t3;
E_10250f63:
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
    *out_eax = t4;
    pnx_esp = pnx_sp0_src - 0x14u;
    t5 = (ErrorReport_NoOpVarargsA(), 0u);
    eax = t5;
E_10250f71:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
L_10250f7a: ;
E_10250f7a:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x8u;
    t6 = (uint32_t)(uintptr_t)(sqTimerNow(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_edx, (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
E_10250f7f:
    t8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
    xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t9 = (XiFileManager_fileThreadStop(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
    edi = t8;
E_10250f90:
    t11 = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t12 = sqmoChannelBuildSQO(0u, XI_CAST(unsigned char *, t11), edi, t11, eax, in_ebp, in_ebx, edi, edx, in_esi, edi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
E_10250f9a:
    xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    t14 = (XI_GLOBAL(uint32_t, 0x10662dccu));
    pnx_esp = pnx_sp0_src - 0x8u;
    t15 = (XiFileManager_fileThreadResume(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    eax = t15;
    ecx = t16;
    edx = t17;
E_10250fab:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x8u;
    t18 = sqTimerNow(0u, XI_CAST(unsigned char *, ecx), edx, (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    eax = t18;
    ecx = t19;
    edx = t20;
E_10250fb0:
    t21 = eax - xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
    xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(t21));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (24)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
        goto L_10250ff0;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
E_10250fbd:
    t22 = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
    *out_eax = eax;
    *out_edx = t22;
    pnx_esp = pnx_sp0_src - 0x8u;
    t23 = (StChannelItem_debug_printf(0x10389778u, 0u, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t24 = (*out_ecx);
    t25 = (*out_edx);
    eax = t23;
    ecx = t24;
    edx = t25;
E_10250fcd:
    xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(0u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x14u;
    t26 = sqMemFree(edi, 0x10389748u, 0xbfu, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    eax = t26;
E_10250fe4:
    xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(eax));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
L_10250ff0: ;
E_10250ff0:
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    sqMemFree(edi, 0x10389748u, 0xc4u, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t27 = (*out_edx);
    edx = t27;
E_10251000:
    t28 = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
    t29 = (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) & 0xfbu) | 8u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t29));
    *out_ecx = t28;
    pnx_esp = pnx_sp0_src - 0x14u;
    SqgxVertexShaderRelease_GetFloat20(t28, pnx_st, pnx_top, 0u);
    t30 = (*out_ecx);
    d31 = xi_fpop(pnx_st, pnx_top);
    ecx = t30;
    x0 = d31;
E_10251011:
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (24))) + (32)) != 0x40feeeefu)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
E_10251022:
        xi_st32(XI_PTR(unsigned char *, eax) + (32), (uint32_t)(0x40fdddecu));
    }
E_10251029:
    t32 = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
    pnx_esp = pnx_sp0_src - 0x8u;
    SqgxVertexShaderRelease_GetFloat20(t32, pnx_st, pnx_top, 0u);
    d33 = xi_fpop(pnx_st, pnx_top);
    x0 = d33;
E_10251032:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
    return eax;
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102528f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StModelItem_Resolve_102528f0.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "XiFileManager_fileThreadResume_101c4d40.h"
#include "XiFileManager_fileThreadStop_101c4d30.h"
#include "sqMemFree_10276110.h"
#include "sqTimerNow_102750b0.h"
#include "sq_debug_printf_102858b0.h"

uint32_t StModelItem_Resolve(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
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
    switch (pnx_entry)
    {
    case 0x102528f9u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102528f9;
    case 0x102528feu: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102528fe;
    case 0x10252910u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10252910;
    case 0x1025291bu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1025291b;
    case 0x10252926u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10252926;
    case 0x10252969u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10252969;
    case 0x102529bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102529bd;
    case 0x102529ebu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102529eb;
    default: break;
    }
E_102528f0:
    if (arg1 == 0u) goto L_10252910;
E_102528f9:
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) & 4u) == 0u) goto L_10252910;
E_102528fe:
    *out_eax = in_eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t1 = (ErrorReport_NoOpVarargsA(), 0u);
    *out_esi = in_esi;
    return 0xffffffffu;
L_10252910: ;
E_10252910:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (24)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
        goto L_102529eb;
    }
E_1025291b:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (28)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
        goto L_102529eb;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
E_10252926:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4u;
    t2 = (uint32_t)(uintptr_t)(sqTimerNow(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_edx, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t3 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(t2));
    *out_edx = t3;
    (XiFileManager_fileThreadStop(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_edx);
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
    t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
    *out_eax = t5;
    *out_edx = t4;
    pnx_esp = pnx_sp0_src - 0x0u;
    t7 = pnx_gcall_at(pnx_esp, 0x10287fd0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(in_esi));
    t8 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)(t7));
    *out_edx = t8;
    t9 = (XI_GLOBAL(uint32_t, 0x10662dccu));
    pnx_esp = pnx_sp0_src - 0x4u;
    t10 = (XiFileManager_fileThreadResume(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    t13 = sqTimerNow(0u, XI_CAST(unsigned char *, t11), t12, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    t16 = t13 - xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
    xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(t16));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (32)) != 0u)
    {
        ecx = t14;
        edx = t15;
        goto L_102529bd;
    }
    ecx = t14;
E_10252969:
    t17 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
    t18 = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
    *out_eax = t18;
    *out_edx = t17;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t19 = sq_debug_printf(0x10389bfcu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t20 = (*out_edx);
    t21 = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(0u));
    *out_ecx = t21;
    pnx_esp = pnx_sp0_src - 0x10u;
    t22 = sqMemFree(t21, 0x10389a74u, 0x152u, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t23 = (*out_ecx);
    t24 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
    xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(t22));
    pnx_esp = pnx_sp0_src - 0x1cu;
    t25 = sqMemFree(t24, 0x10389a74u, 0x153u, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(t25));
    *out_esi = in_esi;
    return 0xffffffffu;
L_102529bd: ;
E_102529bd:
    t26 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
    xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(0u));
    *out_eax = t26;
    pnx_esp = pnx_sp0_src - 0x4u;
    t27 = sqMemFree(t26, 0x10389a74u, 0x159u, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t28 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(t27));
    t29 = (t28 & 0xfffffffdu) | 4u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t29));
    *out_esi = in_esi;
    return 0u;
L_102529eb: ;
E_102529eb:
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t30 = (ErrorReport_NoOpVarargsA(), 0u);
    t31 = (*out_ecx);
    t32 = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
    *out_ecx = t31;
    *out_edx = t32;
    pnx_esp = pnx_sp0_src - 0x10u;
    (ErrorReport_NoOpVarargsA(), 0u);
    t33 = (*out_ecx);
    t34 = (*out_edx);
    t35 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
    *out_eax = t35;
    pnx_esp = pnx_sp0_src - 0x18u;
    t36 = (ErrorReport_NoOpVarargsA(), 0u);
    *out_esi = in_esi;
    return 0xffffffffu;
    return eax;
}

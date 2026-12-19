/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f9a30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcLoginCliinitProc_begin_zone_100f9a30.h"
#include "fn_10312031_10312031.h"
#include "gcLoginCliinitProc_begin_zone_step_log_return_true_indirect_a_100f9940.h"
#include "gcMainDivisionYouProcSet_100f0510.h"
#include "gcZoneInit_100f9eb0.h"

uint32_t gcLoginCliinitProc_begin_zone(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[376];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 336;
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
    case 0x100f9a46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-264)); in_esi = xi_ld32(pnx_sp0 + (-260)); *out_edi = xi_ld32(pnx_sp0 + (-264)); *out_esi = xi_ld32(pnx_sp0 + (-260)); goto E_100f9a46;
    case 0x100f9a5bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100f9a5b;
    case 0x100f9a65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100f9a65;
    case 0x100f9a72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100f9a72;
    case 0x100f9a79u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100f9a79;
    case 0x100f9a89u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100f9a89;
    case 0x100f9a90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100f9a90;
    case 0x100f9acau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100f9aca;
    case 0x100f9ad1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100f9ad1;
    case 0x100f9adcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100f9adc;
    case 0x100f9af2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100f9af2;
    case 0x100f9b00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100f9b00;
    case 0x100f9b03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100f9b03;
    default: break;
    }
E_100f9a30:
    xi_st32(pnx_sp0 + (-260), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-264), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(arg2));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-308), xi_ld32(pnx_sp0 + (-264)));
    t1 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329458u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg2));   /* ws2_32.dll!ntohs */
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_100f9a46:
    xi_st32(pnx_sp0 + (-268), (uint32_t)((uint16_t)eax));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(0x10352ff0u));
    xi_st32(pnx_sp0 + (-276), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (264), xi_ld32(pnx_sp0 + (-256)));
    t4 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), 0x10352ff0u, (uint16_t)eax, eax, in_ebp, ecx, edx, in_esi, edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_100f9a5b:
    xi_st32(pnx_sp0 + (-280), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-254))));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-254));
    xi_st32(pnx_sp0 + (256), xi_ld32(pnx_sp0 + (-276)));
    t6 = gcMainDivisionYouProcSet((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-254)), (*out_eax));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
E_100f9a65:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(arg9));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (276), xi_ld32(pnx_sp0 + (-280)));
    t9 = gcLoginCliinitProc_begin_zone_step_log_return_true_indirect_a(XI_CAST(unsigned char *, arg9), arg9, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    eax = t9;
E_100f9a72:
    if ((uint8_t)eax == 0u) goto L_100f9ad1;
E_100f9a79:
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af0u))) + (348)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af0u))) + (348));
    }
    else
    {
E_100f9a89:
        eax = arg6;
    }
E_100f9a90:
    xi_st32(pnx_sp0 + (-268), (uint32_t)(arg10));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(arg9));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(arg8));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(0u));
    *out_eax = arg3;
    *out_ecx = arg1;
    xi_st32(pnx_sp0 + (280), xi_ld32(pnx_sp0 + (-264)));
    t10 = gcZoneInit(0u, 0u, arg1, arg2, arg3, eax, arg4, arg5, arg8, arg9, arg10, in_df, in_ebp, in_ebx, in_edi, in_esi, in_ebp, in_edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t11 = (*out_ecx);
    eax = t10;
    ecx = t11;
E_100f9aca:
    if ((uint8_t)eax == 1u) goto L_100f9adc;
L_100f9ad1: ;
E_100f9ad1:
    *out_esi = xi_ld32(pnx_sp0 + (-260));
    *out_edi = xi_ld32(pnx_sp0 + (-264));
    return eax & 0xffffff00u;
L_100f9adc: ;
E_100f9adc:
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af0u))) + (320)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104e0af0u)) + 0x140u;
        edx = (XI_GLOBAL(uint32_t, 0x104e0af0u));
E_100f9af2:
        xi_st32(pnx_sp0 + (-268), (uint32_t)(eax));
        t12 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x104dfd94u)) + (0));
        xi_st32(pnx_sp0 + (-272), (uint32_t)(t12));
        xi_st32(pnx_sp0 + (264), xi_ld32(pnx_sp0 + (-260)));
        pnx_gcall(0x100fa150u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t12), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-264))));
E_100f9b00: ;
    }
E_100f9b03:
    t13 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x104dfd94u)) + (0));
    t14 = xi_ld32(pnx_sp0 + (-260));
    t15 = xi_ld32(pnx_sp0 + (-264));
    XI_GLOBAL(uint32_t, 0x104dfd98u) = (uint32_t)(t13);
;
    *out_esi = t14;
    *out_edi = t15;
    return (t13 & 0xffffff00u) | 1u;
    return eax;
}

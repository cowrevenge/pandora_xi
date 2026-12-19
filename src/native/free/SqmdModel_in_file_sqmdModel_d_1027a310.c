/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027a310.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmdModel_in_file_sqmdModel_d_1027a310.h"
#include "fn_10312031_10312031.h"
#include "pathPrefix_1028a380.h"
#include "pathSuffix_1028a600.h"
#include "sqMemFree_10276110.h"
#include "sqMemPoolAlloc_10275da0.h"

uint32_t SqmdModel_in_file_sqmdModel_d(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_30;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg1 == 0u) goto L_1027a4b7;
    if (arg2 != 0u) goto L_1027a334;
    if (arg3 == 0u) goto L_1027a4b7;
L_1027a334: ;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t1 = (uint32_t)(uintptr_t)(pathPrefix(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg2, in_cf, in_df, in_ebp, in_ebx, edi, edx, esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, edi, esi, arg2, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0u)
    {
        ecx = t2;
        edx = t3;
        esi = t1;
        goto L_1027a366;
    }
    ecx = t2;
    edx = t3;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t4 = sqMemPoolAlloc(0u, 1u, 1u, 0x103b37ecu, 0x880u, in_df, eax, in_ebp, in_ebx, ecx, edi, edx, esi, edi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 == 0u) goto L_1027a4c1;
    ecx = t5;
    edx = t6;
    esi = t4;
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0u));
L_1027a366: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (0)));
    t7 = pathSuffix(0u, ecx, in_af, in_cf, in_df, in_ebp, in_ebx, edi, edx, esi, in_of, in_pf, in_sf, in_zf, in_ebx, edi, esi, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (t7 != 0u)
    {
        ecx = t8;
        edx = t9;
        edi = t7;
        goto L_1027a3ae;
    }
    ecx = t8;
    edx = t9;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t10 = sqMemPoolAlloc(0u, 1u, 1u, 0x103b37ecu, 0x88au, in_df, eax, in_ebp, in_ebx, ecx, edi, edx, esi, edi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (t10 != 0u)
    {
        ecx = t11;
        edx = t12;
        edi = t10;
        goto L_1027a3ab;
    }
    ecx = t11;
    edx = t12;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    sqMemFree(esi, 0x103b37ecu, 0x88du, 0u, eax, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    return 0u;
L_1027a3ab: ;
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(0u));
L_1027a3ae: ;
    xi_st8(XI_PTR(unsigned char *, arg1) + (0), (uint8_t)(0u));
    if ((XI_GLOBAL(uint32_t, 0x1099d208u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1099d208u));
        goto L_1027a3ee;
    }
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
    fn_10312031(0u, XI_CAST(unsigned char *, arg1), 0x10350ff8u, esi, eax, in_ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t13 = (*out_ecx);
    t14 = (XI_GLOBAL(uint32_t, 0x1099d208u)) + 1u;
    XI_GLOBAL(uint32_t, 0x1099d208u) = (uint32_t)(t14);
;
    *out_ecx = t13;
    *out_edx = t14;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-32)));
    sqMemFree(esi, 0x103b37ecu, 0x89bu, 0u, eax, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    ecx = t15;
    edx = t16;
    loc_30 = 0x89cu;
L_1027a471: ;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-44)));
    sqMemFree(edi, 0x103b37ecu, loc_30, 0u, eax, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    return 1u;
L_1027a3ee: ;
    if (eax != 1u) goto L_1027a43d;
    eax = arg3;
L_1027a3f9: ;
    t17 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, arg1 + eax - arg3), (uint8_t)((uint8_t)t17));
    if ((uint8_t)t17 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t17;
        goto L_1027a3f9;
    }
    ecx = (ecx & 0xffffff00u) | t17;
    t18 = (XI_GLOBAL(uint32_t, 0x1099d208u)) + 1u;
    XI_GLOBAL(uint32_t, 0x1099d208u) = (uint32_t)(t18);
;
    *out_ecx = ecx;
    *out_edx = t18;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-16)));
    sqMemFree(esi, 0x103b37ecu, 0x8a4u, 0u, eax, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-28)));
    sqMemFree(edi, 0x103b37ecu, 0x8a5u, 0u, eax, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    return 1u;
L_1027a43d: ;
    if (eax != 2u) goto L_1027a489;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-12)));
    fn_10312031(0u, XI_CAST(unsigned char *, arg1), 0x10350ff8u, esi, eax, in_ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t21 = (*out_ecx);
    t22 = (XI_GLOBAL(uint32_t, 0x1099d208u)) + 1u;
    XI_GLOBAL(uint32_t, 0x1099d208u) = (uint32_t)(t22);
;
    *out_ecx = t21;
    *out_edx = t22;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-32)));
    sqMemFree(esi, 0x103b37ecu, 0x8adu, 0u, eax, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t23 = (*out_ecx);
    t24 = (*out_edx);
    ecx = t23;
    edx = t24;
    loc_30 = 0x8aeu;
    goto L_1027a471;
L_1027a489: ;
    if (esi != 0u)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-16)));
        sqMemFree(esi, 0x103b37ecu, 0x8b2u, 0u, eax, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t25 = (*out_ecx);
        t26 = (*out_edx);
        ecx = t25;
        edx = t26;
    }
    if (edi != 0u)
    {
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        sqMemFree(edi, 0x103b37ecu, 0x8b3u, 0u, eax, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    }
L_1027a4b7: ;
    XI_GLOBAL(uint32_t, 0x1099d208u) = (uint32_t)(0u);
;
L_1027a4c1: ;
    return 0u;
    return eax;
}

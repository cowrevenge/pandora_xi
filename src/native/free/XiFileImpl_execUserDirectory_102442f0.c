/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102442f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileImpl_execUserDirectory_102442f0.h"
#include "TextInputFiles_FileMngSubmitPathKind3_101c4920.h"
#include "XiFileImpl_execUserDirectory_step_Checksum_10244680.h"
#include "XiFileImpl_stamp_md5_into_header_10244540.h"
#include "XiFileImpl_wraps_Swap16_102447a0.h"
#include "fn_10312800_10312800.h"
#include "fn_10312980_10312980.h"

uint32_t XiFileImpl_execUserDirectory(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_df = 0u;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    unsigned of;
    unsigned pf;
    unsigned sf;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
    if ((int32_t)arg_0xc <= 0)
    {
        eax = in_eax;
        goto L_10244530;
    }
    ebp = arg_0xc;
    if (arg1 == 0u)
    {
        eax = in_eax;
        goto L_10244530;
    }
    if (arg2 == 0u)
    {
        eax = in_eax;
        goto L_10244530;
    }
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)(fn_10312800((uint32_t)(uintptr_t)(self), arg1, 0u, &pnx_callee_df));
    t2 = (*out_edx);
    arg_0xc = (uint32_t)(t1);
    esi = arg1;
    edi = 0x10379a08u;
    ecx = 8u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (!zf) goto L_10244358;
    edx = t2;
    if ((XI_GLOBAL(uint8_t, 0x10669091u)) != (uint8_t)arg5)
    {
        ecx = (ecx & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10669091u));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        pnx_gcall(0x102445f0u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
        t3 = (*out_edx);
        edx = t3;
    }
L_10244510: ;
    *out_eax = arg4;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
    t28 = (TextInputFiles_FileMngSubmitPathKind3(eax, (XI_GLOBAL(uint32_t, 0x10662dccu)), edx), 0u);
    return (t28 & 0xffffff00u) | 1u;
L_10244358: ;
    esi = arg1;
    edi = 0x10377c78u;
    ecx = 8u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (!zf) goto L_1024438f;
    eax = (uint8_t)arg5;
    ecx = (ecx & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10669091u));
    edx = arg1;
    zf = (uint8_t)((XI_GLOBAL(uint8_t, 0x10669091u)) - (uint8_t)arg5) == 0u;
L_1024437a: ;
    if (!zf)
    {
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
        pnx_gcall(0x102445a0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)(in_edi));
        t14 = (*out_edx);
        edx = t14;
    }
    goto L_10244510;
L_1024438f: ;
    esi = arg1;
    edi = 0x1037aa40u;
    ecx = 8u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (!zf) goto L_102443c9;
    if ((XI_GLOBAL(uint8_t, 0x10669091u)) == (uint8_t)arg5)
    {
        edx = arg1;
    }
    else
    {
        ecx = (ecx & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10669091u));
        *out_eax = (uint8_t)arg5;
        *out_ecx = ecx;
        *out_edx = arg1;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t4 = pnx_gcall(0x102445a0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)(in_edi));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        *out_edx = t6;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
        pnx_gcall(0x102445c0u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(ebp));
        t7 = (*out_edx);
        edx = t7;
    }
    goto L_10244510;
L_102443c9: ;
    esi = arg1;
    edi = 0x1037aa38u;
    ecx = 8u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (!zf) goto L_102443fc;
    if ((XI_GLOBAL(uint8_t, 0x10669091u)) == (uint8_t)arg5)
    {
        edx = arg1;
    }
    else
    {
        ecx = (ecx & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10669091u));
        *out_edx = arg1;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
        pnx_gcall(0x102445a0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)(in_edi));
        t8 = (*out_edx);
        edx = t8;
    }
    goto L_10244510;
L_102443fc: ;
    esi = arg1;
    edi = 0x1037aa2cu;
    ecx = 0xau;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (!zf) goto L_1024442f;
    if ((XI_GLOBAL(uint8_t, 0x10669091u)) == (uint8_t)arg5)
    {
        edx = arg1;
    }
    else
    {
        ecx = (ecx & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10669091u));
        *out_edx = arg1;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        pnx_gcall(0x102445a0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)(in_edi));
        t9 = (*out_edx);
        edx = t9;
    }
    goto L_10244510;
L_1024442f: ;
    edi = 0x1037aa70u;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t10 = ~ecx - 1u;
    *out_ecx = t10;
    *out_edx = arg1;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
    t11 = fn_10312980(arg1, 0x1037aa70u, t10, 0u);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if (t11 != 0u) goto L_10244462;
    eax = t11;
    ecx = t12;
    edx = t13;
    eax = (eax & 0xffffff00u) | (uint8_t)arg5;
    edx = (edx & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10669091u));
    zf = (uint8_t)((XI_GLOBAL(uint8_t, 0x10669091u)) - (uint8_t)arg5) == 0u;
    goto L_1024437a;
L_10244462: ;
    esi = arg1;
    edi = 0x1037ee1cu;
    ecx = 0xcu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (!zf) goto L_10244496;
    if ((XI_GLOBAL(uint8_t, 0x10669091u)) == (uint8_t)arg5)
    {
        edx = arg1;
    }
    else
    {
        ecx = (ecx & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10669091u));
        *out_edx = arg1;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
        pnx_gcall(0x10244620u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)(in_edi));
        t15 = (*out_edx);
        edx = t15;
    }
    goto L_10244510;
L_10244496: ;
    if (arg_0xc == 0u) goto L_102444c8;
    esi = arg_0xc;
    edi = 0x103888b0u;
    ecx = 5u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (!zf) goto L_102444c8;
    if ((XI_GLOBAL(uint8_t, 0x10669091u)) == (uint8_t)arg5)
    {
        edx = arg1;
    }
    else
    {
        ecx = (ecx & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10669091u));
        *out_edx = arg1;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
        (XiFileImpl_execUserDirectory_step_Checksum(0u, arg2, ebp, in_ebx, edi, edx, esi, ebp, in_ebx, edi, esi, arg2, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t16 = (*out_edx);
        edx = t16;
    }
    goto L_10244510;
L_102444c8: ;
    edi = 0x1037ab30u;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t17 = ~ecx - 1u;
    *out_ecx = t17;
    *out_edx = arg1;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    t18 = fn_10312980(arg1, 0x1037ab30u, t17, 0u);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if (t18 != 0u)
    {
        eax = t18;
        goto L_10244530;
    }
    eax = t18;
    ecx = t19;
    edx = t20;
    if ((XI_GLOBAL(uint8_t, 0x10669091u)) == (uint8_t)arg5)
    {
        edx = (edx & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10669091u));
    }
    else
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg5;
        edx = (edx & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10669091u));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
        t21 = pnx_gcall(0x102445a0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)(in_edi));
        t22 = (*out_ecx);
        t23 = (*out_edx);
        *out_edx = t23;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-28)));
        t24 = (XiFileImpl_wraps_Swap16(XI_CAST(unsigned char *, t22), arg2, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t25 = (*out_ecx);
        t26 = (*out_edx);
        *out_edx = t26;
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-32)));
        (XiFileImpl_stamp_md5_into_header(arg2, ebp, esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t27 = (*out_edx);
        edx = t27;
    }
    goto L_10244510;
L_10244530: ;
    return eax & 0xffffff00u;
    return eax;
}

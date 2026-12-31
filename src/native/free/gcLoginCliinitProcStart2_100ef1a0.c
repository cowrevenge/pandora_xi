/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ef1a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcLoginCliinitProcStart2_100ef1a0.h"
#include "NetCellFont_ReturnOneA_101152d0.h"
#include "ntTcpDLLEnd_101152e0.h"
#include "ntTcpDLLRequestCreateObject_10115500.h"
#include "ntTcpDLLRequestDeleteObject_10115870.h"
#include "ntTcpDLLRequestGetWork_10115970.h"
#include "ntTcpDLLRequestKeyIncrement_101158e0.h"
#include "ntTcpDLLRequestSetWork_10115930.h"
#include "ntTcpDLLStatus_10115d50.h"

uint32_t gcLoginCliinitProcStart2(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx = in_edx;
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
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) > 0xeu)
    {
        edx = in_edx;
        goto L_100ef22b;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x100ef410u + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x100ef1b3u: goto L_100ef1b3;
    case 0x100ef20bu: goto L_100ef20b;
    case 0x100ef22fu: goto L_100ef22f;
    case 0x100ef24du: goto L_100ef24d;
    case 0x100ef26au: goto L_100ef26a;
    case 0x100ef28eu: goto L_100ef28e;
    case 0x100ef34bu: goto L_100ef34b;
    case 0x100ef368u: goto L_100ef368;
    case 0x100ef380u: goto L_100ef380;
    case 0x100ef3c0u: goto L_100ef3c0;
    default: XI_TRAP(0x100ef1acu, "switch");
    }
    return 0;
L_100ef1b3: ;
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79532), (uint32_t)(0u));
    if ((XI_GLOBAL(uint32_t, 0x104ca430u)) != 0u) goto L_100ef200;
    eax = (XI_GLOBAL(uint32_t, 0x104ca430u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (NetCellFont_ReturnOneA(&pnx_callee_eax), pnx_callee_eax);
    t37 = (*out_edx);
    t38 = (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x136b4u;
    t39 = (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x13690u;
    *out_edx = t37;
    (ntTcpDLLRequestCreateObject(XI_CAST(uint32_t *, t39), t38, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t40 = (*out_edx);
    t41 = (XI_GLOBAL(uint32_t, 0x104ca430u)) + 1u;
    XI_GLOBAL(uint32_t, 0x104ca430u) = (uint32_t)(t41);
;
    t42 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + 1u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t42));
    *out_edx = t40;
    return 0u;
L_100ef200: ;
    t43 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + 2u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t43));
    return 0u;
L_100ef20b: ;
    t33 = (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x136dcu;
    t34 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79504));
    *out_edx = t33;
    pnx_esp = pnx_sp0_src - 0x4u;
    (ntTcpDLLRequestSetWork(XI_CAST(uint32_t *, t34), t33, &pnx_callee_eax), pnx_callee_eax);
    t35 = (*out_edx);
    t36 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + 1u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t36));
    edx = t35;
L_100ef22b: ;
    *out_edx = edx;
    return 0u;
L_100ef22f: ;
    t30 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79504));
    *out_edx = t30;
    pnx_esp = pnx_sp0_src - 0x4u;
    (ntTcpDLLRequestKeyIncrement(XI_CAST(uint32_t *, t30), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t31 = (*out_edx);
    t32 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + 1u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t32));
    *out_edx = t31;
    return 0u;
L_100ef24d: ;
    t27 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79504));
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    (ntTcpDLLRequestKeyIncrement(XI_CAST(uint32_t *, t27), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t28 = (*out_edx);
    t29 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + 1u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t29));
    *out_edx = t28;
    return 0u;
L_100ef26a: ;
    t23 = (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x136dcu;
    t24 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79504));
    *out_edx = t23;
    pnx_esp = pnx_sp0_src - 0x4u;
    (ntTcpDLLRequestGetWork(XI_CAST(uint32_t *, t24), t23, &pnx_callee_eax), pnx_callee_eax);
    t25 = (*out_edx);
    t26 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + 1u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t26));
    *out_edx = t25;
    return 0u;
L_100ef28e: ;
    t13 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79900)) * 0x8cu + 0x13830u));
    t14 = (XI_GLOBAL(uint32_t, 0x104df770u));
    t15 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79900));
    xi_st32(XI_PTR(unsigned char *, t14) + (184), (uint32_t)(t13));
    t16 = xi_ld32(XI_PTR(unsigned char *, t14 + t15 * 0x8cu + 0x13834u));
    xi_st32(XI_PTR(unsigned char *, t14) + (188), (uint32_t)(t16));
    t17 = xi_ld32(XI_PTR(unsigned char *, t14 + t15 * 0x8cu + 0x13838u));
    xi_st32(XI_PTR(unsigned char *, t14) + (192), (uint32_t)(t17));
    xi_st16(XI_PTR(unsigned char *, t14) + (196), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, t14 + t15 * 0x8cu + 0x1383cu))));
    xi_st8(XI_PTR(unsigned char *, t14) + (198), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, t14 + t15 * 0x8cu + 0x1383eu))));
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (199), (uint8_t)(0u));
    t18 = xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79900)) * 0x8cu + 0x13828u)) + (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79900)) * 0x8cu + 0x1382fu)) << 0x10u);
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (180), (uint32_t)(t18));
    edi = (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x64u;
    eax = 0u;
    ecx = 0x14u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t19 = (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x64u;
    t20 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79504));
    *out_edx = t20;
    pnx_esp = pnx_sp0_src - 0x4u;
    pnx_gcall_at(pnx_esp, 0x101159b0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t20), (uint32_t)(uintptr_t)(t19), (uint32_t)(uintptr_t)(in_edi));
    t21 = (*out_edx);
    t22 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + 1u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t22));
    *out_edx = t21;
    return 0u;
L_100ef34b: ;
    t10 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79504));
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    (ntTcpDLLRequestDeleteObject(t10, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t11 = (*out_edx);
    t12 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + 1u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t12));
    *out_edx = t11;
    return 0u;
L_100ef368: ;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    (ntTcpDLLEnd(&pnx_callee_eax), pnx_callee_eax);
    t8 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x104ca430u) = (uint32_t)(0u);
;
    t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + 1u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t9));
    *out_edx = t8;
    return 0u;
L_100ef380: ;
    t6 = (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x13698u;
    t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79504));
    pnx_esp = pnx_sp0_src - 0x4u;
    ntTcpDLLStatus(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), t6, t6, in_ebx, edi, edx, in_esi, in_zf, in_ebx, edi, in_esi, (pnx_esp - 0xcu), t7, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79512)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79512));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79512));
        xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + 1u));
    }
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79512)) == 0xffffffffu)
    {
        edx = (XI_GLOBAL(uint32_t, 0x104df770u));
        goto L_100ef40b;
    }
    edx = (XI_GLOBAL(uint32_t, 0x104df770u));
    *out_edx = edx;
    return 0u;
L_100ef3c0: ;
    t2 = (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x13698u;
    t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79504));
    *out_edx = t3;
    pnx_esp = pnx_sp0_src - 0x4u;
    ntTcpDLLStatus(0u, XI_CAST(unsigned char *, t2), t2, t2, in_ebx, edi, edx, in_esi, in_zf, in_ebx, edi, in_esi, (pnx_esp - 0xcu), t3, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t4 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79512)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104df770u));
        edx = t4;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x104df770u));
        edx = t4;
        xi_st32(XI_PTR(unsigned char *, eax) + (79504), (uint32_t)(0u));
        t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + 1u;
        xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t5));
        eax = (XI_GLOBAL(uint32_t, 0x104df770u));
    }
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (79512)) != 0xffffffffu) goto L_100ef22b;
L_100ef40b: ;
    *out_edx = edx;
    return 0xffffffffu;
    return eax;
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f1160.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_StepBitGuardedTask_100f1160.h"
#include "PolComBusyCheck_100f13b0.h"
#include "PolComBusyClear_100f13f0.h"
#include "PolComBusySet_100f13d0.h"
#include "XiErrDispose_100182e0.h"
#include "XiErrReport_100182c0.h"

uint32_t NetCellFont_StepBitGuardedTask(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (36)) > 3u)
    {
        edi = 0u;
        goto L_100f125b;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x100f1264u + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x100f117eu: goto L_100f117e;
    case 0x100f11a5u: ecx = (uint32_t)(uintptr_t)(self); edx = in_edx; goto L_100f11a5;
    case 0x100f11afu: ecx = (uint32_t)(uintptr_t)(self); goto L_100f11af;
    case 0x100f1219u: goto L_100f1219;
    default: XI_TRAP(0x100f1177u, "switch");
    }
    return 0;
L_100f117e: ;
    t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t8 = (PolComBusyCheck(t7, &pnx_callee_eax), 0u);
    t9 = (*out_edx);
    if ((uint8_t)t8 != 0u)
    {
        edi = 0u;
        goto L_100f125b;
    }
    eax = t8;
    edx = t9;
    t10 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    *out_ecx = t10;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    (PolComBusySet(t10), 0u);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    t13 = xi_ld32(XI_PTR(unsigned char *, arg1) + (36)) + 1u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (36), (uint32_t)(t13));
    ecx = t11;
    edx = t12;
L_100f11a5: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (12)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
        goto L_100f11cb;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    xi_st32(XI_PTR(unsigned char *, arg1) + (36), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (36)) + 1u));
L_100f11af: ;
    t14 = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
    *out_eax = eax;
    *out_edx = t14;
    pnx_esp = pnx_sp0_src - 0xcu;
    t15 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (16))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t14));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)(t15));
    if ((int32_t)t15 >= 0) goto L_100f1209;
    eax = t15;
    ecx = t16;
    edx = t17;
    if (eax != 0xffffeb34u) goto L_100f11e2;
    edi = eax;
L_100f1246: ;
    t20 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    xi_st32(XI_PTR(unsigned char *, arg1) + (40), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (36), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)(0u));
    pnx_esp = pnx_sp0_src - 0xcu;
    (PolComBusyClear(t20), 0u);
L_100f125b: ;
    return edi;
L_100f11cb: ;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0xcu;
    t22 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    if (t22 == 0u)
    {
        edi = 0u;
        goto L_100f125b;
    }
    t23 = xi_ld32(XI_PTR(unsigned char *, arg1) + (36)) + 1u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (36), (uint32_t)(t23));
    return 0u;
L_100f11e2: ;
    if ((int32_t)eax < -2047) goto L_100f1204;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (40)) >= 50)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
        goto L_100f1204;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
    xi_st32(XI_PTR(unsigned char *, arg1) + (40), (uint32_t)(ecx + 1u));
    pnx_esp = pnx_sp0_src - 0xcu;
    (XiErrReport(ecx + 1u, eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return 0u;
L_100f1204: ;
    edi = eax;
    loc_10 = eax;
L_100f123a: ;
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t18 = (XiErrDispose(loc_10, eax, 0u, 0u, edi, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t19 = (*out_ecx);
    eax = t18;
    ecx = t19;
L_100f1242: ;
    zf = edi == 0u;
L_100f1244: ;
    if (zf) goto L_100f125b;
    goto L_100f1246;
L_100f1209: ;
    t21 = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
    xi_st32(XI_PTR(unsigned char *, arg1) + (40), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (36), (uint32_t)(t21 + 1u));
    return 0u;
L_100f1219: ;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
    *out_eax = t2;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t4 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (20))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(t2));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 == 0u)
    {
        edi = t4;
        goto L_100f125b;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    edi = t4;
    if (edi == 0xffffeb34u) goto L_100f1242;
    if ((int32_t)edi >= 0)
    {
        zf = edi == 0u;
        goto L_100f1244;
    }
    loc_10 = edi;
    goto L_100f123a;
    return eax;
}

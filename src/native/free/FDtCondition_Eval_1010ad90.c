/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010ad90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtCondition_Eval_1010ad90.h"
#include "FDtCondition_Eval_shared_step_101095d0.h"
#include "GNString__shareData_10109260.h"
#include "GNString_fn_10109110_10109110.h"
#include "NetCellFont_Release_101090a0.h"
#include "fn_103128b2_103128b2.h"

uint32_t FDtCondition_Eval(unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    if (xi_ld32(self + (24)) == 0u) goto L_1010ae77;
    eax = xi_ld32(self + (24));
    if (eax != 1u)
    {
        eax = eax - 1u;
        ebx = in_ebx & 0xffffff00u;
        goto L_1010af7e;
    }
    if (xi_ld32(self + (36)) == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_1010adbf;
    }
    eax = xi_ld32(self + (36));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        goto L_1010adbf;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    eax = ecx;
L_1010adc4: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-20)));
    t1 = (fn_103128b2(eax), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    if (arg1 == 0u)
    {
        esi = t1;
        eax = 0u;
    }
    else
    {
        ecx = t2;
        edx = t3;
        esi = t1;
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) == 0u) goto L_1010adf2;
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) == 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
            goto L_1010adf2;
        }
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(ecx));
        *out_eax = ecx;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        t4 = (fn_103128b2(ecx), 0u);
        eax = t4;
    }
L_1010ae04: ;
    if (xi_ld32(self + (28)) > 5u)
    {
        ebx = in_ebx & 0xffffff00u;
        goto L_1010af7e;
    }
    edi = xi_ld32(self + (28));
    t6 = xi_ld32(XI_PTR(unsigned char *, 0x1010af8cu + edi * 4u));
    switch (t6 - XI_RD)
    {
    case 0x1010ae17u: goto L_1010ae17;
    case 0x1010ae27u: goto L_1010ae27;
    case 0x1010ae37u: goto L_1010ae37;
    case 0x1010ae47u: goto L_1010ae47;
    case 0x1010ae57u: goto L_1010ae57;
    case 0x1010ae67u: goto L_1010ae67;
    default: XI_TRAP(0x1010ae10u, "switch");
    }
    return 0;
L_1010adbf: ;
    eax = 0x103d3c84u;
    goto L_1010adc4;
L_1010adf2: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103d3c84u));
    *out_eax = 0x103d3c84u;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t5 = (fn_103128b2(0x103d3c84u), 0u);
    eax = t5;
    goto L_1010ae04;
L_1010ae17: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    return (eax & 0xffffff00u) | esi == eax;
L_1010ae27: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    return (eax & 0xffffff00u) | esi != eax;
L_1010ae37: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    return (eax & 0xffffff00u) | (int32_t)esi > (int32_t)eax;
L_1010ae47: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    return (eax & 0xffffff00u) | (int32_t)esi >= (int32_t)eax;
L_1010ae57: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    return (eax & 0xffffff00u) | (int32_t)esi < (int32_t)eax;
L_1010ae67: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    return (eax & 0xffffff00u) | (int32_t)esi <= (int32_t)eax;
L_1010ae77: ;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    (GNString_fn_10109110((uint32_t)(uintptr_t)(pnx_sp0 + (-8)), eax, (uint32_t)(uintptr_t)(pnx_sp0 + (-8)), edx, &pnx_callee_eax), 0u);
    t7 = machine_edx;
    if (arg1 == 0u)
    {
        edx = t7;
    }
    else
    {
        edx = t7;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        GNString__shareData(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), arg1, (uint32_t)(uintptr_t)(pnx_sp0 + (-8)), edx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t8 = machine_edx;
        edx = t8;
    }
    if (xi_ld32(self + (28)) > 5u)
    {
        eax = xi_ld32(self + (28));
        ebx = in_ebx & 0xffffff00u;
        goto L_1010af75;
    }
    eax = xi_ld32(self + (28));
    t9 = xi_ld32(XI_PTR(unsigned char *, 0x1010afa4u + eax * 4u));
    switch (t9 - XI_RD)
    {
    case 0x1010aea5u: goto L_1010aea5;
    case 0x1010aecbu: goto L_1010aecb;
    case 0x1010aef1u: goto L_1010aef1;
    case 0x1010af17u: goto L_1010af17;
    case 0x1010af3du: goto L_1010af3d;
    case 0x1010af63u: goto L_1010af63;
    default: XI_TRAP(0x1010ae9eu, "switch");
    }
    return 0;
L_1010aea5: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_ebx = in_ebx & 0xffffff00u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t24 = (uint32_t)(uintptr_t)(FDtCondition_Eval_shared_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x20u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    t25 = machine_edx;
    t26 = (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), edx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    return (t26 & 0xffffff00u) | t24 == 0u;
L_1010aecb: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_ebx = in_ebx & 0xffffff00u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t21 = (uint32_t)(uintptr_t)(FDtCondition_Eval_shared_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x20u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    t22 = machine_edx;
    t23 = (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), edx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    return (t23 & 0xffffff00u) | t21 != 0u;
L_1010aef1: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_ebx = in_ebx & 0xffffff00u;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t18 = (uint32_t)(uintptr_t)(FDtCondition_Eval_shared_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x20u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    t19 = machine_edx;
    t20 = (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), edx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    return (t20 & 0xffffff00u) | (int32_t)t18 > 0;
L_1010af17: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_ebx = in_ebx & 0xffffff00u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t15 = (uint32_t)(uintptr_t)(FDtCondition_Eval_shared_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x20u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    t16 = machine_edx;
    t17 = (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), edx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    return (t17 & 0xffffff00u) | (int32_t)t15 >= 0;
L_1010af3d: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_ebx = in_ebx & 0xffffff00u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t12 = (uint32_t)(uintptr_t)(FDtCondition_Eval_shared_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x20u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    t13 = machine_edx;
    t14 = (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), edx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    return (t14 & 0xffffff00u) | (int32_t)t12 < 0;
L_1010af63: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_ebx = in_ebx & 0xffffff00u;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t10 = (uint32_t)(uintptr_t)(FDtCondition_Eval_shared_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x20u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    t11 = machine_edx;
    eax = t10;
    edx = t11;
    ebx = (in_ebx & 0xffffff00u) | (int32_t)t10 <= 0;
L_1010af75: ;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t27 = (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), edx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    eax = t27;
L_1010af7e: ;
    *out_ebx = in_ebx;
    return (eax & 0xffffff00u) | (uint8_t)ebx;
    return eax;
}

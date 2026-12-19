/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10274210.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqVec_Relink_10274210.h"
#include "Chasm_ToggleLayerState_10273ea0.h"
#include "SqDebug_SetByte14_10285800.h"
#include "SqMatrixConnect_SetCallback_1027e1b0.h"
#include "SqMatrixConnect_UpdateRange_1027e470.h"
#include "sq_debug_printf_102858b0.h"

uint32_t SqVec_Relink(uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg2 != xi_ld32(XI_PTR(unsigned char *, arg1) + (4)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        goto L_1027422a;
    }
    return arg2;
L_1027422a: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (20)) >= 0) goto L_1027427a;
    if (eax == 0xffffffffu) goto L_1027427a;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (24)) <= 0)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
        ebp = 0u;
        goto L_10274256;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
    ebp = 0u;
    edi = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
L_10274242: ;
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (0)) != eax) goto L_1027424b;
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (4)) == arg2) goto L_10274282;
L_1027424b: ;
    if ((int32_t)(ebp + 1u) < (int32_t)ecx)
    {
        ebp = ebp + 1u;
        edi = edi + 0xd8u;
        goto L_10274242;
    }
    ebp = ebp + 1u;
L_10274256: ;
    *out_ecx = ecx;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-20)));
    sq_debug_printf(0x103b2784u, ecx, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t16 = in_ecx;
    t17 = machine_edx;
    t18 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    *out_ebx = arg2;
    *out_ebp = ebp;
    *out_eax = t18;
    *out_ecx = t16;
    *out_edx = t17;
    t19 = Chasm_ToggleLayerState(0u, arg1, t18, 0u, eax, ecx, edi, in_edx, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t20 = in_ecx;
    t21 = machine_edx;
    *out_ebx = arg2;
    *out_ebp = ebp;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-32)));
    t22 = pnx_gcall(0x10273ea0u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), 1u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t18));
    eax = t22;
L_1027427a: ;
    *out_ebx = in_ebx;
    *out_ebp = in_ebp;
    return 0xffffffffu;
L_10274282: ;
    *out_ebx = arg2;
    *out_ebp = ebp;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-8)));
    t1 = pnx_gcall(0x10273ea0u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(eax), 0u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t2 = in_ecx;
    t3 = machine_edx;
    *out_ecx = t2;
    *out_edx = t3;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-28)));
    t4 = (SqMatrixConnect_UpdateRange(edi + 8u, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t5 = in_ecx;
    t6 = machine_edx;
    *out_ecx = t5;
    *out_edx = t6;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-32)));
    t7 = (SqDebug_SetByte14(XI_CAST(uint32_t *, edi + 0x28u), 0xffu), 0u);
    t8 = in_ecx;
    t9 = machine_edx;
    *out_ecx = t8;
    *out_edx = t9;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-40)));
    t10 = (SqMatrixConnect_SetCallback(XI_CAST(uint32_t *, edi + 0x70u), 0x102742e0u, arg1), 0u);
    t11 = in_ecx;
    t12 = machine_edx;
    *out_ecx = t11;
    *out_edx = t12;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-52)));
    t13 = (SqMatrixConnect_UpdateRange(edi + 0x70u, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t14 = in_ecx;
    t15 = machine_edx;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-56)));
    (SqDebug_SetByte14(XI_CAST(uint32_t *, edi + 0x90u), 0xffu), 0u);
    xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(ebp));
    *out_ebx = in_ebx;
    *out_ebp = in_ebp;
    return arg2;
    return eax;
}

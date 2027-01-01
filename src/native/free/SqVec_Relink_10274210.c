/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10274210.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqVec_Relink_10274210.h"
#include "Chasm_ToggleLayerState_10273ea0.h"
#include "SqDebug_SetByte14_10285800.h"
#include "SqMatrixConnect_SetCallback_1027e1b0.h"
#include "SqMatrixConnect_UpdateRange_1027e470.h"
#include "sq_debug_printf_102858b0.h"

uint32_t SqVec_Relink(uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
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

    if (arg2 != xi_ld32(XI_PTR(unsigned char *, arg1 + 4u)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 4u));
        goto L_1027422a;
    }
    return arg2;
L_1027422a: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1 + 0x14u)) >= 0) goto L_1027427a;
    if (eax == 0xffffffffu) goto L_1027427a;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1 + 0x18u)) <= 0)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x18u));
        ebp = 0u;
        goto L_10274256;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x18u));
    ebp = 0u;
    edi = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x20u));
L_10274242: ;
    if (xi_ld32(XI_PTR(unsigned char *, edi)) != eax) goto L_1027424b;
    if (xi_ld32(XI_PTR(unsigned char *, edi + 4u)) == arg2) goto L_10274282;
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
    { xi_st32(pnx_sp0 + (-24), (uint32_t)(eax)); sq_debug_printf(0x103b2784u, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx); }
    t16 = (*out_ecx);
    t17 = (*out_edx);
    t18 = xi_ld32(XI_PTR(unsigned char *, arg1 + 4u));
    *out_ebx = arg2;
    *out_ebp = ebp;
    *out_eax = t18;
    *out_ecx = t16;
    *out_edx = t17;
    { xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103b2784u)); xi_st32(pnx_sp0 + (-24), (uint32_t)(eax)); pnx_callee_eax = (*out_eax); t19 = Chasm_ToggleLayerState(0u, arg1, t18, 0u, reg_edi, reg_esi, reg_esi, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t20 = (*out_ecx);
    t21 = (*out_edx);
    *out_ebx = arg2;
    *out_ebp = ebp;
    { xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1)); xi_st32(pnx_sp0 + (-36), (uint32_t)(t18)); pnx_callee_eax = (*out_eax); t22 = Chasm_ToggleLayerState(0u, arg1, arg2, 1u, reg_edi, reg_esi, reg_esi, (pnx_sp0_src - 0x38u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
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
    { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); t1 = Chasm_ToggleLayerState(0u, arg1, eax, 0u, reg_edi, reg_esi, reg_esi, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    t4 = SqMatrixConnect_UpdateRange(edi + 8u, pnx_callee_st, &pnx_callee_top, 0x27fu);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *out_ecx = t5;
    *out_edx = t6;
    t7 = SqDebug_SetByte14(edi + 0x28u, 0xffu, out_ecx);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    *out_ecx = t8;
    *out_edx = t9;
    { pnx_callee_eax = (*out_eax); t10 = (SqMatrixConnect_SetCallback(edi + 0x70u, 0x102742e0u, arg1, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t11 = (*out_ecx);
    t12 = (*out_edx);
    *out_ecx = t11;
    *out_edx = t12;
    t13 = SqMatrixConnect_UpdateRange(edi + 0x70u, pnx_callee_st, &pnx_callee_top, 0x27fu);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    SqDebug_SetByte14(edi + 0x90u, 0xffu, out_ecx);
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x14u), (uint32_t)(ebp));
    *out_ebx = in_ebx;
    *out_ebp = in_ebp;
    return arg2;
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10077a20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Arg_global_state_routine_a_10077a20.h"
#include "CTkInputCtrl_fn_10159830_10159830.h"
#include "FsMacroContainer_stopMacro_101a1cb0.h"
#include "fn_10312031_10312031.h"

uint32_t Arg_global_state_routine_a(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_22c;
    uint32_t loc_234;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-548), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-552), (uint32_t)(in_edi));
    if (arg2 == 0u) goto L_10077aa5;
    if ((XI_GLOBAL(uint8_t, 0x1047d495u)) == 0u)
    {
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1 + 4u));
        xi_st32(pnx_sp0 + (-556), (uint32_t)(t1));
        xi_st32(pnx_sp0 + (-560), (uint32_t)(0x103551e8u));
        xi_st32(pnx_sp0 + (-564), (uint32_t)(0x10357fc4u));
        xi_st32(pnx_sp0 + (-568), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-544))));
        ecx = t1;
        edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-544));
        loc_22c = t1;
        loc_234 = 0x10357fc4u;
    }
    else
    {
        xi_st32(pnx_sp0 + (-556), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-560), (uint32_t)(0x103551e8u));
        xi_st32(pnx_sp0 + (-564), (uint32_t)(0x10357fe0u));
        xi_st32(pnx_sp0 + (-568), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-544))));
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
        loc_22c = arg2;
        loc_234 = 0x10357fe0u;
    }
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-560), (uint32_t)(0x103551e8u)); xi_st32(pnx_sp0 + (-556), (uint32_t)(loc_22c)); xi_st32(pnx_sp0 + (-552), (uint32_t)(in_edi)); pnx_callee_eax = (*out_eax); t2 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-544)), loc_234, reg_ebp, (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x23cu), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    t3 = (*out_edx);
    t4 = (t2 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047d494u));
    xi_st32(pnx_sp0 + (-556), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-560), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-544))));
    *out_edx = t3;
    t5 = pnx_gcall_at((pnx_sp0_src - 0x228u), 0x10080dc0u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(pnx_sp0_src + (uint32_t)(-544)), t4);
    t6 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x1057876cu)) == 0u)
    {
        eax = t5;
        edx = t6;
        goto L_10077ab9;
    }
    eax = t5;
    ecx = (XI_GLOBAL(uint32_t, 0x1057876cu));
    edx = t6;
    xi_st32(pnx_sp0 + (-556), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-560), (uint32_t)(arg2));
    *out_eax = eax;
    *out_edx = edx;
    t7 = CTkInputCtrl_fn_10159830(XI_CAST(struct CTkInputCtrl *, ecx), arg2, arg1, (pnx_sp0_src - 0x234u), out_ecx, out_edx);
    t8 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-548));
    *out_edi = xi_ld32(pnx_sp0 + (-552));
    *out_edx = t8;
    return t7;
L_10077aa5: ;
    if ((XI_GLOBAL(uint8_t, 0x1047d496u)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047d496u));
        edx = in_edx;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047d496u));
        *out_eax = eax;
        *out_edx = in_edx;
        t9 = FsMacroContainer_stopMacro(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x10662794u))));
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
    }
L_10077ab9: ;
    *out_edx = edx;
    return eax;
}

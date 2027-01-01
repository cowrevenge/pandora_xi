/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10069ad0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_do_script_eval_logical_expression_inner_step_a_shared_step_10069ad0.h"
#include "fn_10312031_10312031.h"
#include "script_eval_logical_expression_inner_step_a_shared_step_10067990.h"

uint32_t script_do_script_eval_logical_expression_inner_step_a_shared_step(unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;

    XI_GLOBAL(uint8_t, 0x1047bf84u) = (uint8_t)(0u);
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) > 4u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
        edx = in_edx;
        goto L_10069b2a;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    switch (eax)
    {
    case 0: case 1: goto L_10069ae6;
    case 2: goto L_10069afd;
    case 4: goto L_10069b19;
    case 3: edx = in_edx; goto L_10069b2a;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_10069ae6: ;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)))));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10352ff0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x1047bf84u));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    *out_edx = in_edx;
    t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    { xi_st32(pnx_sp0 + (-4), (uint32_t)(t5)); pnx_callee_eax = (*out_eax); t6 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), 0x1047bf84u, 0x10352ff0u, reg_ebp, (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
L_10069b2a: ;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x1047bf84u));
    script_eval_logical_expression_inner_step_a_shared_step(XI_CAST(unsigned char *, arg1), 0x1047bf84u, 0u, (*out_eax), reg_edi, edx, reg_esi, (pnx_sp0_src - 0xcu));
    t8 = (*out_edx);
    *out_edx = t8;
    return arg1;
L_10069afd: ;
    xi_stf64(pnx_sp0 + (-8), (double)((double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)))));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x10353bacu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x1047bf84u));
    *out_eax = eax;
    *out_edx = in_edx;
    { xi_st32(pnx_sp0 + (-8), (uint32_t)(cow_dlo((double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)))))); xi_st32(pnx_sp0 + (-4), (uint32_t)(cow_dhi((double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)))))); pnx_callee_eax = (*out_eax); t3 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), 0x1047bf84u, 0x10353bacu, reg_ebp, (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    goto L_10069b2a;
L_10069b19: ;
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    edx = 0x1047bf84u;
L_10069b20: ;
    t2 = xi_ld8(XI_PTR(unsigned char *, ecx));
    xi_st8(XI_PTR(unsigned char *, edx), (uint8_t)((uint8_t)t2));
    if ((uint8_t)t2 != 0u)
    {
        eax = (eax & 0xffffff00u) | t2;
        ecx = ecx + 1u;
        edx = edx + 1u;
        goto L_10069b20;
    }
    eax = (eax & 0xffffff00u) | t2;
    edx = edx + 1u;
    goto L_10069b2a;
    return 0u;
}

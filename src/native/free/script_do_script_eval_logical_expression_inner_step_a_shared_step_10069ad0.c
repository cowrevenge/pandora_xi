/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10069ad0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_do_script_eval_logical_expression_inner_step_a_shared_step_10069ad0.h"
#include "fn_10312031_10312031.h"
#include "script_eval_logical_expression_inner_step_a_shared_step_10067990.h"

uint32_t script_do_script_eval_logical_expression_inner_step_a_shared_step(unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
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
;
    XI_GLOBAL(uint32_t, 0x1047bf84u) = (uint8_t)(0u);
;
    if (xi_ld32(self + (4)) > 4u)
    {
        eax = xi_ld32(self + (4));
        edx = in_edx;
        goto L_10069b2a;
    }
    eax = xi_ld32(self + (4));
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10069b44u + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x10069ae6u: goto L_10069ae6;
    case 0x10069afdu: goto L_10069afd;
    case 0x10069b19u: goto L_10069b19;
    case 0x10069b2au: edx = in_edx; goto L_10069b2a;
    default: XI_TRAP(0x10069adfu, "switch");
    }
    return 0;
L_10069ae6: ;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(xi_ld32(self + (0))));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10352ff0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x1047bf84u));
    *out_eax = xi_ld32(self + (0));
    *out_edx = in_edx;
    t5 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (-20), xi_ld32(pnx_sp0 + (0)));
    t6 = fn_10312031(0u, XI_CAST(unsigned char *, 0x1047bf84u), 0x10352ff0u, t5, eax, in_ebp, ecx, edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    t7 = machine_edx;
    eax = t6;
    edx = t7;
L_10069b2a: ;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x1047bf84u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    script_eval_logical_expression_inner_step_a_shared_step(XI_CAST(unsigned char *, arg1), 0x1047bf84u, 0u, eax, 0u, edx, 0u);
    t8 = machine_edx;
    *out_edx = t8;
    return arg1;
L_10069afd: ;
    xi_stf64(pnx_sp0 + (-8), (double)((double)xi_ldf32(self + (0))));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x10353bacu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x1047bf84u));
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    t3 = fn_10312031(0x1047bf84u, XI_CAST(unsigned char *, 0x10353bacu), (uint32_t)(uintptr_t)(cow_dlo((double)xi_ldf32(self + (0)))), (uint32_t)(uintptr_t)(cow_dhi((double)xi_ldf32(self + (0)))), eax, 0u, ecx, edx, 0u, edx, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    t4 = machine_edx;
    eax = t3;
    edx = t4;
    goto L_10069b2a;
L_10069b19: ;
    ecx = xi_ld32(self + (0));
    edx = 0x1047bf84u;
L_10069b20: ;
    t2 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
    xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)t2));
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
    return eax;
}

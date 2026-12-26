/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10273f60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Chasm_float_math_routine_10273f60.h"
#include "Mdl_global_state_routine_b_1026f6f0.h"

uint32_t Chasm_float_math_routine(uint32_t pnx_entry, uint32_t arg1, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, float arg_0xc, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x2cu;
double d3;
    double d5;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t4;
    ;
;
    switch (pnx_entry)
    {
    case 0x10273f79u: edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10273f79;
    case 0x10273f8du: edx = (*out_edx); esi = machine_esi; goto E_10273f8d;
    case 0x10273fabu: edx = (*out_edx); esi = machine_esi; goto E_10273fab;
    case 0x10273fb8u: edx = (*out_edx); esi = machine_esi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10273fb8;
    default: break;
    }
E_10273f60:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    if ((xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (16)) + arg_0x8 * 0xcu)) & 2u) == 0u)
    {
        loc_4 = in_esi;
    }
    else
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
        esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (16)) + arg_0x8 * 0xcu;
E_10273f79:
        xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
        t1 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t1));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        (Mdl_global_state_routine_b(t1, (uint32_t)(pnx_sp0_src + (uint32_t)(8)), XI_CAST(uint32_t *, 0u), XI_CAST(uint32_t *, 0u), XI_CAST(uint32_t *, 0u), &pnx_callee_eax, &pnx_callee_ecx), pnx_callee_eax);
E_10273f8d:
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        t2 = arg_0x8;
        d3 = (double)arg_0xc;
        xi_stf32(XI_PTR(unsigned char *, t2) + (0), (float)((float)d3));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
        t4 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t4));
        pnx_esp = pnx_sp0_src - 0x18u;
        (Mdl_global_state_routine_b(t4, (uint32_t)(pnx_sp0_src + (uint32_t)(8)), XI_CAST(uint32_t *, 0u), XI_CAST(uint32_t *, 0u), XI_CAST(uint32_t *, 0u), &pnx_callee_eax, &pnx_callee_ecx), pnx_callee_eax);
E_10273fab:
        d5 = (double)arg_0xc;
        xi_stf32(XI_PTR(unsigned char *, arg_0x8) + (0), (float)((float)d5));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
    }
E_10273fb8:
    *out_esi = loc_4;
    return 0u;
    return 0u;
}

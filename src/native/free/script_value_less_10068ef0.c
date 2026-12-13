/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10068ef0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_value_less_10068ef0.h"
#include "CMoSchedularTask_Interpret_forward_helper_shared_step_100699a0.h"
#include "script_value_to_float_100699d0.h"
#include "script_value_to_int_10069970.h"

uint32_t script_value_less(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
double d3;
    double d5;
    uint32_t eax;
    double loc_4_f;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t4;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x10068efdu: eax = in_eax; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10068efd;
    case 0x10068f00u: eax = in_eax; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10068f00;
    case 0x10068f03u: eax = in_eax; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10068f03;
    case 0x10068f0bu: eax = in_eax; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10068f0b;
    case 0x10068f2au: eax = in_eax; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10068f2a;
    case 0x10068f35u: eax = in_eax; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10068f35;
    case 0x10068f3du: eax = in_eax; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10068f3d;
    case 0x10068f5eu: eax = in_eax; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10068f5e;
    default: break;
    }
E_10068ef0:
    if (xi_ld32(self + (4)) == 0u)
    {
        eax = xi_ld32(self + (4));
        goto L_10068f5e;
    }
    eax = xi_ld32(self + (4));
E_10068efd:
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_10068f3d;
    }
    eax = eax - 1u;
E_10068f00:
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_10068f0b;
    }
    eax = eax - 1u;
E_10068f03:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax & 0xffffff00u;
L_10068f0b: ;
E_10068f0b:
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = (uint32_t)(uintptr_t)(script_value_to_float((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_st, &pnx_callee_top, 0u));
    t2 = machine_edx;
    d3 = xi_fpop(pnx_st, pnx_top);
    t4 = script_value_to_float(XI_CAST(unsigned char *, arg1), &pnx_callee_st, &pnx_callee_top, 0u);
    d5 = xi_fpop(pnx_st, pnx_top);
    if (d5 != (double)(float)d3)
    {
        loc_4_f = (double)(float)d3;
        goto L_10068f35;
    }
    loc_4_f = (double)(float)d3;
E_10068f2a:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 1u;
L_10068f35: ;
E_10068f35:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_10068f3d: ;
E_10068f3d:
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t6 = CMoSchedularTask_Interpret_forward_helper_shared_step(XI_CAST(unsigned char *, arg1), 0u, &pnx_callee_st, &pnx_callee_top, 0u);
    t7 = machine_edx;
    t8 = (uint32_t)(uintptr_t)(CMoSchedularTask_Interpret_forward_helper_shared_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, &pnx_callee_st, &pnx_callee_top, 0u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (t8 & 0xffffff00u) | t8 == t6;
L_10068f5e: ;
E_10068f5e:
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t9 = script_value_to_int(XI_CAST(unsigned char *, arg1), 0u, &pnx_callee_st, &pnx_callee_top, 0u);
    t10 = machine_edx;
    t11 = (uint32_t)(uintptr_t)(script_value_to_int((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, &pnx_callee_st, &pnx_callee_top, 0u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (t11 & 0xffffff00u) | t11 == t9;
    return eax;
}

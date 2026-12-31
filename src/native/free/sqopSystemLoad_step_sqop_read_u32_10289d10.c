/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10289d10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqopSystemLoad_step_sqop_read_u32_10289d10.h"
#include "sqop_read_u32_wrapper_1029b510.h"
#include "sqopTrackPreallocate_10289ca0.h"
#include "sqop_read_u32_10289580.h"

uint32_t sqopSystemLoad_step_sqop_read_u32(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x28u;
uint32_t eax;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10289d41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10289d41;
    case 0x10289d5bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_10289d5b;
    case 0x10289d70u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10289d70;
    default: break;
    }
E_10289d10:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    *out_ecx = (uint32_t)(uintptr_t)(self);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    *out_eax = (sqop_read_u32(arg1, arg2, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(8));
    *out_ecx = t1;
    pnx_esp = pnx_sp0_src - 0x14u;
    t3 = (sqop_read_u32((uint32_t)(pnx_sp0_src + (uint32_t)(8)), arg2, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1 + 8u));
    *out_ecx = t4;
    pnx_esp = pnx_sp0_src - 0x1cu;
    *out_eax = (sqop_read_u32(arg1 + 8u, arg2, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) <= 0)
    {
        loc_4 = in_ebx;
        loc_8 = in_ebp;
        loc_c = in_esi;
        loc_10 = in_edi;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
        ecx = t6;
        edx = t7;
E_10289d41:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x0u;
        *out_eax = sqopTrackPreallocate(XI_CAST(unsigned char *, (*out_ecx)), arg1, eax, ebx, edi, edx, (pnx_esp - 0x1cu), arg1, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t8 = (*out_ecx);
        t9 = (*out_edx);
        t10 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
        xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(arg2));
        if ((int32_t)arg2 <= 0)
        {
            loc_4 = in_ebx;
            loc_8 = in_ebp;
            loc_c = in_esi;
            loc_10 = in_edi;
            goto L_10289d70;
        }
        eax = arg2;
        ecx = t8;
        edx = t9;
        ebx = 0u;
        edi = t10;
L_10289d5b: ;
E_10289d5b:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(edi));
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        *out_eax = (sqop_read_u32_wrapper(edi, arg2, (*out_ebx), (*out_esi), pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
        t11 = (*out_ecx);
        t12 = (*out_edx);
        if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (4)))
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
            ecx = t11;
            edx = t12;
            ebx = ebx + 1u;
            edi = edi + 0xcu;
            goto L_10289d5b;
        }
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
    }
L_10289d70: ;
E_10289d70:
    *out_ebx = loc_4;
    *out_esi = loc_c;
    *out_edi = loc_10;
    *out_ebp = loc_8;
    return 0u;
    return eax;
}

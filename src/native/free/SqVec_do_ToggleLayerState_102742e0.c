/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102742e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqVec_do_ToggleLayerState_102742e0.h"
#include "Chasm_ToggleLayerState_10273ea0.h"
#include "Mdl_GetEntryTable_1026f510.h"

uint32_t SqVec_do_ToggleLayerState(uint32_t pnx_entry, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x1cu;
uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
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
    case 0x10274302u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10274302;
    case 0x1027430eu: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1027430e;
    default: break;
    }
E_102742e0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
    t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (20)) * 0xd8u + xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (32)) + 4u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t1));
    t2 = arg_0x8;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t2));
    *out_ecx = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (32));
    *out_edx = t1;
    t3 = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (32));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (20));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    Chasm_ToggleLayerState(0u, t2, t1, 1u, (*out_edi), (*out_esi), (*out_esi), pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    ecx = t5;
    edx = t6;
    esi = t2;
    edi = t4 * 0xd8u + t3;
E_10274302:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    pnx_esp = pnx_sp0_src - 0x14u;
    Mdl_GetEntryTable((uint32_t)(pnx_sp0_src + (uint32_t)(8)), 0u);
E_1027430e:
    t7 = xi_ld32(XI_PTR(unsigned char *, arg_0x8 + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0)) * 0xcu + xi_ld32(XI_PTR(unsigned char *, esi) + (16)) + 4u)) * 0xc0u + 0xa4u));
    t8 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    t9 = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
    t10 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(XI_PTR(unsigned char *, arg_0x8 + xi_ld32(XI_PTR(unsigned char *, t8 * 0xcu + t9 + 4u)) * 0xc0u + 0xacu), (uint32_t)(t7));
    t11 = xi_ld32(XI_PTR(unsigned char *, arg_0x8 + xi_ld32(XI_PTR(unsigned char *, t8 * 0xcu + t9 + 8u)) * 0xc0u + 0xa4u));
    t12 = arg_0x8;
    t13 = xi_ld32(XI_PTR(unsigned char *, t8 * 0xcu + t9 + 8u));
    xi_st32(XI_PTR(unsigned char *, t12 + t13 * 0xc0u + 0xacu), (uint32_t)(t11));
    xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(0xffffffffu));
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edi = t10;
    *out_edx = t7;
    return (uint32_t)(t12 + t13 * 0xc0u);
}

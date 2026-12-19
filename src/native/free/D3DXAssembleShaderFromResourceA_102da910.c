/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102da910.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DXAssembleShaderFromResourceA_102da910.h"
#include "CD3DXAssembler_Assemble_102ecc67.h"
#include "CD3DXAssembler_ctor_102ea7f9.h"
#include "CD3DXAssembler_dtor_102ea8a2.h"
#include "CD3DXResource_Open_102e7337.h"
#include "CD3DXResource_ctor_102e72fd.h"
#include "CD3DXResource_dtor_102e730a.h"

uint32_t D3DXAssembleShaderFromResourceA(uint32_t pnx_entry, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[1132];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 1092;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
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
    case 0x102da924u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-1028)); in_esi = xi_ld32(pnx_sp0 + (-1024)); in_ebx = xi_ld32(pnx_sp0 + (-1020)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-1020)); *out_edi = xi_ld32(pnx_sp0 + (-1028)); *out_esi = xi_ld32(pnx_sp0 + (-1024)); goto E_102da924;
    case 0x102da92fu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; goto E_102da92f;
    case 0x102da938u: edx = (*out_edx); goto E_102da938;
    case 0x102da93au: edx = (*out_edx); goto E_102da93a;
    case 0x102da941u: edx = (*out_edx); goto E_102da941;
    case 0x102da943u: edx = (*out_edx); goto E_102da943;
    case 0x102da94au: edx = (*out_edx); goto E_102da94a;
    case 0x102da94cu: edx = (*out_edx); goto E_102da94c;
    case 0x102da95cu: eax = (*out_eax); edx = (*out_edx); goto E_102da95c;
    case 0x102da960u: eax = (*out_eax); edx = (*out_edx); goto E_102da960;
    case 0x102da97cu: eax = (*out_eax); edx = (*out_edx); goto E_102da97c;
    case 0x102da980u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; goto E_102da980;
    case 0x102da982u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; goto E_102da982;
    case 0x102da98du: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; goto E_102da98d;
    case 0x102da995u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; goto E_102da995;
    default: break;
    }
E_102da910:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-1020), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-1024), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-1028), (uint32_t)(in_edi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-1064), xi_ld32(pnx_sp0 + (-1028)));

    t1 = (CD3DXResource_ctor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)))), 0u);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_102da924:
    *out_ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1028), xi_ld32(pnx_sp0 + (-1028)));

    CD3DXAssembler_ctor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1016))), 0u, 0u, edx, esi, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    edx = t3;
E_102da92f:
    if (arg4 != 0u)
    {
E_102da938:
        xi_st32(XI_PTR(unsigned char *, arg4) + (0), (uint32_t)(0u));
    }
E_102da93a:
    if (arg5 != 0u)
    {
E_102da941:
        xi_st32(XI_PTR(unsigned char *, arg5) + (0), (uint32_t)(0u));
    }
E_102da943:
    if (arg6 != 0u)
    {
E_102da94a:
        xi_st32(XI_PTR(unsigned char *, arg6) + (0), (uint32_t)(0u));
    }
E_102da94c:
    xi_st32(pnx_sp0 + (-1032), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1036), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1040), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-1044), (uint32_t)(arg1));
    *out_eax = arg4;
    xi_st32(pnx_sp0 + (1028), xi_ld32(pnx_sp0 + (-1028)));

    t4 = CD3DXResource_Open(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), arg1, arg2, 0u, 0u, eax, in_ebp, in_ebx, in_edi, edx, esi, in_ebx, in_edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_102da95c:
    if ((int32_t)eax < 0) goto L_102da980;
E_102da960:
    xi_st32(pnx_sp0 + (-1032), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-1036), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-1040), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-1044), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-1048), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-1052), (uint32_t)(0u));
    t6 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-1056), (uint32_t)(t6));
    t7 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-1060), (uint32_t)(t7));
    *out_ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1028), xi_ld32(pnx_sp0 + (-1028)));

    t8 = CD3DXAssembler_Assemble(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1016))), t7, t6, 0u, 1u, arg3, arg4, arg5, arg6, in_fs_base, in_of, in_pf, in_sf, in_zf, in_ebx, in_edi, esi, t7, t6, 0u, 1u, arg3, arg4, arg5, arg6, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
E_102da97c:
    if ((int32_t)eax >= 0)
    {
        esi = 0u;
        goto L_102da982;
    }
L_102da980: ;
E_102da980:
    esi = eax;
L_102da982: ;
E_102da982:
    *out_ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1028), xi_ld32(pnx_sp0 + (-1028)));

    t10 = (CD3DXAssembler_dtor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1016))), 0u, edx, esi, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
E_102da98d:
    xi_st32(pnx_sp0 + (1028), xi_ld32(pnx_sp0 + (-1028)));

    (CD3DXResource_dtor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)))), 0u);
    t12 = (*out_edx);
    edx = t12;
E_102da995:
    *out_ebx = xi_ld32(pnx_sp0 + (-1020));
    *out_esi = xi_ld32(pnx_sp0 + (-1024));
    *out_edi = xi_ld32(pnx_sp0 + (-1028));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return esi;
    return eax;
}

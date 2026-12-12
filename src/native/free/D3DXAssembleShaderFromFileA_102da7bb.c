/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102da7bb.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DXAssembleShaderFromFileA_102da7bb.h"
#include "CD3DXAssembler_ctor_102ea7f9.h"
#include "CD3DXAssembler_dtor_102ea8a2.h"
#include "CD3DXFile_ctor_102e70c5.h"

uint32_t D3DXAssembleShaderFromFileA(uint32_t pnx_entry, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[1136];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 1096;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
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
    case 0x102da7cfu: eax = in_eax; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-1032)); in_esi = xi_ld32(pnx_sp0 + (-1028)); in_ebx = xi_ld32(pnx_sp0 + (-1024)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-1024)); *out_edi = xi_ld32(pnx_sp0 + (-1032)); *out_esi = xi_ld32(pnx_sp0 + (-1028)); goto E_102da7cf;
    case 0x102da7dau: eax = in_eax; edx = machine_edx; edi = machine_edi; goto E_102da7da;
    case 0x102da7e3u: edx = machine_edx; goto E_102da7e3;
    case 0x102da7e5u: edx = machine_edx; goto E_102da7e5;
    case 0x102da7ecu: edx = machine_edx; goto E_102da7ec;
    case 0x102da7eeu: edx = machine_edx; goto E_102da7ee;
    case 0x102da7f5u: edx = machine_edx; goto E_102da7f5;
    case 0x102da7f7u: edx = machine_edx; goto E_102da7f7;
    case 0x102da803u: eax = in_eax; edx = machine_edx; goto E_102da803;
    case 0x102da807u: eax = in_eax; edx = machine_edx; goto E_102da807;
    case 0x102da825u: eax = in_eax; edx = machine_edx; goto E_102da825;
    case 0x102da829u: eax = in_eax; edx = machine_edx; edi = machine_edi; goto E_102da829;
    case 0x102da82bu: eax = in_eax; edx = machine_edx; edi = machine_edi; goto E_102da82b;
    case 0x102da836u: eax = in_eax; edx = machine_edx; edi = machine_edi; goto E_102da836;
    case 0x102da83eu: eax = in_eax; edx = machine_edx; edi = machine_edi; goto E_102da83e;
    default: break;
    }
E_102da7bb:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-1024), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-1028), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-1032), (uint32_t)(in_edi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-1068), xi_ld32(pnx_sp0 + (-1032)));

    t1 = (CD3DXFile_ctor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20)))), 0u);
    t2 = machine_edx;
    eax = t1;
    edx = t2;
E_102da7cf:
    *out_ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1032), xi_ld32(pnx_sp0 + (-1032)));

    CD3DXAssembler_ctor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1020))), 0u, edi, edx, 0u, 0u, edx, &pnx_callee_eax, &pnx_callee_edx);
    t3 = machine_edx;
    edx = t3;
E_102da7da:
    if (arg3 != 0u)
    {
E_102da7e3:
        xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(0u));
    }
E_102da7e5:
    if (arg4 != 0u)
    {
E_102da7ec:
        xi_st32(XI_PTR(unsigned char *, arg4) + (0), (uint32_t)(0u));
    }
E_102da7ee:
    if (arg5 != 0u)
    {
E_102da7f5:
        xi_st32(XI_PTR(unsigned char *, arg5) + (0), (uint32_t)(0u));
    }
E_102da7f7:
    xi_st32(pnx_sp0 + (-1036), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1040), (uint32_t)(arg1));
    *out_eax = arg3;
    xi_st32(pnx_sp0 + (1032), xi_ld32(pnx_sp0 + (-1032)));

    t4 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x102e70d7u)(arg1, 0u);
    t5 = machine_edx;
    eax = t4;
    edx = t5;
E_102da803:
    if ((int32_t)eax < 0) goto L_102da829;
E_102da807:
    xi_st32(pnx_sp0 + (-1036), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-1040), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-1044), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-1048), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-1052), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-1056), (uint32_t)(arg1));
    t6 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-1060), (uint32_t)(t6));
    t7 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-1064), (uint32_t)(t7));
    *out_ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1032), xi_ld32(pnx_sp0 + (-1032)));

    t8 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x102ecc67u)(t7, t6, arg1, 1u, arg2, arg3, arg4, arg5);
    t9 = machine_edx;
    eax = t8;
    edx = t9;
E_102da825:
    if ((int32_t)eax >= 0)
    {
        edi = 0u;
        goto L_102da82b;
    }
L_102da829: ;
E_102da829:
    edi = eax;
L_102da82b: ;
E_102da82b:
    *out_ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1032), xi_ld32(pnx_sp0 + (-1032)));

    t10 = (CD3DXAssembler_dtor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1020))), 0u, edx, 0u, 0u, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t11 = machine_edx;
    eax = t10;
    edx = t11;
E_102da836:
    xi_st32(pnx_sp0 + (1032), xi_ld32(pnx_sp0 + (-1032)));

    ((uint32_t (*)(void))(uintptr_t)0x102e72f2u)();
E_102da83e:
    *out_ebx = xi_ld32(pnx_sp0 + (-1024));
    *out_esi = xi_ld32(pnx_sp0 + (-1028));
    *out_edi = xi_ld32(pnx_sp0 + (-1032));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return edi;
    return eax;
}

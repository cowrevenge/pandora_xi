/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10260ce0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CreatePosPassThru_10260ce0.h"

uint32_t CreatePosPassThru(uint32_t pnx_entry, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_8;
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
    case 0x10260d0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10260d0c;
    case 0x10260d25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10260d25;
    case 0x10260d36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10260d36;
    case 0x10260d5eu: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10260d5e;
    case 0x10260d6bu: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10260d6b;
    case 0x10260d6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10260d6f;
    default: break;
    }
E_10260ce0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (16))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x1034a128u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x1033fb08u));
    xi_st32(XI_PTR(unsigned char *, arg4) + (0), (uint32_t)(0u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (16));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-8)));
    t1 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103294a4u))), 0x10u, 0u, 0u, 0u, 5u, 0x1033fb08u, (uint32_t)(uintptr_t)(arg1), 1u, 0x1034a128u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (16))));   /* ole32.dll!CoCreateInstance */
    t2 = (*out_edx);
    if ((int32_t)t1 < 0)
    {
        eax = t1;
        edx = t2;
        loc_4 = in_esi;
        loc_8 = in_edi;
        goto L_10260d6f;
    }
E_10260d0c:
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x1033e6e8u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg4));
    *out_eax = arg4;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t3 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg4) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), (uint32_t)(uintptr_t)(arg4), 0x1033e6e8u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    t4 = (*out_ecx);
    if ((int32_t)t3 >= 0) goto L_10260d36;
    ecx = t4;
    esi = t3;
E_10260d25:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg4));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg4) + (0));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg4) + (0));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(arg4));
    t6 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edi = xi_ld32(pnx_sp0 + (-8));
    *out_edx = t6;
    return esi;
L_10260d36: ;
E_10260d36:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1));
    *out_eax = arg1;
    *out_edx = arg2;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t7 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (12))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3));
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg1));
    *out_edx = t8;
    t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t9), (uint32_t)(uintptr_t)(arg1));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if ((int32_t)t7 >= 0)
    {
        edx = t11;
        goto L_10260d6b;
    }
    ecx = t10;
    esi = t7;
E_10260d5e:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg4));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg4) + (0));
    t12 = xi_ld32(XI_PTR(unsigned char *, arg4) + (0));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t12) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(arg4));
    t13 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edi = xi_ld32(pnx_sp0 + (-8));
    *out_edx = t13;
    return esi;
L_10260d6b: ;
E_10260d6b:
    xi_st32(XI_PTR(unsigned char *, arg4) + (0), (uint32_t)(arg4));
    eax = 0u;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
L_10260d6f: ;
E_10260d6f:
    *out_esi = loc_4;
    *out_edi = loc_8;
    *out_edx = edx;
    return eax;
    return eax;
}

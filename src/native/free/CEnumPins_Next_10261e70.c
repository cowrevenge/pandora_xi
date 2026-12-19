/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10261e70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CEnumPins_Next_10261e70.h"
#include "CBaseList_AddTailI_10269cb0.h"
#include "CBaseList_FindI_10269bd0.h"
#include "CEnumPins_Refresh_10261ff0.h"

uint32_t CEnumPins_Next(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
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
    if (arg_0xc != 0u) goto L_10261e8a;
    return 0x80004003u;
L_10261e8a: ;
    if (arg4 == 0u) goto L_10261eda;
    xi_st32(XI_PTR(unsigned char *, arg4) + (0), (uint32_t)(0u));
L_10261e98: ;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (12))) + (0));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (12))) + (0));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-20)));
    t3 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (20))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t2));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3 != xi_ld32(XI_PTR(unsigned char *, arg1) + (16)))
    {
        ecx = t4;
        edx = t5;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        (CEnumPins_Refresh(arg1, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    }
    if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) - xi_ld32(XI_PTR(unsigned char *, arg1) + (4))) >= (int32_t)arg2)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        ebp = arg2;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) - xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        ebp = eax;
    }
    if (ebp != 0u)
    {
        loc_4 = 0u;
        goto L_10261eee;
    }
    *out_edx = edx;
    return 1u;
L_10261eda: ;
    if (arg2 <= 1u) goto L_10261e98;
    return 0x80070057u;
L_10261eee: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) == xi_ld32(XI_PTR(unsigned char *, arg1) + (4))) goto L_10261f4c;
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(eax + 1u));
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t6) + (0));
    t7 = xi_ld32(XI_PTR(unsigned char *, t6) + (0));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t8 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (28))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)(eax));
    t9 = (*out_edx);
    if (t8 == 0u)
    {
        edx = t9;
        goto L_10261f71;
    }
    edx = t9;
    esi = t8;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t10 = CBaseList_FindI(0u, XI_CAST(unsigned char *, arg1 + 0x18u), esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    if (t10 == 0u)
    {
        t11 = arg_0xc;
        xi_st32(XI_PTR(unsigned char *, t11) + (0), (uint32_t)(esi + 0xcu));
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (12))) + (4))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t11), (uint32_t)(uintptr_t)(esi + 0xcu));
        t12 = arg_0xc + 4u;
        arg_0xc = (uint32_t)(t12);
        (CBaseList_AddTailI(0u, XI_CAST(unsigned char *, arg1 + 0x18u), esi, t12, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        ebp = ebp - 1u;
        loc_4 = loc_4 + 1u;
    }
    if (ebp != 0u) goto L_10261eee;
L_10261f4c: ;
    if (arg4 != 0u)
    {
        xi_st32(XI_PTR(unsigned char *, arg4) + (0), (uint32_t)(loc_4));
    }
    *out_edx = loc_4;
    return arg2 != loc_4;
L_10261f71: ;
    *out_edx = edx;
    return 0x80040203u;
    return eax;
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102653e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMemAllocator_SetProperties_102653e0.h"

uint32_t CMemAllocator_SetProperties(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[128];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 88;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_edi));
    if (arg_0xc != 0u)
    {
        edi = arg_0xc;
        goto L_102653fe;
    }
    return 0x80004003u;
L_102653fe: ;
    if (arg1 == 0xcu)
    {
        ebx = 0u;
    }
    else
    {
        ebx = arg1 + 4u;
    }
    xi_st32(pnx_sp0 + (-56), (uint32_t)(ebx));
    arg_0xc = (uint32_t)(ebx);
    xi_st32(pnx_sp0 + (-60), xi_ld32(pnx_sp0 + (-52)));
    pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1032918cu))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(ebx));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    xi_st32(XI_PTR(unsigned char *, edi) + (4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, edi) + (8), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, edi) + (12), (uint32_t)(0u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
    *out_edx = edi;
    t1 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329224u))), 0x10u, 0u, 0u, 0u, 2u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    t2 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (8)) == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_102654e8;
    }
    ebp = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
    if ((ebp - 1u & xi_ld32(pnx_sp0 + (-8))) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-8));
        edx = ebp - 1u;
        goto L_102654e8;
    }
    eax = xi_ld32(pnx_sp0 + (-8));
    edx = ebp - 1u;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (68)) != 1u) goto L_1026546f;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(ebx));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
    pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329188u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(ebx));
    t3 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-40));
    *out_esi = xi_ld32(pnx_sp0 + (-48));
    *out_edi = xi_ld32(pnx_sp0 + (-52));
    *out_ebp = xi_ld32(pnx_sp0 + (-44));
    *out_edx = t3;
    return 0x8004020fu;
L_1026546f: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (32)) >= (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (48))) goto L_1026548f;
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
    edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (48));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(ebx));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
    pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329188u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(ebx));
    t4 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-40));
    *out_esi = xi_ld32(pnx_sp0 + (-48));
    *out_edi = xi_ld32(pnx_sp0 + (-52));
    *out_ebp = xi_ld32(pnx_sp0 + (-44));
    *out_edx = t4;
    return 0x80040210u;
L_1026548f: ;
    t5 = xi_ld32(XI_PTR(unsigned char *, arg2) + (12)) + xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
    t6 = xi_divs(t5, ebp);
    t7 = xi_mods(t5, ebp);
    if (t7 == 0u)
    {
        ebx = t5;
    }
    else
    {
        edx = t7;
        ebx = t5;
        ebx = ebp + ebx - edx;
    }
    t8 = ebx - xi_ld32(XI_PTR(unsigned char *, arg2) + (12));
    t9 = xi_ld32(XI_PTR(unsigned char *, arg2) + (12));
    xi_st32(XI_PTR(unsigned char *, arg1) + (52), (uint32_t)(t8));
    xi_st32(XI_PTR(unsigned char *, edi) + (4), (uint32_t)(t8));
    t10 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    xi_st32(XI_PTR(unsigned char *, arg1) + (44), (uint32_t)(t10));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(t10));
    t11 = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
    xi_st32(XI_PTR(unsigned char *, arg1) + (56), (uint32_t)(t11));
    xi_st32(XI_PTR(unsigned char *, edi) + (8), (uint32_t)(t11));
    t12 = xi_ld32(XI_PTR(unsigned char *, arg2) + (12));
    xi_st32(XI_PTR(unsigned char *, arg1) + (60), (uint32_t)(t12));
    xi_st32(XI_PTR(unsigned char *, edi) + (12), (uint32_t)(t12));
    t13 = arg_0xc;
    xi_st32(XI_PTR(unsigned char *, arg1) + (64), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t13));
    *out_edx = t9;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
    pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329188u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t13), (uint32_t)(uintptr_t)(t13));
    t14 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-40));
    *out_esi = xi_ld32(pnx_sp0 + (-48));
    *out_edi = xi_ld32(pnx_sp0 + (-52));
    *out_ebp = xi_ld32(pnx_sp0 + (-44));
    *out_edx = t14;
    return 0u;
L_102654e8: ;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(ebx));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
    pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329188u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(ebx));
    t15 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-40));
    *out_esi = xi_ld32(pnx_sp0 + (-48));
    *out_edi = xi_ld32(pnx_sp0 + (-52));
    *out_ebp = xi_ld32(pnx_sp0 + (-44));
    *out_edx = t15;
    return 0x8004020eu;
    return eax;
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10253040.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StTriggerItemResolve_10253040.h"
#include "MeshResourceMng_ResolveTree_10073430.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"
#include "YmResource_AddRef_10071e90.h"
#include "sqMemFree_10276110.h"

void StTriggerItemResolve(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t eax;
    uint32_t ecx;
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
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    if ((int32_t)arg2 <= 0) goto L_102530bc;
    if ((xi_ld8(XI_PTR(unsigned char *, arg3) + (0)) & 0x10u) != 0u) goto L_102530bc;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8));
    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x1047d128u));
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-12)));
    t2 = (MeshResourceMng_ResolveTree(0u, XI_CAST(unsigned char *, t1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8)), arg1, 0u, eax, in_ebp, in_ebx, t1, in_edi, edx, in_esi, in_ebp, in_ebx, in_edi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    t5 = xi_ld32(XI_PTR(unsigned char *, t2) + (0));
    xi_st32(XI_PTR(unsigned char *, arg3) + (20), (uint32_t)(t5));
    if (t5 == 0u)
    {
        ecx = t3;
        edx = t4;
    }
    else
    {
        eax = t5;
        ecx = t3;
        edx = t4;
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u)
        {
            xi_st32(pnx_sp0 + (-16), (uint32_t)(eax));
            t6 = xi_ld32(XI_PTR(unsigned char *, arg3) + (12));
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
            t7 = (YmResourceFile_fn_10072fb0(eax, &pnx_callee_eax), 0u);
            xi_st32(XI_PTR(unsigned char *, t7) + (52), (uint32_t)(t6));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, arg3) + (20));
            t8 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg3) + (20))) + (0));
            t9 = xi_ld32(XI_PTR(unsigned char *, arg3) + (20));
            (YmResource_AddRef(t8, t7, t8, (*out_edx), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t10 = (*out_ecx);
            t11 = (*out_edx);
            ecx = t10;
            edx = t11;
        }
    }
    if (arg1 != 0u)
    {
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0x5du));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0x10389ca0u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        sqMemFree(arg1, 0x10389ca0u, 0x5du, 0u, eax, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t12 = (*out_edx);
        edx = t12;
    }
    t13 = (xi_ld32(XI_PTR(unsigned char *, arg3) + (0)) & 0xffffff00u) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, arg3) + (0)) | 4u);
    xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(t13));
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    *out_edx = edx;
    return;
L_102530bc: ;
    if (arg1 == 0u)
    {
        edx = in_edx;
    }
    else
    {
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0x47u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0x10389ca0u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        sqMemFree(arg1, 0x10389ca0u, 0x47u, 0u, eax, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t14 = (*out_edx);
        edx = t14;
    }
    t15 = (xi_ld32(XI_PTR(unsigned char *, arg3) + (0)) & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, arg3) + (0)) & 0xefu);
    xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(t15));
    *out_edx = edx;
    return;
}

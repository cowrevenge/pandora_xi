/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10269410.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CCmdQueue_Remove_10269410.h"
#include "CBaseList_GetI_10269bb0.h"
#include "CBaseList_GetNextI_10269b90.h"
#include "CBaseList_RemoveI_10269c30.h"
#include "CCmdQueue_SetTimeAdvise_10269570.h"

uint32_t CCmdQueue_Remove(unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[116];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 76;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10328018u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-48), xi_ld32(pnx_sp0 + (-40)));
    pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1032918cu))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 8u)));
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (48)) != 0u)
    {
        edx = t2;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38u);
    }
    else
    {
        edx = t2;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x20u);
    }
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-24), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        ecx = 0u;
        goto L_10269490;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    loc_18 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
L_10269461: ;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
    *out_ecx = esi;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    t3 = (CBaseList_GetI(eax, &pnx_callee_eax), 0u);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3 == arg1)
    {
        ecx = t4;
        edx = t5;
        goto L_10269488;
    }
    edx = t5;
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    *out_ecx = esi;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    (CBaseList_GetNextI(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))), &pnx_callee_eax), 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (xi_ld32(pnx_sp0 + (-24)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-24));
        edx = t7;
        goto L_10269461;
    }
    eax = xi_ld32(pnx_sp0 + (-24));
    ecx = t6;
    edx = t7;
    esi = 0x80040216u;
L_102694b4: ;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329188u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 8u)));
    t14 = (*out_edx);
    t15 = xi_ld32(pnx_sp0 + (-12));
    t16 = xi_ld32(pnx_sp0 + (-28));
    t17 = xi_ld32(pnx_sp0 + (-32));
    t18 = xi_ld32(pnx_sp0 + (-36));
    t19 = xi_ld32(pnx_sp0 + (-40));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t15));
    *out_ebx = t16;
    *out_esi = t18;
    *out_edi = t19;
    *out_ebp = t17;
    *out_edx = t14;
    return esi;
L_10269488: ;
    if (xi_ld32(pnx_sp0 + (-24)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-24));
        goto L_10269497;
    }
    eax = xi_ld32(pnx_sp0 + (-24));
L_10269490: ;
    esi = 0x80040216u;
    loc_1c = in_ebx;
    loc_20 = in_ebp;
    loc_24 = in_esi;
    loc_28 = in_edi;
    goto L_102694b4;
L_10269497: ;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    CBaseList_RemoveI(XI_CAST(unsigned char *, esi), eax);
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1 + 0xcu));
    *out_eax = arg1 + 0xcu;
    *out_edx = t8;
    t9 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (12))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (12))), (uint32_t)(uintptr_t)(arg1 + 0xcu));
    t10 = (*out_edx);
    t11 = (uint32_t)(uintptr_t)((CCmdQueue_SetTimeAdvise((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t10, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
    esi = xi_ld32(pnx_sp0 + (-20));
    goto L_102694b4;
    return eax;
}

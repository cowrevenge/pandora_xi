/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10126970.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkEventCtrl_RemoveData_10126970.h"
#include "CTkMenuMng_fn_10126580_10126580.h"
#include "CTkObList_GetAt_10126460.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"
#include "CTkObject_dtor_10126330.h"
#include "operator_delete_10311bf0.h"

void CTkEventCtrl_RemoveData(unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-24), xi_ld32(pnx_sp0 + (-16)));
    t1 = (uint32_t)(uintptr_t)((CTkObList_GetHeadPosition((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t1));
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
        loc_4 = t1;
L_10126987: ;
        xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t3 = CTkObList_GetNext((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), edx, (uint32_t *)(uintptr_t)(out_edx));
        t4 = (*out_edx);
        if (arg1 == t3)
        {
            edx = t4;
            edi = eax;
            eax = t3;
            goto L_101269a3;
        }
        edx = t4;
        if (xi_ld32(pnx_sp0 + (-4)) != 0u)
        {
            eax = xi_ld32(pnx_sp0 + (-4));
            goto L_10126987;
        }
        eax = xi_ld32(pnx_sp0 + (-4));
    }
L_101269bf: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t12 = (uint32_t)(uintptr_t)((CTkObList_GetHeadPosition((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t13 = (*out_edx);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t12));
    if (t12 == 0u)
    {
        eax = t12;
        loc_4 = t12;
        goto L_101269e0;
    }
    eax = t12;
    edx = t13;
    loc_4 = t12;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t14 = (CTkObList_GetAt(eax, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    xi_st32(self + (28), (uint32_t)(t14));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_ebp = xi_ld32(pnx_sp0 + (-8));
    return;
L_101269a3: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t5 = (uint32_t)(uintptr_t)((CTkMenuMng_fn_10126580((struct CTkMenuMng *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edi, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t6 = (*out_edx);
    if (arg1 == 0u)
    {
        eax = t5;
        edx = t6;
    }
    else
    {
        eax = t5;
        edx = t6;
        *out_eax = eax;
        *out_ecx = arg1;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t7 = (CTkObject_dtor(), 0u);
        t8 = (*out_ecx);
        t9 = (*out_edx);
        xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1));
        t10 = operator_delete(arg1, (*out_eax));
        t11 = (*out_edx);
        eax = t10;
        edx = t11;
    }
    goto L_101269bf;
L_101269e0: ;
    t15 = xi_ld32(self + (48));
    xi_st32(self + (28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t15) + (0))) + (76))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t15));
    t16 = xi_ld32(pnx_sp0 + (-12));
    t17 = xi_ld32(pnx_sp0 + (-16));
    XI_GLOBAL(uint8_t, 0x10488208u) = (uint8_t)(0u);
;
    *out_esi = t16;
    *out_edi = t17;
    *out_ebp = xi_ld32(pnx_sp0 + (-8));
    return;
}

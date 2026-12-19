/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010c000.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtBrowser_do_text_ctor_1010c000.h"
#include "BuildReportAttrLine_do__copyData_1010c4d0.h"
#include "FDtBrowser_do__InputCB_shared_step_1010bda0.h"
#include "GNString_ctor_RC8GNString_101091b0.h"
#include "GNString_fn_10109110_10109110.h"
#include "NetCellFont_Release_101090a0.h"
#include "fn_1010c7c0_1010c7c0.h"
#include "std_string_assign_cstr_101093b0.h"

void FDtBrowser_do_text_ctor(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[132];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 92;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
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
    xi_st32(pnx_sp0 + (-36), (uint32_t)(uintptr_t)(self));
    edx = in_edx;
    edi = xi_ld32(XI_PTR(unsigned char *, arg1) + (84));
L_1010c016: ;
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (4)) == 0u) goto L_1010c185;
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (8)) == 0u) goto L_1010c185;
    *out_edx = edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(pnx_sp0 + (-64), xi_ld32(pnx_sp0 + (-52)));
    t2 = (GNString_fn_10109110((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    (BuildReportAttrLine_do__copyData(XI_CAST(unsigned char *, t1), (uint32_t)(uintptr_t)(pnx_sp0 + (-24)), ebx, edi, esi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
    t4 = (GNString_ctor_RC8GNString((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))), edx, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x10354054u));
    *out_edx = t7;
    (std_string_assign_cstr(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), 0x10354054u, in_df, eax, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (12)) != 0u)
    {
        edx = t8;
        *out_edx = edx;
        t10 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
        t11 = (GNString_fn_10109110((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t12 = (*out_edx);
        xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
        (BuildReportAttrLine_do__copyData(XI_CAST(unsigned char *, t10 + 0xcu), (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), ebx, edi, esi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
        t13 = (GNString_ctor_RC8GNString((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t14 = (*out_edx);
        *out_edx = t14;
        (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), edx, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t15 = (*out_edx);
        if (xi_ld32(pnx_sp0 + (-4)) == 0u)
        {
            edx = t15;
            eax = 0u;
        }
        else
        {
            eax = xi_ld32(pnx_sp0 + (-4));
            edx = t15;
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        }
        xi_st32(pnx_sp0 + (-56), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
        t16 = (std_string_assign_cstr(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), eax, in_df, eax, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t17 = (*out_edx);
        *out_edx = t17;
        (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), edx, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t18 = (*out_edx);
        edx = t18;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        edx = t8;
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0x10353e0cu));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
        (std_string_assign_cstr(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), 0x10353e0cu, in_df, eax, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t9 = (*out_edx);
        edx = t9;
    }
    xi_st32(pnx_sp0 + (-56), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
    t19 = fn_1010c7c0(0u, XI_CAST(unsigned char *, arg2), 0u, 8u, in_df, in_ebp, ebx, edi, edx, esi, ebx, edi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t20 = (*out_edx);
    if (t19 == 0u)
    {
        eax = t19;
        edx = t20;
    }
    else
    {
        eax = t19;
        edx = t20;
        if (xi_ld32(XI_PTR(unsigned char *, arg2) + (8)) == 0u)
        {
            ebx = 0u;
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
            ebx = eax - ecx;
        }
        xi_st32(pnx_sp0 + (-56), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0xff000200u));
        xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
        t21 = fn_1010c7c0(0u, XI_CAST(unsigned char *, arg2), 0u, 4u, in_df, in_ebp, ebx, edi, edx, esi, ebx, edi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t22 = (*out_edx);
        if (t21 == 0u)
        {
            edx = t22;
        }
        else
        {
            edx = t22;
            esi = t21;
            xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(arg3));
            xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
            t23 = FDtBrowser_do__InputCB_shared_step(0u, arg3, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), in_df, in_ebp, ebx, edi, esi, in_zf, ebx, edi, esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t24 = ((xi_ld32(XI_PTR(unsigned char *, esi) + (0)) ^ t23) & 0x7fffffffu) ^ xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t24));
            t25 = (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (24)) == 0u) << 0x1fu;
            t26 = ((t25 ^ t24) & 0x7fffffffu) ^ t25;
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t26));
            edx = t26;
        }
        xi_st32(pnx_sp0 + (-56), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
        t27 = fn_1010c7c0(0u, XI_CAST(unsigned char *, arg2), 0u, 4u, in_df, in_ebp, ebx, edi, edx, esi, ebx, edi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t28 = (*out_edx);
        if (t27 == 0u)
        {
            edx = t28;
        }
        else
        {
            eax = t27;
            edx = t28;
            xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0xff00ff00u));
        }
        t29 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4)) - ebx;
        xi_st32(XI_PTR(unsigned char *, ebx + xi_ld32(XI_PTR(unsigned char *, arg2) + (8)) + 4u), (uint32_t)(t29));
        eax = t29;
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
    (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), edx, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t30 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (8)) == 0u)
    {
        edx = t30;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (8));
        edx = t30;
        edi = eax;
    }
    goto L_1010c016;
L_1010c185: ;
    return;
}

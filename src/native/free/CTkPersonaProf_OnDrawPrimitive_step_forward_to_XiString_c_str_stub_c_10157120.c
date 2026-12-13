/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10157120.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPersonaProf_OnDrawPrimitive_step_forward_to_XiString_c_str_stub_c_10157120.h"
#include "CTkPersonaProf_do_GetRowInfo_10156fd0.h"
#include "DmsgTextSubC_wraps_dtor_10258650.h"
#include "DmsgTextSubE_wraps_dtor_10258860.h"
#include "DmsgTextSubG_wraps_dtor_10258a20.h"
#include "DmsgTextSubI_wraps_dtor_10258be0.h"
#include "DmsgText_GetText14_10258af0.h"
#include "KaBuffData_ctor_wrapper_d_10258a60.h"
#include "KaBuffData_ctor_wrapper_e_102586b0.h"
#include "KaBuffData_ctor_wrapper_f_10258c20.h"
#include "KaBuffData_ctor_wrapper_g_102588a0.h"
#include "XiString_c_str_wrapper_a_10258730.h"
#include "fn_10312090_10312090.h"
#include "forward_to_XiString_c_str_stub_a_10258910.h"
#include "forward_to_XiString_c_str_stub_c_10258c50.h"

uint32_t CTkPersonaProf_OnDrawPrimitive_step_forward_to_XiString_c_str_stub_c(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[124];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 84;
uint32_t cf;
    uint32_t eax;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
        edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
        goto L_10157147;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
    edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
    if (eax == 2u) goto L_10157140;
    if (eax != 3u)
    {
        cf = eax < 3u;
        zf = eax == 3u;
        goto L_1015714a;
    }
L_10157140: ;
    eax = 1u;
L_10157150: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x101572acu + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x10157157u: goto L_10157157;
    case 0x101571aau: goto L_101571aa;
    case 0x101571fdu: goto L_101571fd;
    case 0x1015724bu: goto L_1015724b;
    default: XI_TRAP(0x10157150u, "switch");
    }
    return 0;
L_10157147: ;
    cf = eax < 3u;
    zf = eax == 3u;
L_1015714a: ;
    if (!cf && !zf) goto L_1015729e;
    goto L_10157150;
L_10157157: ;
    xi_st32(pnx_sp0 + (-56), xi_ld32(pnx_sp0 + (-36)));
    (KaBuffData_ctor_wrapper_f((uint32_t)(uintptr_t)(pnx_sp0 + (-32)), eax, (uint32_t)(uintptr_t)(pnx_sp0 + (-32)), edx, &pnx_callee_eax), 0u);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    *out_eax = arg4;
    t19 = (uint32_t)(uintptr_t)(CTkPersonaProf_do_GetRowInfo((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), arg3, arg4, eax, 0u, (uint32_t)(uintptr_t)(self), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    t20 = machine_edx;
    if (t19 == 0u)
    {
        eax = t19;
        edx = t20;
        esi = t19;
    }
    else
    {
        edx = t20;
        esi = t19;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(arg2));
        *out_eax = arg2;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-40)));
        t21 = (forward_to_XiString_c_str_stub_c(eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), edx), 0u);
        t22 = machine_edx;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t21));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
        *out_edx = t22;
        xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-36)));
        t23 = fn_10312090(arg1, t21, arg2, t21, machine_edx, &pnx_callee_edx);
        t24 = machine_edx;
        eax = t23;
        edx = t24;
    }
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
    (DmsgTextSubI_wraps_dtor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), eax, (uint32_t)(uintptr_t)(pnx_sp0 + (-32)), edx), 0u);
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    return esi;
L_101571aa: ;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
    (KaBuffData_ctor_wrapper_g((uint32_t)(uintptr_t)(pnx_sp0 + (-32)), eax, (uint32_t)(uintptr_t)(pnx_sp0 + (-32)), edx, &pnx_callee_eax), 0u);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    *out_eax = arg3;
    t12 = (uint32_t)(uintptr_t)(CTkPersonaProf_do_GetRowInfo((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), arg3, arg4, eax, 0u, (uint32_t)(uintptr_t)(self), 0u, arg4, esi, arg4, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    t13 = machine_edx;
    if (t12 == 0u)
    {
        eax = t12;
        edx = t13;
        esi = t12;
    }
    else
    {
        eax = t12;
        esi = t12;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(arg2));
        *out_eax = eax;
        *out_edx = arg2;
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-40)));
        t14 = (forward_to_XiString_c_str_stub_a(eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), edx), 0u);
        t15 = in_ecx;
        t16 = machine_edx;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t14));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
        *out_edx = t16;
        xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-36)));
        t17 = fn_10312090(arg1, t14, arg2, arg1, machine_edx, &pnx_callee_edx);
        t18 = machine_edx;
        eax = t17;
        edx = t18;
    }
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
    (DmsgTextSubE_wraps_dtor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), eax, (uint32_t)(uintptr_t)(pnx_sp0 + (-32)), edx), 0u);
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    return esi;
L_101571fd: ;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
    (KaBuffData_ctor_wrapper_e((uint32_t)(uintptr_t)(pnx_sp0 + (-32)), eax, (uint32_t)(uintptr_t)(pnx_sp0 + (-32)), edx, &pnx_callee_eax), 0u);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    t8 = (uint32_t)(uintptr_t)(CTkPersonaProf_do_GetRowInfo((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), arg3, arg4, eax, 0u, (uint32_t)(uintptr_t)(self), 0u, arg3, esi, arg3, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    t9 = machine_edx;
    if (t8 == 0u)
    {
        eax = t8;
        edx = t9;
        esi = t8;
    }
    else
    {
        eax = t8;
        esi = t8;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0xffffffffu));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(arg1));
        *out_eax = eax;
        *out_edx = arg1;
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
        t10 = (XiString_c_str_wrapper_a(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), arg1, arg2, 0xffffffffu, 0u), 0u);
        t11 = machine_edx;
        eax = t10;
        edx = t11;
    }
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
    (DmsgTextSubC_wraps_dtor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), eax, (uint32_t)(uintptr_t)(pnx_sp0 + (-32)), edx), 0u);
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    return esi;
L_1015724b: ;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
    (KaBuffData_ctor_wrapper_d((uint32_t)(uintptr_t)(pnx_sp0 + (-32)), eax, (uint32_t)(uintptr_t)(pnx_sp0 + (-32)), edx, &pnx_callee_eax), 0u);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    *out_eax = arg4;
    t2 = (uint32_t)(uintptr_t)(CTkPersonaProf_do_GetRowInfo((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), arg3, arg4, eax, 0u, (uint32_t)(uintptr_t)(self), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    t3 = machine_edx;
    if (t2 == 0u)
    {
        eax = t2;
        edx = t3;
        esi = t2;
    }
    else
    {
        edx = t3;
        esi = t2;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(arg2));
        *out_eax = arg2;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-40)));
        t4 = (DmsgText_GetText14(eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), edx), 0u);
        t5 = machine_edx;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t4));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
        *out_edx = t5;
        xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-36)));
        t6 = fn_10312090(arg1, t4, arg2, t4, machine_edx, &pnx_callee_edx);
        t7 = machine_edx;
        eax = t6;
        edx = t7;
    }
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
    (DmsgTextSubG_wraps_dtor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), eax, (uint32_t)(uintptr_t)(pnx_sp0 + (-32)), edx), 0u);
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    return esi;
L_1015729e: ;
    return arg4;
    return eax;
}

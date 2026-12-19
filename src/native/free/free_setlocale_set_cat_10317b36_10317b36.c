/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10317b36.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_setlocale_set_cat_10317b36_10317b36.h"
#include "fn_10312eed_10312eed.h"
#include "fn_10312fd6_10312fd6.h"
#include "fn_10317480_10317480.h"
#include "fn_10317500_10317500.h"
#include "free_expandlocale_10317d0a_10317d0a.h"

uint32_t free_setlocale_set_cat_10317b36(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    unsigned char pnx_frame[284];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 244;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_ac;
    uint32_t loc_b0;
    uint32_t loc_b4;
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
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(in_edi));
    t1 = arg_0x4;
    xi_st32(pnx_sp0 + (-184), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-188), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
    xi_st32(pnx_sp0 + (-192), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
    xi_st32(pnx_sp0 + (-196), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168))));
    t2 = arg_0x8;
    xi_st32(pnx_sp0 + (-200), (uint32_t)(t2));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-216), xi_ld32(pnx_sp0 + (-184)));
    t3 = free_expandlocale_10317d0a(t2, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28)), 0u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168)), 0u, ebx, edi, esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168)), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3 == 0u)
    {
        loc_4 = in_ebp;
        loc_ac = in_ebx;
        loc_b0 = in_esi;
        loc_b4 = in_edi;
        goto L_10317c30;
    }
    ecx = t4;
    edx = t5;
    edi = t1;
    xi_st32(pnx_sp0 + (-184), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168))));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (184), xi_ld32(pnx_sp0 + (-180)));
    t6 = fn_10317480((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168)), (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-188), (uint32_t)(t6 + 1u));
    *out_eax = t6 + 1u;
    xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-176)));
    t9 = fn_10312fd6(t6 + 1u);
    t10 = (*out_edx);
    arg_0x8 = (uint32_t)(t9);
    if (t9 == 0u)
    {
        loc_4 = in_ebp;
        loc_ac = in_ebx;
        loc_b0 = in_esi;
        loc_b4 = in_edi;
        goto L_10317c30;
    }
    edx = t10;
    xi_st32(pnx_sp0 + (-184), (uint32_t)(6u));
    t11 = xi_ld32(XI_PTR(unsigned char *, 0x103d0734u + edi * 0xcu));
    arg_0x4 = (uint32_t)(t11);
    t12 = xi_ld32(XI_PTR(unsigned char *, 0x109b27b0u + edi * 4u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t12));
    t13 = 0x109b29f8u + edi * 6u;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t13));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(t13));
    xi_st32(pnx_sp0 + (-192), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (176), xi_ld32(pnx_sp0 + (-172)));
    pnx_gcall(0x103169e0u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-36))), (uint32_t)(uintptr_t)(t13), 6u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-180))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-176))));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-8), (uint32_t)((XI_GLOBAL(uint32_t, 0x109b27c8u))));
    xi_st32(pnx_sp0 + (-196), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168))));
    t16 = arg_0x8;
    xi_st32(pnx_sp0 + (-200), (uint32_t)(t16));
    *out_edi = edi;
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168));
    *out_ecx = t14;
    t17 = (XI_GLOBAL(uint32_t, 0x109b27c8u));
    xi_st32(pnx_sp0 + (172), xi_ld32(pnx_sp0 + (-188)));
    t18 = fn_10317500(XI_CAST(unsigned char *, (*out_ecx)), t16, (*out_eax), edi, t15, &pnx_callee_edi);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    t21 = machine_edi;
    xi_st32(XI_PTR(unsigned char *, 0x103d0734u + edi * 0xcu), (uint32_t)(t18));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(6u));
    t22 = xi_ld16(pnx_sp0 + (-20));
    xi_st32(XI_PTR(unsigned char *, 0x109b27b0u + edi * 4u), (uint32_t)(t22));
    xi_st32(pnx_sp0 + (-208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
    t23 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(t23));
    *out_ecx = t19;
    *out_edx = t20;
    xi_st32(pnx_sp0 + (188), xi_ld32(pnx_sp0 + (-192)));
    pnx_gcall(0x103169e0u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t23), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-20))), 6u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-200))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-168))));
    t24 = (*out_ecx);
    t25 = (*out_edx);
    if (t21 != 2u)
    {
        eax = xi_ld32(pnx_sp0 + (-28));
        ecx = t24;
        edx = t25;
        ebx = 0x109b27b0u + edi * 4u;
        esi = edi * 0xcu;
        edi = t21;
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-28));
        ecx = t24;
        edx = t25;
        ebx = 0x109b27b0u + edi * 4u;
        esi = edi * 0xcu;
        edi = t21;
        XI_GLOBAL(uint32_t, 0x109b27c8u) = (uint32_t)(eax);
;
    }
    if (edi == 1u)
    {
        XI_GLOBAL(uint32_t, 0x109b27ccu) = (uint32_t)(eax);
;
    }
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (192), xi_ld32(pnx_sp0 + (-180)));
    t26 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, 0x103d0738u + esi))), 0x10u, 0u, 0u, 0u, 0u);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    if (t26 == 0u)
    {
        eax = t26;
        ecx = t27;
        edx = t28;
        goto L_10317c34;
    }
    ecx = t27;
    edx = t28;
    t29 = arg_0x8;
    xi_st32(pnx_sp0 + (-184), (uint32_t)(t29));
    t30 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, 0x103d0734u + esi), (uint32_t)(t30));
    *out_ebx = ebx;
    xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-172)));
    (fn_10312eed(XI_CAST(unsigned char *, ecx), t29, (*out_eax), 0u, ebx, ecx, edi, edx, esi, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t31 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(t31));
    t32 = xi_ld32(pnx_sp0 + (-8));
    XI_GLOBAL(uint32_t, 0x109b27c8u) = (uint32_t)(t32);
;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_ac = xi_ld32(pnx_sp0 + (-172));
    loc_b0 = xi_ld32(pnx_sp0 + (-176));
    loc_b4 = xi_ld32(pnx_sp0 + (-180));
L_10317c30: ;
    eax = 0u;
L_10317c4c: ;
    *out_ebx = loc_ac;
    *out_esi = loc_b0;
    *out_edi = loc_b4;
    *out_ebp = loc_4;
    return eax;
L_10317c34: ;
    if (arg_0x4 != 0x103d0620u)
    {
        t33 = arg_0x4;
        xi_st32(pnx_sp0 + (-184), (uint32_t)(t33));
        *out_ebx = ebx;
        xi_st32(pnx_sp0 + (172), xi_ld32(pnx_sp0 + (-172)));
        (fn_10312eed(XI_CAST(unsigned char *, ecx), t33, (*out_eax), 0u, ebx, ecx, edi, edx, esi, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    }
    eax = xi_ld32(XI_PTR(unsigned char *, 0x103d0734u + esi));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_ac = xi_ld32(pnx_sp0 + (-172));
    loc_b0 = xi_ld32(pnx_sp0 + (-176));
    loc_b4 = xi_ld32(pnx_sp0 + (-180));
    goto L_10317c4c;
    return eax;
}

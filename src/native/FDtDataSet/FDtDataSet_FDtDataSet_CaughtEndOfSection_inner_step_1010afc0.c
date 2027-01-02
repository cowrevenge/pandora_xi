/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010afc0 */
#define XI_TYPED
#include "FDtDataSet_FDtDataSet_CaughtEndOfSection_inner_step_1010afc0.h"
#include "FDtBrowser_wraps_free_1010bba0.h"
#include "FDtBrowser_wraps_free_a_1010bb60.h"
#include "FDtBrowser_wraps_free_b_1010bb20.h"
#include "FDtBrowser_wraps_free_c_1010baf0.h"
#include "FDtBrowser_wraps_free_d_1010bac0.h"
#include "FDtBrowser_wraps_free_e_1010ba60.h"
#include "FDtObject_dtor_10112520.h"

void FDtDataSet_FDtDataSet_CaughtEndOfSection_inner_step(uintptr_t self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = self;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_1010afc0_v59 *t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    struct o_1010afc0_v59 *t18;
    uintptr_t t19;
    struct o_1010afc0_v11 *t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    struct o_10065bd0_1 *t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    ((struct o_1010afc0_0 *)self)->f_0 = (uintptr_t)c_10332e5c;
    t1 = ((struct o_1010afc0_0 *)self)->f_68;
    ((struct o_1010afc0_0 *)self)->f_50 = (uintptr_t)c_10332e58;
    ((struct o_10074e60_v26 *)t1)->f_8 = 0u;
    if (((struct o_1010afc0_0 *)self)->f_54_1 != 0u)
    {
        eax = ((uint32_t)t1 & 0xffffff00u) | ((struct o_1010afc0_0 *)self)->f_54_1;
    }
    else
    {
        if (((struct o_1010afc0_0 *)self)->f_60 == 0)
        {
            eax = ((struct o_1010afc0_0 *)self)->f_60;
            goto L_1010aff1;
        }
        eax = ((struct o_1010afc0_0 *)self)->f_60;
    L_1010afe8:;
        ((struct o_1010afc0_v3 *)eax)->f_0 = 0u;
        if (((struct o_1010afc0_v3 *)eax)->f_8 != 0)
        {
            eax = (uintptr_t)((struct o_1010afc0_v3 *)eax)->f_8;
            goto L_1010afe8;
        }
        eax = (uintptr_t)((struct o_1010afc0_v3 *)eax)->f_8;
    }
L_1010aff1:;
    if (((struct o_1010afc0_0 *)self)->f_60 == 0)
    {
        edx = in_edx;
        goto L_1010b00b;
    }
    ecx = ((struct o_1010afc0_0 *)self)->f_60;
    edx = in_edx;
L_1010aff8:;
    t2 = ((struct o_1010afc0_v9 *)ecx)->f_8;
    ((struct o_1010afc0_v9 *)ecx)->f_8 = 0;
    *out_ebx = 0u;
    *out_edi = (uintptr_t)t2;
    t3 = (XI_AT(-20) FDtBrowser_wraps_free_a(((struct o_1010afc0_v9 *)ecx), 1u, eax, edx, &pnx_callee_eax, &reg_ecx, out_edx));
    t4 = (*out_edx);
    if (t2 != 0)
    {
        eax = t3;
        ecx = (uintptr_t)t2;
        edx = t4;
        goto L_1010aff8;
    }
    eax = t3;
    edx = t4;
L_1010b00b:;
    ((struct o_1010afc0_0 *)self)->f_60 = self + 0x64u;
    ((struct o_1010afc0_0 *)self)->f_68 = self + 0x58u;
    ((struct o_1010afc0_0 *)self)->f_56_2 = (uint16_t)0u;
    ((struct o_1010afc0_0 *)self)->f_60 = 0u;
    if (((struct o_1010afc0_0 *)self)->f_64 != 0)
    {
        ecx = (uintptr_t)((struct o_1010afc0_0 *)self)->f_64;
        *out_eax = eax;
        *out_edx = ((struct o_1010afc0_v24 *)ecx)->f_0;
        t5 = ((struct o_1010afc0_v24 *)ecx)->f_0;
        t6 = XI_CALL_AT(-16, (uintptr_t)((struct o_100013c0_t3 *)t5)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1010afc0_v24 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
    ((struct o_1010afc0_0 *)self)->f_64 = (struct o_1010afc0_v24 *)(uintptr_t)0xefefefefu;
    if (((struct o_1010afc0_0 *)self)->f_6c == 0)
    {
        edi = (uintptr_t)((struct o_1010afc0_0 *)self)->f_6c;
    }
    else
    {
        edi = (uintptr_t)((struct o_1010afc0_0 *)self)->f_6c;
        *out_ebx = 0u;
        *out_edi = (uintptr_t)((struct o_1010afc0_v11 *)edi);
        *out_ebp = self + 0x58u;
        t8 = (XI_AT(-24) FDtBrowser_wraps_free_a((struct o_1010afc0_v9 *)((struct o_1010afc0_v11 *)edi), 1u, eax, edx, &pnx_callee_eax, &reg_ecx, out_edx));
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
    }
    *out_ebx = 0u;
    *out_edi = edi;
    *out_ebp = self + 0x58u;
    ((XI_AT(-20) FDtBrowser_wraps_free_d((struct o_1010afc0_v9 *)(self + 0x58u), eax, edx, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    t10 = (*out_edx);
    t11 = ((struct o_1010afc0_0 *)self)->f_44;
    ((struct o_1010afc0_0 *)self)->f_2c = (uintptr_t)c_10332e54;
    ((struct o_10074e60_v26 *)t11)->f_8 = 0u;
    if (((struct o_1010afc0_0 *)self)->f_30_1 != 0u)
    {
        eax = ((uint32_t)t11 & 0xffffff00u) | ((struct o_1010afc0_0 *)self)->f_30_1;
        edx = t10;
    }
    else
    {
        edx = t10;
        if (((struct o_1010afc0_0 *)self)->f_3c == 0)
        {
            eax = ((struct o_1010afc0_0 *)self)->f_3c;
            goto L_1010b06c;
        }
        eax = ((struct o_1010afc0_0 *)self)->f_3c;
    L_1010b063:;
        ((struct o_1010afc0_v53 *)eax)->f_0 = 0u;
        if (((struct o_1010afc0_v53 *)eax)->f_8 != 0)
        {
            eax = (uintptr_t)((struct o_1010afc0_v53 *)eax)->f_8;
            goto L_1010b063;
        }
        eax = (uintptr_t)((struct o_1010afc0_v53 *)eax)->f_8;
    }
L_1010b06c:;
    if (((struct o_1010afc0_0 *)self)->f_3c == 0)
    {
        goto L_1010b086;
    }
    ecx = ((struct o_1010afc0_0 *)self)->f_3c;
L_1010b073:;
    t12 = ((struct o_1010afc0_v57 *)ecx)->f_8;
    ((struct o_1010afc0_v57 *)ecx)->f_8 = 0;
    *out_ebx = 0u;
    *out_edi = (uintptr_t)t12;
    *out_ebp = self + 0x58u;
    t13 = (XI_AT(-24) FDtBrowser_wraps_free_b(((struct o_1010afc0_v57 *)ecx), 1u, eax, edx, &pnx_callee_eax, &reg_ecx, out_edx));
    t14 = (*out_edx);
    if (t12 != 0)
    {
        eax = t13;
        ecx = (uintptr_t)t12;
        edx = t14;
        goto L_1010b073;
    }
    eax = t13;
    edx = t14;
L_1010b086:;
    ((struct o_1010afc0_0 *)self)->f_3c = self + 0x40u;
    ((struct o_1010afc0_0 *)self)->f_44 = self + 0x34u;
    ((struct o_1010afc0_0 *)self)->f_32_2 = (uint16_t)0u;
    ((struct o_1010afc0_0 *)self)->f_3c = 0u;
    if (((struct o_1010afc0_0 *)self)->f_40 != 0)
    {
        ecx = (uintptr_t)((struct o_1010afc0_0 *)self)->f_40;
        *out_eax = eax;
        *out_edx = ((struct o_1010afc0_v24 *)ecx)->f_0;
        t15 = ((struct o_1010afc0_v24 *)ecx)->f_0;
        t16 = XI_CALL_AT(-16, (uintptr_t)((struct o_100013c0_t3 *)t15)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1010afc0_v24 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t17 = (*out_edx);
        eax = t16;
        edx = t17;
    }
    t18 = ((struct o_1010afc0_0 *)self)->f_48;
    ((struct o_1010afc0_0 *)self)->f_40 = (struct o_1010afc0_v24 *)(uintptr_t)0xefefefefu;
    if (t18 != 0)
    {
        ecx = (uintptr_t)t18;
        *out_ebx = 0u;
        *out_edi = self + 0x40u;
        *out_ebp = self + 0x34u;
        t19 = (XI_AT(-24) FDtBrowser_wraps_free_b((struct o_1010afc0_v57 *)((struct o_1010afc0_v59 *)ecx), 1u, eax, edx, &pnx_callee_eax, &reg_ecx, out_edx));
        t20 = (*out_edx);
        eax = t19;
        edx = t20;
    }
    *out_ebx = 0u;
    *out_edi = self + 0x40u;
    *out_ebp = self + 0x34u;
    ((XI_AT(-20) FDtBrowser_wraps_free_e((struct o_1010afc0_v57 *)(self + 0x34u), eax, edx, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    t21 = (*out_edx);
    t22 = ((struct o_1010afc0_0 *)self)->f_20;
    ((struct o_1010afc0_0 *)self)->f_8 = (uintptr_t)c_10332e50;
    ((struct o_10074e60_v26 *)t22)->f_8 = 0u;
    if (((struct o_1010afc0_0 *)self)->f_c_1 != 0u)
    {
        eax = ((uint32_t)t22 & 0xffffff00u) | ((struct o_1010afc0_0 *)self)->f_c_1;
        edx = t21;
    }
    else
    {
        edx = t21;
        if (((struct o_1010afc0_0 *)self)->f_18 == 0)
        {
            eax = ((struct o_1010afc0_0 *)self)->f_18;
            goto L_1010b0e5;
        }
        eax = ((struct o_1010afc0_0 *)self)->f_18;
    L_1010b0dc:;
        ((struct o_1010afc0_v103 *)eax)->f_0 = 0u;
        if (((struct o_1010afc0_v103 *)eax)->f_8 != 0)
        {
            eax = (uintptr_t)((struct o_1010afc0_v103 *)eax)->f_8;
            goto L_1010b0dc;
        }
        eax = (uintptr_t)((struct o_1010afc0_v103 *)eax)->f_8;
    }
L_1010b0e5:;
    if (((struct o_1010afc0_0 *)self)->f_18 == 0)
    {
        goto L_1010b0ff;
    }
    ecx = ((struct o_1010afc0_0 *)self)->f_18;
L_1010b0ec:;
    t23 = ((struct o_10065bd0_16 *)ecx)->f_8;
    ((struct o_10065bd0_16 *)ecx)->f_8 = 0;
    *out_ebx = 0u;
    *out_edi = (uintptr_t)t23;
    *out_ebp = in_ebp;
    t24 = (XI_AT(-20) FDtBrowser_wraps_free((struct o_1010bba0_0 *)((struct o_10065bd0_16 *)ecx), 1u, eax, edx, &pnx_callee_eax, &reg_ecx, out_edx));
    t25 = (*out_edx);
    if (t23 != 0)
    {
        eax = t24;
        ecx = (uintptr_t)t23;
        edx = t25;
        goto L_1010b0ec;
    }
    eax = t24;
    edx = t25;
L_1010b0ff:;
    ((struct o_1010afc0_0 *)self)->f_18 = self + 0x1cu;
    ((struct o_1010afc0_0 *)self)->f_20 = self + 0x10u;
    ((struct o_1010afc0_0 *)self)->f_e_2 = (uint16_t)0u;
    ((struct o_1010afc0_0 *)self)->f_18 = 0u;
    *out_ebx = 0u;
    *out_edi = self + 0x10u;
    *out_ebp = in_ebp;
    t26 = ((XI_AT(-16) FDtBrowser_wraps_free_c(0u, (struct o_1010b970_v176 *)(self + 0x1cu), eax, edx, reg_esi, (struct o_1010b970_v176 *)reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t27 = (*out_edx);
    *out_ebx = 0u;
    *out_edi = self + 0x10u;
    *out_ebp = in_ebp;
    t28 = ((XI_AT(-16) FDtBrowser_wraps_free_c(0u, (struct o_1010b970_v176 *)(self + 0x10u), t26, t27, reg_esi, (struct o_1010b970_v176 *)reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t29 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t29;
    FDtObject_dtor((uintptr_t *)self);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtDataSet_FDtDataSet_CaughtEndOfSection_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) FDtDataSet_FDtDataSet_CaughtEndOfSection_inner_step((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))

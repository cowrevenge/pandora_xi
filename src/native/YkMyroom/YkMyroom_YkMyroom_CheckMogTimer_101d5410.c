/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d5410.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_YkMyroom_CheckMogTimer_101d5410.h"
#include "CTkInputCtrl_ClearTarget_101590a0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "YkMyroom_YkMyroom_IsRent_101d5fe0.h"
#include "YkMyroom_YkMyroom_has_no_located_furniture_101d6020.h"
#include "YkMyroom_fn_100a0080_100a0080.h"
#include "YkMyroom_set_moogle_flag_100a17f0.h"
#include "YkWndItem_Open_101f23a0.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "system_message_decode_and_put_100a1860.h"

void YkMyroom_YkMyroom_CheckMogTimer(struct YkMyroom *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double d19;
    double d23;
    double d24;
    double d38;
    double d39;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_4;
    int64_t q9;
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
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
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
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;

    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t1 = (YkMyroom_YkMyroom_has_no_located_furniture(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t2 = (*out_edx);
    xi_st8(pnx_sp0 + (-5), (uint8_t)((uint8_t)t1));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = t2;
    { pnx_callee_eax = (*out_eax); t3 = (YkMyroom_YkMyroom_IsRent(&pnx_callee_eax), pnx_callee_eax); }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if ((uint8_t)t3 != 0u)
    {
        ecx = t4;
        edx = t5;
        ebx = (in_ebx & 0xffffff00u) | (uint8_t)t1;
        goto L_101d5435;
    }
    ecx = t4;
    edx = t5;
    ebx = (in_ebx & 0xffffff00u) | (uint8_t)t1;
    if ((uint8_t)ebx != 0u)
    {
        ebp = in_ebp;
        edi = in_edi;
        goto L_101d556b;
    }
L_101d5435: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u)) == 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u)) - 1u;
        goto L_101d54f7;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u)) - 1u;
    if (eax != 1u) goto L_101d5564;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu)) < 0)
    {
        ebp = in_ebp;
        edi = in_edi;
        goto L_101d556b;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t6 = YkMyroom_fn_100a0080((*out_eax), out_ecx, out_edx);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if ((uint16_t)t6 == 0u)
    {
        eax = t6;
        ecx = t7;
        edx = t8;
    }
    else
    {
        edx = t8;
        edi = t6;
        q9 = (int64_t)cow_muls(0xb60b60b7u, -(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu)) * 0x80u) + 0x5a00u);
        t10 = (uint32_t)((int32_t)(cow_qhi(q9) - xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu)) * 0x80u + 0x5a00u) >> 7u);
        t11 = t10 + (t10 >> 0x1fu);
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)edi * 4u)) + 0xa0u)) == 0u)
        {
            eax = t10 >> 0x1fu;
            ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)edi * 4u));
            edx = t11;
        }
        else
        {
            eax = t10 >> 0x1fu;
            edx = t11;
            ebp = t11;
            edi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)edi * 4u)) + 0xa0u));
            *out_eax = eax;
            *out_edx = edx;
            t12 = xi_ld32(XI_PTR(unsigned char *, edi));
            t13 = pnx_gcall_at((pnx_sp0_src - 0x18u), xi_ld32(XI_PTR(unsigned char *, t12 + 0x2cu)), 0x12u, 0u, edi, 0u, 0u);
            t14 = (*out_edx);
            t15 = (t13 & 0xffffffu) | ebp << 0x18u;
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t15));
            *out_eax = t15;
            *out_edx = t14;
            t16 = pnx_gcall_at((pnx_sp0_src - 0x18u), xi_ld32(XI_PTR(unsigned char *, t12 + 0x30u)), 0x12u, 0u, edi, 0u, 1u, t15);
            t17 = (*out_ecx);
            t18 = (*out_edx);
            eax = t16;
            ecx = t17;
            edx = t18;
            ebx = (t12 & 0xffffff00u) | xi_ld8(pnx_sp0 + (-5));
        }
    }
    d19 = (double)(float)(double)(int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
    xi_stf32(pnx_sp0 + (-4), (float)((float)d19));
    *out_ecx = ecx;
    *out_edx = edx;
    t20 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, pnx_fcw);
    t21 = (*out_ecx);
    t22 = (*out_edx);
    d23 = xi_fpop(pnx_st, pnx_top);
    *out_ecx = t21;
    *out_edx = t22;
    d24 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-4)) - d23);
    xi_fpush(pnx_st, pnx_top, d24);
    t25 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t26 = (*out_ecx);
    t27 = (*out_edx);
    t28 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu), (uint32_t)(t25));
    if ((int32_t)t25 >= 0)
    {
        ebp = xi_ld32(pnx_sp0 + (-20));
        edi = t28;
        goto L_101d556b;
    }
    eax = t25;
    ecx = t26;
    edx = t27;
    ebp = xi_ld32(pnx_sp0 + (-20));
    edi = t28;
    if ((uint8_t)ebx != 0u)
    {
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0x52u));
        { pnx_callee_eax = (*out_eax); system_message_decode_and_put(0u, 0x52u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    }
    XI_GLOBAL(uint8_t, 0x10482f18u) = (uint8_t)(0u);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u), (uint32_t)(0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = edi;
    *out_ebp = ebp;
    return;
L_101d54f7: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu)) == 0xb4u)
    {
        *out_eax = eax;
        t29 = CTkInputCtrl_ClearTarget((XI_GLOBAL(uint32_t, 0x1057876cu)), (*out_eax), (pnx_sp0_src - 0x14u), out_edx);
        xi_st32(pnx_sp0 + (-20), (uint32_t)((XI_GLOBAL(uint32_t, 0x10664420u))));
        *out_edx = (XI_GLOBAL(uint32_t, 0x10664420u));
        t30 = (XI_GLOBAL(uint32_t, 0x10663740u));
        t31 = (XI_GLOBAL(uint32_t, 0x10664420u));
        { pnx_callee_eax = (*out_eax); (YkWndItem_Open(0u, XI_CAST(unsigned char *, t30), t31, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t32 = (*out_ecx);
        t33 = (*out_edx);
        ecx = t32;
        edx = t33;
    }
    t34 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t34));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu)) < 0)
    {
        ebp = in_ebp;
        edi = in_edi;
        goto L_101d556b;
    }
    eax = t34;
    loc_4 = t34;
    xi_stf32(pnx_sp0 + (-4), (float)((float)(double)(float)(double)(int32_t)loc_4));
    *out_ecx = ecx;
    *out_edx = edx;
    t35 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, pnx_fcw);
    t36 = (*out_ecx);
    t37 = (*out_edx);
    d38 = xi_fpop(pnx_st, pnx_top);
    *out_ecx = t36;
    *out_edx = t37;
    d39 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-4)) - d38);
    xi_fpush(pnx_st, pnx_top, d39);
    t40 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t41 = (*out_ecx);
    t42 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu), (uint32_t)(t40));
    if ((int32_t)t40 >= 0)
    {
        ebp = in_ebp;
        edi = in_edi;
        goto L_101d556b;
    }
    eax = t40;
    ecx = t41;
    edx = t42;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t43 = YkMyroom_set_moogle_flag(1u, (*out_edx), out_edx);
    t44 = (*out_ecx);
    t45 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x10482f18u) = (uint8_t)(0u);
    if ((uint8_t)ebx != 0u)
    {
        eax = t43;
        ecx = t44;
        edx = t45;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0x51u));
        { pnx_callee_eax = (*out_eax); system_message_decode_and_put(0u, 0x51u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    }
L_101d5564: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u), (uint32_t)(0u));
    ebp = in_ebp;
    edi = in_edi;
L_101d556b: ;
    *out_edi = edi;
    *out_ebp = ebp;
    return;
}

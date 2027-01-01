/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e1850.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndCombineResult_YkWndCombineResult_OnDrawCalc_101e1850.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CTkItemInfo_fn_1013bf40_1013bf40.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "system_message_show_formatted_100a1ab0.h"

uint32_t YkWndCombineResult_YkWndCombineResult_OnDrawCalc(struct YkWndCombineResult *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    double d11;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_edi));
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) >= 0)
    {
        eax = in_eax;
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
    }
    else
    {
        xi_st32(pnx_sp0 + (-96), (uint32_t)(1u));
        t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578204u)) + 8u));
        xi_st32(pnx_sp0 + (-100), (uint32_t)(t1));
        *out_edx = in_edx;
        t2 = (XI_GLOBAL(uint32_t, 0x10578204u));
        t3 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t1, 1u, t1, (*out_edx), (pnx_sp0_src - 0x68u), &pnx_callee_eax, out_edx);
        t4 = (*out_edx);
        *out_edx = t4;
        t5 = (CTkItemInfo_fn_1013bf40(t2, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        t6 = (*out_ecx);
        t7 = (*out_edx);
        eax = t5;
        ecx = t6;
        edx = t7;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    t8 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, pnx_fcw);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    d11 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t10;
    xi_fpush(pnx_st, pnx_top, d11);
    t12 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t13 = (*out_edx);
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) - (uint16_t)t12)));
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) < 0)
    {
        eax = (t12 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u));
        edx = t13;
    }
    else
    {
        eax = (t12 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u));
        edx = t13;
        if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) == 0u) goto L_101e1932;
        ecx = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
        if (ecx == 1u) goto L_101e18e1;
        ecx = ecx - 1u;
        if (ecx != 0xbu) goto L_101e1973;
        edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-84));
        eax = 0u;
        ecx = 0x15u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        t14 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
        t15 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1eu));
        xi_st16(pnx_sp0 + (-76), (uint16_t)(0xa9u));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(t14));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t15));
        xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-84))));
        eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-84));
        ecx = t14;
        edx = t15;
L_101e1965: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t23 = system_message_show_formatted(0u, 0u, in_df, reg_ebp, (*out_edi), (*out_edx), (*out_esi), (*out_edi), (*out_esi), (pnx_sp0_src - 0x64u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t24 = (*out_edx);
        eax = t23;
        edx = t24;
L_101e196d: ;
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u), (uint16_t)(0xffffu));
    }
L_101e1973: ;
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) < 0)
    {
        if ((int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) < 0)
        {
            xi_st32(pnx_sp0 + (-96), (uint32_t)(1u));
            t25 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
            xi_st32(pnx_sp0 + (-100), (uint32_t)(t25));
            *out_edx = edx;
            t26 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t25, 1u, t25, (*out_edx), (pnx_sp0_src - 0x68u), &pnx_callee_eax, out_edx);
            t27 = (*out_edx);
            eax = t26;
            edx = t27;
        }
    }
    *out_esi = xi_ld32(pnx_sp0 + (-88));
    *out_edi = xi_ld32(pnx_sp0 + (-92));
    *out_edx = edx;
    return eax;
L_101e18e1: ;
    if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int16_t)eax * 2u + 0x22u)) != 0u)
    {
        edx = (uint32_t)(uintptr_t)(self) + (uint32_t)(int16_t)eax * 2u + 0x22u;
        goto L_101e18fd;
    }
    edx = (uint32_t)(uintptr_t)(self) + (uint32_t)(int16_t)eax * 2u + 0x22u;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u), (uint16_t)((uint16_t)(eax + 1u)));
    if ((int16_t)(eax + 1u) < 8)
    {
        eax = eax + 1u;
        goto L_101e1973;
    }
    eax = eax + 1u;
    goto L_101e196d;
L_101e18fd: ;
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-84));
    eax = 0u;
    ecx = 0x15u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st16(pnx_sp0 + (-76), (uint16_t)(0xa4u));
    t16 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edx));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t16));
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-84))));
    *out_eax = t16;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t17 = system_message_show_formatted(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-84)), in_df, reg_ebp, (*out_edi), (*out_edx), (*out_esi), (*out_edi), (*out_esi), (pnx_sp0_src - 0x64u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t18 = (*out_edx);
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) + 1u)));
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) < 8)
    {
        eax = t17;
        edx = t18;
        goto L_101e1973;
    }
    eax = t17;
    edx = t18;
    goto L_101e196d;
L_101e1932: ;
    t19 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1du));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-84));
    eax = 0u;
    ecx = 0x15u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t20 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    t21 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1eu));
    xi_st16(pnx_sp0 + (-76), (uint16_t)((uint16_t)(((edx & 0xffff0000u) | (uint16_t)(uint32_t)(int8_t)t19) + 0xa0u)));
    t22 = (eax & 0xffff0000u) | t20;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t22));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t21));
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-84))));
    eax = t22;
    ecx = t21;
    edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-84));
    goto L_101e1965;
    return 0u;
}

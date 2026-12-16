/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e1850.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndCombineResult_YkWndCombineResult_OnDrawCalc_101e1850.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CTkItemInfo_fn_1013bf40_1013bf40.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "system_message_show_formatted_100a1ab0.h"

void YkWndCombineResult_YkWndCombineResult_OnDrawCalc(struct YkWndCombineResult *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[172];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 132;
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
;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_edi));
    if ((int16_t)(uintptr_t)(self->field_0x14) >= 0)
    {
        eax = in_eax;
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
    }
    else
    {
        xi_st32(pnx_sp0 + (-96), (uint32_t)(1u));
        t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578204u))) + (8));
        xi_st32(pnx_sp0 + (-100), (uint32_t)(t1));
        *out_edx = in_edx;
        t2 = (XI_GLOBAL(uint32_t, 0x10578204u));
        xi_st32(pnx_sp0 + (-104), xi_ld32(pnx_sp0 + (-92)));
        t3 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t1, 1u, t1, machine_edx, machine_edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
        t4 = machine_edx;
        *out_edx = t4;
        t5 = (CTkItemInfo_fn_1013bf40(t2), 0u);
        t6 = in_ecx;
        t7 = machine_edx;
        eax = t5;
        ecx = t6;
        edx = t7;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-92)));
    t8 = CTkInputCtrl_fn_10014cf0(eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
    t9 = in_ecx;
    t10 = machine_edx;
    d11 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t10;
    xi_fpush(pnx_st, pnx_top, d11);
    t12 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t13 = machine_edx;
    self->field_0x14 = (uint16_t)((uint16_t)((self->field_0x14) - (uint16_t)t12));
;
    if ((int16_t)(uintptr_t)(self->field_0x16) < 0)
    {
        eax = (t12 & 0xffff0000u) | (self->field_0x16);
        edx = t13;
    }
    else
    {
        eax = (t12 & 0xffff0000u) | (self->field_0x16);
        edx = t13;
        if ((self->field_0x1c) == 0u) goto L_101e1932;
        ecx = (self->field_0x1c);
        if (ecx == 1u) goto L_101e18e1;
        ecx = ecx - 1u;
        if (ecx != 0xbu) goto L_101e1973;
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
        eax = 0u;
        ecx = 0x15u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        t14 = (self->field_0x20);
        t15 = (self->field_0x1e);
        xi_st16(pnx_sp0 + (-76), (uint16_t)(0xa9u));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(t14));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t15));
        xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
        eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
        ecx = t14;
        edx = t15;
L_101e1965: ;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-96)));
        t23 = ((uint32_t (*)(void))(uintptr_t)0x100a1ab0u)();
        t24 = machine_edx;
        eax = t23;
        edx = t24;
L_101e196d: ;
        self->field_0x16 = (uint16_t)(0xffffu);
;
    }
L_101e1973: ;
    if ((int16_t)(uintptr_t)(self->field_0x14) < 0)
    {
        if ((int16_t)(uintptr_t)(self->field_0x16) < 0)
        {
            xi_st32(pnx_sp0 + (-96), (uint32_t)(1u));
            t25 = (self->field_0x8);
            xi_st32(pnx_sp0 + (-100), (uint32_t)(t25));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-92)));
            t26 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t25, 1u, t25, machine_edx, machine_edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
            t27 = machine_edx;
            eax = t26;
            edx = t27;
        }
    }
    *out_esi = xi_ld32(pnx_sp0 + (-88));
    *out_edi = xi_ld32(pnx_sp0 + (-92));
    *out_edx = edx;
    return;
L_101e18e1: ;
    if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int16_t)eax * 2u + 0x22u)) != 0u)
    {
        edx = (uint32_t)(uintptr_t)(self) + (uint32_t)(int16_t)eax * 2u + 0x22u;
        goto L_101e18fd;
    }
    edx = (uint32_t)(uintptr_t)(self) + (uint32_t)(int16_t)eax * 2u + 0x22u;
    self->field_0x16 = (uint16_t)((uint16_t)(eax + 1u));
;
    if ((int16_t)(eax + 1u) < 8)
    {
        eax = eax + 1u;
        goto L_101e1973;
    }
    eax = eax + 1u;
    goto L_101e196d;
L_101e18fd: ;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
    eax = 0u;
    ecx = 0x15u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st16(pnx_sp0 + (-76), (uint16_t)(0xa4u));
    t16 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edx) + (0));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t16));
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
    *out_eax = t16;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-92)));
    t17 = system_message_show_formatted(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84)), in_df, eax, in_ebp, ecx, edi, edx, in_esi, edi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t18 = machine_edx;
    self->field_0x16 = (uint16_t)((uint16_t)((self->field_0x16) + 1u));
;
    if ((int16_t)(uintptr_t)(self->field_0x16) < 8)
    {
        eax = t17;
        edx = t18;
        goto L_101e1973;
    }
    eax = t17;
    edx = t18;
    goto L_101e196d;
L_101e1932: ;
    t19 = (self->field_0x1d);
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
    eax = 0u;
    ecx = 0x15u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t20 = (self->field_0x20);
    t21 = (self->field_0x1e);
    xi_st16(pnx_sp0 + (-76), (uint16_t)((uint16_t)(((edx & 0xffff0000u) | (uint16_t)(uint32_t)(int8_t)t19) + 0xa0u)));
    t22 = (eax & 0xffff0000u) | t20;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t22));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t21));
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
    eax = t22;
    ecx = t21;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
    goto L_101e1965;
}

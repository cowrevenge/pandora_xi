/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fba50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndTrack_YkWndTrack_OnKey_101fba50.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "YkWndImage_SetPosAuto_101ef990.h"
#include "YkWndTrack_YkWndTrack_GetCurEntry_101fb400.h"

uint32_t YkWndTrack_YkWndTrack_OnKey(struct YkWndTrack *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d7;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t8;
    uint32_t t9;
    if (arg_0x4 != 5u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = YkWndTrack_YkWndTrack_GetCurEntry(XI_PTRP(struct YkWndTrack *, self), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx));
        t2 = (*out_edx);
        if (t1 == 0u)
        {
            eax = t1;
            edx = t2;
        }
        else
        {
            eax = t1;
            edx = t2;
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                t3 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (8));
                t4 = xi_ld16(XI_PTR(unsigned char *, eax) + (6));
                arg_0x4 = (uint32_t)(t3);
                t5 = (XI_GLOBAL(uint32_t, 0x10663888u));
                t6 = arg_0x4;
                arg_0x4 = (uint32_t)((uint32_t)(int16_t)t4);
                d7 = (double)(float)(double)(int32_t)arg_0x4;
                *out_edx = (uint32_t)(int16_t)t4;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
                (YkWndImage_SetPosAuto(XI_CAST(unsigned char *, t5), cow_f2bits(d7), cow_f2bits((double)(float)(double)(int32_t)t6), cow_f2bits(d7), cow_f2bits((double)(float)(double)(int32_t)t6), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t8 = (*out_edx);
                *out_edx = t8;
                t9 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10385040u, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x10385040u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t10 = (*out_ecx);
                t11 = (*out_edx);
                *out_edx = t11;
                t12 = (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, t10), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t13 = (*out_edx);
                eax = t12;
                edx = t13;
            }
        }
    }
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}

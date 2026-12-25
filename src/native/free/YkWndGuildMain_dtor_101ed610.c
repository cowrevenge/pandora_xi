/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ed610.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndGuildMain_dtor_101ed610.h"
#include "CTkObject_dtor_10126330.h"
#include "operator_delete_10311bf0.h"

void YkWndGuildMain_dtor(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    xi_st32(self + (0), (uint32_t)(0x10339fa0u));
    if ((XI_GLOBAL(uint32_t, 0x106636b0u)) == 0u)
    {
        eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        esi = (XI_GLOBAL(uint32_t, 0x106636b0u));
        t1 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10339f70u));
        if (t1 == 0u)
        {
            eax = t1;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            edx = in_edx;
        }
        else
        {
            eax = t1;
            *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t2 = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
            t3 = (*out_ecx);
            t4 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
            eax = t2;
            ecx = t3;
            edx = t4;
        }
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0xcu;
        t5 = operator_delete(esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t6 = (*out_ecx);
        t7 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x106636b0u) = (uint32_t)(0u);
;
        eax = t5;
        ecx = t6;
        edx = t7;
    }
    if ((XI_GLOBAL(uint32_t, 0x106636b4u)) != 0u)
    {
        esi = (XI_GLOBAL(uint32_t, 0x106636b4u));
        t8 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10339f44u));
        if (t8 == 0u)
        {
            eax = t8;
        }
        else
        {
            eax = t8;
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0xcu;
            t9 = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
            t10 = (*out_ecx);
            t11 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
            eax = t9;
            ecx = t10;
            edx = t11;
        }
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0xcu;
        t12 = operator_delete(esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t13 = (*out_ecx);
        t14 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x106636b4u) = (uint32_t)(0u);
;
        eax = t12;
        ecx = t13;
        edx = t14;
    }
    if ((XI_GLOBAL(uint32_t, 0x106636b8u)) != 0u)
    {
        esi = (XI_GLOBAL(uint32_t, 0x106636b8u));
        t15 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10339f18u));
        if (t15 == 0u)
        {
            eax = t15;
        }
        else
        {
            eax = t15;
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0xcu;
            t16 = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
            t17 = (*out_ecx);
            t18 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
            eax = t16;
            ecx = t17;
            edx = t18;
        }
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0xcu;
        t19 = operator_delete(esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t20 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x106636b8u) = (uint32_t)(0u);
;
        eax = t19;
        edx = t20;
    }
    xi_st32(self + (0), (uint32_t)(0x10333360u));
    pnx_esp = pnx_sp0_src - 0xcu;
    *out_edx = edx;
    CTkObject_dtor(); return;
    return;
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10311fa1.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_fclose_lk_10311fa1_10311fa1.h"
#include "fn_10312eed_10312eed.h"

uint32_t free_fclose_lk_10311fa1(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (12)) & 0x83u) == 0u)
    {
        edx = in_edx;
        edi = 0xffffffffu;
    }
    else
    {
        *out_eax = in_eax;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10318845u)(arg1);
        t2 = in_ecx;
        t3 = machine_edx;
        *out_ecx = t2;
        *out_edx = t3;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
        t4 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x103187bdu)(arg1, arg1, in_edi);
        t5 = in_ecx;
        t6 = machine_edx;
        t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
        *out_ecx = t5;
        *out_edx = t6;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
        t8 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10315ddfu)(t7, arg1, arg1);
        t9 = in_ecx;
        t10 = machine_edx;
        if ((int32_t)t8 >= 0)
        {
            ecx = t9;
            edx = t10;
            edi = t1;
            if (xi_ld32(XI_PTR(unsigned char *, arg1) + (28)) != 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
                xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
                (fn_10312eed(XI_CAST(unsigned char *, ecx), eax, machine_eax, 0u, 0u, ecx, edi, edx, 0u, 0u, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
                t11 = machine_edx;
                xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(0u));
                edx = t11;
            }
        }
        else
        {
            edx = t10;
            edi = t1;
            edi = 0xffffffffu;
        }
    }
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(0u));
    *out_edx = edx;
    return edi;
    return eax;
}

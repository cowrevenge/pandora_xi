/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bddd9 */
#define XI_TYPED
#include "png_destroy_read_struct_102bddd9.h"
#include "png_destroy_struct_2_102c43c9.h"
#include "png_free_data_102c379b.h"
#include "png_read_destroy_102bde94.h"

void png_destroy_read_struct(void *self, struct o_10253ae0_v622 **arg1, uintptr_t arg2, struct o_10253ae0_v993 **arg3, uintptr_t in_edi, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#else
    struct o_10005a40_v6732 l_1c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    void *ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    void *t12;
    uintptr_t t13;
    void *t14;
    uintptr_t t15;
    uint32_t t2;
    uintptr_t t3;
    void *t4;
    uintptr_t t5;
    uintptr_t t6;
    void *t7;
    uintptr_t t8;
    void *t9;
    if (arg1 == 0)
    {
        esi = 0u;
    }
    else
    {
        esi = (uintptr_t)(*arg1);
    }
    if (arg2 == 0)
    {
        loc_8 = 0u;
    }
    else
    {
        loc_8 = (uintptr_t)(*((struct o_10253ae0_v735 **)arg2));
    }
    if (arg3 == 0)
    {
        loc_c = 0u;
    }
    else
    {
        loc_c = (uintptr_t)(*arg3);
    }
    t1 = ((struct o_102bddd9_v7 *)esi)->f_244;
    *out_eax = t1;
    *out_ecx = (uintptr_t)self;
    t2 = ((struct o_102bddd9_v7 *)esi)->f_24c;
    {
        l_1c.f_0 = in_edi;
        t3 = ((XI_AT(-44) png_read_destroy(((void *)(*out_ecx)), (uint32_t)(*out_eax), (uint32_t)reg_ebp, (uint32_t)reg_ebx, reg_edi, in_edx, (uint32_t)reg_esi, (uintptr_t)((struct o_102bddd9_v7 *)esi), (uintptr_t)((void *)loc_8), (uintptr_t)((void *)loc_c), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t4 = ((void *)(*out_ecx));
    t5 = (*out_edx);
    if (((void *)loc_8) == 0)
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        ebx = t2;
        loc_10 = t1;
    }
    else
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        ebx = t2;
        loc_10 = t1;
        *out_eax = eax;
        *out_ecx = (uintptr_t)ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t6 = ((XI_AT(-48) png_free_data(0u, ((void *)(*out_ecx)), 0xffffffffu, (uintptr_t)((struct o_102bddd9_v7 *)esi), 0x4000u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_edi, reg_esi, (uintptr_t)((void *)loc_8), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t7 = ((void *)(*out_ecx));
        t8 = (*out_edx);
        (XI_AT(-60) png_destroy_struct_2(t7, (uintptr_t)((void *)loc_8), ebx, loc_10, (*out_eax), reg_ebp, t8));
        t9 = ((void *)(*out_ecx));
        t10 = (*out_edx);
        *((struct o_10253ae0_v735 **)arg2) = 0;
        eax = arg2;
        ecx = t9;
        edx = t10;
    }
    if (((void *)loc_c) != 0)
    {
        *out_eax = eax;
        *out_ecx = (uintptr_t)ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t11 = ((XI_AT(-48) png_free_data(0u, ((void *)(*out_ecx)), 0xffffffffu, (uintptr_t)((struct o_102bddd9_v7 *)esi), 0x4000u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_edi, reg_esi, (uintptr_t)((void *)loc_c), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t12 = ((void *)(*out_ecx));
        t13 = (*out_edx);
        (XI_AT(-60) png_destroy_struct_2(t12, (uintptr_t)((void *)loc_c), ebx, loc_10, (*out_eax), reg_ebp, t13));
        t14 = ((void *)(*out_ecx));
        t15 = (*out_edx);
        *arg3 = 0;
        eax = (uintptr_t)arg3;
        ecx = t14;
        edx = t15;
    }
    (XI_AT(-44) png_destroy_struct_2(ecx, (uintptr_t)((struct o_102bddd9_v7 *)esi), ebx, loc_10, (*out_eax), reg_ebp, edx));
    *arg1 = 0;
    return;
}

#undef l_1c

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_destroy_read_struct(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) png_destroy_read_struct((void *)(uintptr_t)(a0), (struct o_10253ae0_v622 **)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10253ae0_v993 **)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))

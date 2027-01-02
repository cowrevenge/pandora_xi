/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c3afb */
#define XI_TYPED
#include "png_info_destroy_102c3afb.h"
#include "png_free_102c447c.h"
#include "png_free_data_102c379b.h"
#include "png_info_init_3_102c3723.h"

void png_info_destroy(void *self, struct o_102c3afb_1 *arg1, uintptr_t arg2, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(void **)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_8 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (8)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    void *l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
    struct x_XiDateTime arg_at_8;
    arg_at_8.tick_count = (uint32_t)arg2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    void *t2;
    uintptr_t t3;
    void *t4;
    uint32_t t5;
    l_4.f_0 = in_ebx;
    l_8.f_0 = in_edi;
    l_c.f_0 = 0xffffffffu;
    l_10 = (void *)(intptr_t)0x7fffu;
    l_14.f_0 = arg2;
    l_18.f_0 = (uintptr_t)arg1;
    {
        pnx_callee_eax = (*out_eax);
        t1 = ((XI_AT(-28) png_free_data(0u, self, 0xffffffffu, (uintptr_t)arg1, 0x7fffu, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, reg_edi, reg_esi, arg2, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t2 = ((void *)(*out_ecx));
    t3 = (*out_edx);
    if (arg1->f_220 == 0u)
    {
        ecx = (uintptr_t)t2;
        edx = t3;
    }
    else
    {
        eax = t1;
        ecx = (uintptr_t)t2;
        edx = t3;
        l_c.f_0 = in_esi;
        t4 = arg1->f_224;
        l_10 = t4;
        l_14.f_0 = (uintptr_t)arg1;
        (XI_AT(-24) png_free(0u, (struct o_102c447c_1 *)arg1, (uintptr_t)t4, (*out_eax), edx, out_edx));
        t5 = (uint32_t)(*out_edx);
        arg1->f_224 = 0;
        arg1->f_220 = 0u;
        ecx = (uintptr_t)l_10;
        edx = t5;
    }
    l_c.f_0 = 0x120u;
    l_10 = (void *)(&arg_at_8);
    ((XI_AT(-20) png_info_init_3(((void *)ecx), (struct o_10004ed0_0 *)(&arg_at_8), 0x120u, edx, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    return;
}

#undef arg_at_8
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_info_destroy(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) png_info_destroy((void *)(uintptr_t)(a0), (struct o_102c3afb_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))

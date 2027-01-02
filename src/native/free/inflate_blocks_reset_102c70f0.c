/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c70f0 */
#define XI_TYPED
#include "inflate_blocks_reset_102c70f0.h"
#include "inflate_codes_free_102c9315.h"

void inflate_blocks_reset(void *self, struct o_102c70f0_1 *arg1, struct o_102c70f0_2 *arg2, uintptr_t *arg3, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (arg3 == 0)
    {
        ecx = (uintptr_t)self;
    }
    else
    {
        t1 = arg1->f_3c;
        *arg3 = t1;
        ecx = t1;
    }
    if (arg1->f_0 == 4u)
    {
        eax = arg1->f_0;
        goto L_102c7116;
    }
    eax = arg1->f_0;
    if (eax != 5u)
    {
        edx = in_edx;
        goto L_102c7121;
    }
L_102c7116:;
    t2 = arg1->f_c;
    t3 = arg2->f_28;
    *out_eax = eax;
    *out_edx = in_edx;
    t4 = XI_CALL_AT(-12, (uintptr_t)arg2->f_24, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)t3, (uintptr_t)t2);
    t5 = (*out_edx);
    eax = t4;
    ecx = t2;
    edx = t5;
L_102c7121:;
    if (arg1->f_0 == 6u)
    {
        t6 = arg1->f_4;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            (XI_AT(-24) inflate_codes_free(0u, (void *)ecx, t6, (struct o_1006c8b0_v104 *)arg2));
        }
        t7 = (*out_edx);
        ecx = (uintptr_t)arg2;
        edx = t7;
    }
    t8 = (uint32_t)arg1->f_28;
    arg1->f_0 = 0u;
    arg1->f_34 = t8;
    arg1->f_30 = t8;
    t9 = arg1->f_38;
    arg1->f_1c = 0u;
    arg1->f_20 = 0u;
    if (t9 != 0)
    {
        eax = t9;
        *out_eax = eax;
        t10 = XI_CALL_AT(-12, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u);
        arg1->f_3c = t10;
        arg2->f_30 = t10;
    }
    return;
}

#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define inflate_blocks_reset(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a7) inflate_blocks_reset((void *)(uintptr_t)(a0), (struct o_102c70f0_1 *)(uintptr_t)(a1), (struct o_102c70f0_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))

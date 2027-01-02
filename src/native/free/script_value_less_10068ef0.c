/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10068ef0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "script_value_less_10068ef0.h"
#include "CMoSchedularTask_Interpret_forward_helper_shared_step_100699a0.h"
#include "script_value_to_float_100699d0.h"
#include "script_value_to_int_10069970.h"

uintptr_t script_value_less(uint32_t pnx_entry, struct o_10068ef0_1 *self, struct o_100556e0_1 *arg1, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10068ef0_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10068ef0_1 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10068ef0_1 *l_4;
#endif
    double d3;
    double d5;
    uintptr_t eax;
    double loc_4_f;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t4;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10068efd;
        case 2:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10068f00;
        case 3:
            eax = (*out_eax);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            self = l_4;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10068f03;
        case 4:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10068f0b;
        case 5:
            eax = (*out_eax);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4_f = *(float *)((unsigned char *)&l_4);
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10068f2a;
        case 6:
            eax = (*out_eax);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4_f = *(float *)((unsigned char *)&l_4);
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10068f35;
        case 7:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10068f3d;
        case 8:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10068f5e;
        default:
            break;
    }
    if ((*(uintptr_t *)((unsigned char *)self + XI_BY(0x4, 0x8))) == 0)
    {
        eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x4, 0x8));
        goto L_10068f5e;
    }
    eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x4, 0x8));
E_10068efd:;
    if (eax == 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_10068f3d;
    }
    eax = (uint32_t)eax - 1u;
E_10068f00:;
    if (eax == 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_10068f0b;
    }
    eax = (uint32_t)eax - 1u;
E_10068f03:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)eax & 0xffffff00u;
L_10068f0b:;
E_10068f0b:;
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = script_value_to_float((struct o_10069970_0 *)self, pnx_st, pnx_top, pnx_fcw);
    t2 = (*out_edx);
    d3 = xi_fpop(pnx_st, pnx_top);
    t4 = script_value_to_float((struct o_10069970_0 *)arg1, pnx_st, pnx_top, pnx_fcw);
    d5 = xi_fpop(pnx_st, pnx_top);
    if (d5 != ((double)((float)d3)))
    {
        loc_4_f = (double)((float)d3);
        goto L_10068f35;
    }
    loc_4_f = (double)((float)d3);
E_10068f2a:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 1u;
L_10068f35:;
E_10068f35:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_10068f3d:;
E_10068f3d:;
    *out_eax = eax;
    *out_edx = in_edx;
    t6 = CMoSchedularTask_Interpret_forward_helper_shared_step((struct o_10069970_0 *)arg1, (*out_edx), pnx_st, pnx_top, pnx_fcw);
    t7 = (*out_edx);
    t8 = CMoSchedularTask_Interpret_forward_helper_shared_step((struct o_10069970_0 *)self, (*out_edx), pnx_st, pnx_top, pnx_fcw);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((uint32_t)t8 & 0xffffff00u) | (t8 == t6);
L_10068f5e:;
E_10068f5e:;
    *out_eax = eax;
    *out_edx = in_edx;
    t9 = script_value_to_int((struct o_10069970_0 *)arg1, (*out_edx), pnx_st, pnx_top, pnx_fcw);
    t10 = (*out_edx);
    t11 = script_value_to_int((struct o_10069970_0 *)self, (*out_edx), pnx_st, pnx_top, pnx_fcw);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((uint32_t)t11 & 0xffffff00u) | (t11 == t9);
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_value_less(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a7) script_value_less(((a0) == 0x10068efdu ? 1u : (a0) == 0x10068f00u ? 2u : (a0) == 0x10068f03u ? 3u : (a0) == 0x10068f0bu ? 4u : (a0) == 0x10068f2au ? 5u : (a0) == 0x10068f35u ? 6u : (a0) == 0x10068f3du ? 7u : (a0) == 0x10068f5eu ? 8u : 0u), (struct o_10068ef0_1 *)(uintptr_t)(a1), (struct o_100556e0_1 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_10068ef0_1 *)(uintptr_t)(a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))

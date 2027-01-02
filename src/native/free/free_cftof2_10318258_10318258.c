/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10318258 */
#define XI_TYPED
#include "free_cftof2_10318258_10318258.h"
#include "fn_10316dd0_10316dd0.h"
#include "free_shift_103183e3_103183e3.h"

uintptr_t free_cftof2_10318258(void *self, uint32_t arg4, struct o_10318258_2 *arg1, struct o_10077cf0_0 *arg3, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
#endif
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_100769f0_0 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (((uint8_t)arg4) == 0u)
    {
        ecx = (uintptr_t)self;
    }
    else
    {
        eax = (uint32_t)arg3->f_4 - 1u;
        if ((uint32_t)eax != arg_0x8)
        {
            ecx = (uintptr_t)self;
        }
        else
        {
            t1 = (struct o_100769f0_0 *)(((unsigned char *)arg1 + ((int32_t)((uint32_t)eax)) + ((int32_t)(arg3->f_0 == 0x2du))));
            t1->f_0 = (uint8_t)0x30u;
            t1->f_1 = (uint8_t)0u;
            ecx = (uintptr_t)t1;
        }
    }
    if (arg3->f_0 != 0x2du)
    {
        edi = (uintptr_t)arg1;
    }
    else
    {
        arg1->f_0 = (uint8_t)0x2du;
        edi = (uintptr_t)(&arg1->p_1);
    }
    if (((int32_t)arg3->f_4) > 0)
    {
        eax = arg3->f_4;
        edx = in_edx;
        edi = (uintptr_t)(&((struct o_10318258_v19 *)edi)->a_0[(int32_t)((uint32_t)eax)]);
    }
    else
    {
        eax = arg3->f_4;
        *out_edx = in_edx;
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            t2 = (uint32_t)free_shift_103183e3((void *)(*out_ecx), (uintptr_t)((struct o_10318258_v19 *)edi), 1u, eax, (*out_edx), reg_esi, out_ecx, out_edx);
        }
        t3 = (*out_edx);
        ((struct o_10318258_v19 *)edi)->a_0[0].f_0 = (uint8_t)0x30u;
        eax = t2;
        ecx = 1u;
        edx = t3;
        edi = (uintptr_t)(&((struct o_10318258_v19 *)edi)->p_1);
    }
    if (((int32_t)arg_0x8) > 0)
    {
        *out_edx = edx;
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            t4 = (uint32_t)free_shift_103183e3((void *)(*out_ecx), (uintptr_t)((struct o_10001240_v247 *)edi), 1u, eax, (*out_edx), reg_esi, out_ecx, out_edx);
        }
        t5 = (*out_edx);
        t6 = g_103d0240;
        ((struct o_10001240_v247 *)edi)->f_0 = (uint8_t)((uint8_t)t6);
        if (((int32_t)arg3->f_4) < 0)
        {
            eax = (t4 & 0xffffff00u) | t6;
            edx = t5;
            esi = arg3->f_4;
            edi = (uintptr_t)(&((struct o_10001240_v247 *)edi)->p_1);
            if (((uint8_t)arg4) == 0u)
            {
                goto L_103182d7;
            }
            esi = -(uint32_t)esi;
        L_103182de:;
            arg_0x8 = (uint32_t)esi;
        L_103182e1:;
            t7 = arg_0x8;
            *out_ecx = 1u;
            *out_edx = edx;
            {
                l_10.f_0 = in_edi;
                l_c.f_0 = in_esi;
                t8 = (uint32_t)free_shift_103183e3((void *)(*out_ecx), edi, t7, eax, (*out_edx), reg_esi, out_ecx, out_edx);
            }
            t9 = (*out_ecx);
            t10 = (*out_edx);
            t11 = arg_0x8;
            fn_10316dd0(edi, 0x30u, t11, 0u, out_edx);
        }
    }
    return (uintptr_t)arg1;
L_103182d7:;
    if (((int32_t)arg_0x8) < ((int32_t)(-(uint32_t)esi)))
    {
        goto L_103182e1;
    }
    esi = -(uint32_t)esi;
    goto L_103182de;
    return 0u;
}

#undef l_10
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_cftof2_10318258(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a7) free_cftof2_10318258((void *)(uintptr_t)(a0), (a1), (struct o_10318258_2 *)(uintptr_t)(a2), (struct o_10077cf0_0 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))

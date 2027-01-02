/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025a200 */
#define XI_TYPED
#include "ptr_is_null_wrapper_1025a200.h"
#include "ptr_is_null_10259f40.h"
#include "ptr_is_null_wrapper_shared_step_10259ee0.h"

uintptr_t ptr_is_null_wrapper(uint32_t pnx_entry, struct o_10259340_1 *self, struct o_100141c0_0 *arg1, struct o_1025a200_3 *in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax = (uintptr_t)in_eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    struct o_1025a200_9 *t2;
    uintptr_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_1025a200_9 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1025a210;
        case 2:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_1025a200_9 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1025a217;
        case 3:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_1025a200_9 *)(*out_ecx));
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1025a21d;
        case 4:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_1025a200_9 *)(*out_ecx));
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1025a222;
        case 5:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_1025a200_9 *)(*out_ecx));
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1025a229;
        case 6:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_1025a200_9 *)(*out_ecx));
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1025a22c;
        case 7:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_1025a200_9 *)(*out_ecx));
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1025a233;
        case 8:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_1025a200_9 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1025a234;
        case 9:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_1025a200_9 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1025a23a;
        default:
            break;
    }
E_1025a200:;
    *out_edx = in_edx;
    t1 = (uint32_t)((uint32_t)(ptr_is_null_wrapper_shared_step((struct o_10259120_0 *)self, arg1), 0u));
    t2 = ((struct o_1025a200_9 *)(*out_ecx));
    t3 = (*out_edx);
    if (t2->f_0 != 1u)
    {
        eax = t1;
        ecx = (uintptr_t)t2;
        edx = t3;
    }
    else
    {
        ecx = (uintptr_t)t2;
        edx = t3;
    E_1025a210:;
        if (((struct o_1025a200_v35 *)ecx)->f_4 == 0)
        {
            eax = (uintptr_t)((struct o_1025a200_v35 *)ecx)->f_4;
        }
        else
        {
            eax = (uintptr_t)((struct o_1025a200_v35 *)ecx)->f_4;
        E_1025a217:;
        L_1025a21d:;
        E_1025a21d:;
            if (((struct o_1010beb0_v205 *)eax)->f_8 == 2u)
            {
            E_1025a222:;
                if (((struct o_1025a200_v39 *)eax)->f_10 == 0)
                {
                E_1025a229:;
                    ((struct o_1025a200_v39 *)eax)->f_10 = (uintptr_t)arg1;
                }
            }
        E_1025a22c:;
            if (((struct o_1025a200_v42 *)eax)->f_4 != 0)
            {
                eax = (uintptr_t)((struct o_1025a200_v42 *)eax)->f_4;
                goto L_1025a21d;
            }
            eax = (uintptr_t)((struct o_1025a200_v42 *)eax)->f_4;
        E_1025a233:;
            edx = 2u;
        }
    E_1025a234:;
        *((uint32_t *)ecx) = 0u;
    }
E_1025a23a:;
    (ptr_is_null((uint32_t *)((struct o_1018a760_0 *)ecx), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define ptr_is_null_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a8) ptr_is_null_wrapper(((a0) == 0x1025a210u ? 1u : (a0) == 0x1025a217u ? 2u : (a0) == 0x1025a21du ? 3u : (a0) == 0x1025a222u ? 4u : (a0) == 0x1025a229u ? 5u : (a0) == 0x1025a22cu ? 6u : (a0) == 0x1025a233u ? 7u : (a0) == 0x1025a234u ? 8u : (a0) == 0x1025a23au ? 9u : 0u), (struct o_10259340_1 *)(uintptr_t)(a1), (struct o_100141c0_0 *)(uintptr_t)(a2), (struct o_1025a200_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))

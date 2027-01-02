/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10186c60 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YmMldRes_InitArea_10186c60.h"
#include "Mem_AllocDefault_1002c890.h"
#include "XiArea_ctor_P14YmResourceFileUi_101873a0.h"

uintptr_t YmMldRes_InitArea(uint32_t pnx_entry, void *self, uintptr_t arg1, struct o_10186c60_3 *arg2, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10186c6d;
        case 2:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10186c76;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10186c7b;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10186c8c;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10186c9b;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10186ca3;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10186ca4;
        default:
            break;
    }
    if (arg2->f_70 != 0)
    {
        eax = arg2->f_70;
    }
    else
    {
    E_10186c6d:;
        if (((int32_t)arg2->f_68) <= 0)
        {
            eax = arg2->f_68;
        }
        else
        {
            eax = arg2->f_68;
        E_10186c76:;
            ecx = (uintptr_t)self;
            edx = in_edx;
            esi = 0u;
        L_10186c7b:;
        E_10186c7b:;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            t1 = (uint32_t)(XI_AT(-20) Mem_AllocDefault(0x1acu, (*out_edx), out_ecx, out_edx));
            t2 = (*out_ecx);
            t3 = (*out_edx);
            if (t1 == 0u)
            {
                ecx = t2;
                edx = t3;
            }
            else
            {
                eax = t1;
            E_10186c8c:;
                t4 = *(uintptr_t *)((unsigned char *)(arg2->f_6c) + ((int32_t)((uint32_t)esi)) * XI_BY(4, 8));
                *out_edx = t4;
                (XI_AT(-24) XiArea_ctor_P14YmResourceFileUi((struct o_101873a0_0 *)eax, arg1, t4, reg_ebp, (uint32_t)(*out_ebx), (uint32_t)(*out_edi), (*out_edx), (uint32_t)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                t5 = (*out_ecx);
                t6 = (*out_edx);
                ecx = t5;
                edx = t6;
            }
        E_10186c9b:;
            if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)arg2->f_68))
            {
                eax = arg2->f_68;
                esi = (uint32_t)esi + 1u;
                goto L_10186c7b;
            }
            eax = arg2->f_68;
        E_10186ca3:;
        }
    }
E_10186ca4:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmMldRes_InitArea(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a10) YmMldRes_InitArea(((a0) == 0x10186c6du ? 1u : (a0) == 0x10186c76u ? 2u : (a0) == 0x10186c7bu ? 3u : (a0) == 0x10186c8cu ? 4u : (a0) == 0x10186c9bu ? 5u : (a0) == 0x10186ca3u ? 6u : (a0) == 0x10186ca4u ? 7u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10186c60_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))

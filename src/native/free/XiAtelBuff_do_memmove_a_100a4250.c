/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a4250 */
#define XI_TYPED
#include "XiAtelBuff_do_memmove_a_100a4250.h"

/* not converted yet: fn_10314a10 */
#ifdef XI_JUDGE32
#include "fn_10314a10_10314a10.h"
#ifdef XI_STACK
#define fn_10314a10(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(fn_10314a10)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
#define fn_10314a10(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(fn_10314a10)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t fn_10314a10(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define fn_10314a10(sp, ...) (fn_10314a10)(__VA_ARGS__)
#endif
uint32_t XiAtelBuff_do_memmove_a(uint32_t pnx_entry, uintptr_t self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, struct o_100a4250_9 *machine_esi, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t pnx_callee_df = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100a4257;
        case 2:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100a4261;
        case 3:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_100a4275;
        case 4:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_100a427d;
        case 5:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_100a4289;
        case 6:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_100a4295;
        case 7:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100a42c2;
        case 8:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100a42c9;
        case 9:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100a42d1;
        default:
            break;
    }
    if ((*((struct o_100a4250_9 **)self)) == 0)
    {
        edx = (uint32_t)in_edx;
        goto L_100a42d1;
    }
    esi = (uintptr_t)(*((struct o_100a4250_9 **)self));
E_100a4257:;
    if (((struct o_10057e10_v161 *)esi)->f_4 <= 1u)
    {
        edx = in_edx;
    }
    else
    {
        ecx = ((uint32_t)self & 0xffff0000u) | ((struct o_10057e10_v161 *)esi)->f_4;
    E_100a4261:;
        if (((int32_t)(((uint16_t)ecx) - 1u)) <= 1)
        {
            edx = ((uint16_t)ecx) - 1u;
            ecx = (uint16_t)ecx;
            edi = 1u;
        }
        else
        {
            edx = ((uint16_t)ecx) - 1u;
            ecx = (uint16_t)ecx;
        E_100a4275:;
            eax = 1u;
            ebx = ((struct o_100a4250_v63 *)esi)->f_2c8;
            edi = 1u;
        L_100a427d:;
        E_100a427d:;
            if (((struct o_100a4250_v65 *)esi)->a_2c8[(int32_t)eax].f_0 != ebx)
            {
                goto L_100a4295;
            }
        E_100a4289:;
            if (((int32_t)((uint16_t)(edi + 1u))) < ((int32_t)edx))
            {
                eax = (uint16_t)(edi + 1u);
                edi = edi + 1u;
                goto L_100a427d;
            }
            edi = edi + 1u;
        }
    L_100a4295:;
    E_100a4295:;
        t1 = ((uint32_t)ecx * 0x10u) - (((uint16_t)edi) * 0x10u);
        t2 = (uintptr_t)(&((struct o_100a4250_v74 *)esi)->a_2c8[(uint16_t)edi]);
        *out_edx = edx;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_ebx;
            ((uint32_t)fn_10314a10(-28, 0x0u, (uintptr_t)(&((struct o_100a4250_v74 *)esi)->a_2c8[0]), t2, t1, 0u, reg_eax, (*out_ecx), (*out_edi), (*out_esi), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t3 = (uint32_t)(*out_edx);
        ((struct o_100a4250_v74 *)esi)->f_4 = (uint16_t)((uint16_t)(((struct o_100a4250_v74 *)esi)->f_4 - ((uint16_t)edi)));
        edx = t3;
    }
E_100a42c2:;
    if (((struct o_10057e10_v161 *)esi)->f_4 == 0u)
    {
        goto L_100a42d1;
    }
E_100a42c9:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return ((struct o_100a4250_v63 *)esi)->f_2c8;
L_100a42d1:;
E_100a42d1:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0u;
}

#undef fn_10314a10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_do_memmove_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a10) XiAtelBuff_do_memmove_a(((a0) == 0x100a4257u ? 1u : (a0) == 0x100a4261u ? 2u : (a0) == 0x100a4275u ? 3u : (a0) == 0x100a427du ? 4u : (a0) == 0x100a4289u ? 5u : (a0) == 0x100a4295u ? 6u : (a0) == 0x100a42c2u ? 7u : (a0) == 0x100a42c9u ? 8u : (a0) == 0x100a42d1u ? 9u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (struct o_100a4250_9 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))

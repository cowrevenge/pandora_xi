/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c43fc */
#define XI_TYPED
#include "png_malloc_102c43fc.h"
#include "png_malloc_default_102c4450.h"

/* not converted yet: png_error */
#ifdef XI_JUDGE32
#include "png_error_102bc97e.h"
#ifdef XI_STACK
#define png_error(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, a18) (png_error)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#else
#define png_error(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, a18) (png_error)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#endif
#else
extern void png_error(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define png_error(sp, ...) (png_error)(__VA_ARGS__)
#endif
uintptr_t png_malloc(uint32_t pnx_entry, void *self, struct o_102c43fc_2 *arg1, uintptr_t arg2, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_8;
    struct o_10010020_4 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102c4405;
        case 2:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102c440c;
        case 3:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102c4416;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102c4426;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102c442c;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102c4439;
        case 7:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102c443e;
        case 8:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102c444c;
        default:
            break;
    }
    if (arg1 == 0)
    {
        goto L_102c444c;
    }
E_102c4405:;
    if (arg2 == 0)
    {
        goto L_102c444c;
    }
E_102c440c:;
    if (arg1->f_248 == 0u)
    {
        eax = arg1->f_248;
        goto L_102c443e;
    }
    eax = arg1->f_248;
E_102c4416:;
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(-8, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)arg1, (uintptr_t)arg2);
    t2 = (*out_edx);
    if (t1 != 0)
    {
        edx = t2;
        edi = t1;
    }
    else
    {
        eax = t1;
        edx = t2;
        edi = t1;
    E_102c4426:;
        if ((arg1->f_6e_1 & 0x10u) == 0u)
        {
        E_102c442c:;
            {
                l_8.f_0 = in_edi;
                l_4.f_0 = in_esi;
                pnx_callee_eax = (*out_eax);
                (png_error(-20, 0x0u, 0u, reg_ebp, reg_ebx, (*out_edi), edx, (*out_esi), reg_ebx, (*out_edi), (*out_esi), (uintptr_t)arg1, (uintptr_t)(&g_103c8664), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax);
            }
            t3 = (*out_edx);
            edx = t3;
        }
    }
E_102c4439:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return edi;
L_102c443e:;
E_102c443e:;
    *out_eax = eax;
    *out_edx = in_edx;
    t4 = (XI_AT(-16) png_malloc_default((struct o_102c4450_0 *)arg1, arg2, (*out_eax), reg_ebx, (*out_edi), (*out_edx), out_ecx, out_edx));
    t5 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t5;
    return t4;
L_102c444c:;
E_102c444c:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
}

#undef png_error
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_malloc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a9) png_malloc(((a0) == 0x102c4405u ? 1u : (a0) == 0x102c440cu ? 2u : (a0) == 0x102c4416u ? 3u : (a0) == 0x102c4426u ? 4u : (a0) == 0x102c442cu ? 5u : (a0) == 0x102c4439u ? 6u : (a0) == 0x102c443eu ? 7u : (a0) == 0x102c444cu ? 8u : 0u), (void *)(uintptr_t)(a1), (struct o_102c43fc_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))

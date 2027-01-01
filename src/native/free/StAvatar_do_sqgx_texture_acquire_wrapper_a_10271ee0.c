/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10271ee0 */
#define XI_TYPED
#include "StAvatar_do_sqgx_texture_acquire_wrapper_a_10271ee0.h"

/* not converted yet: sqgx_texture_acquire_wrapper_a */
#ifdef XI_JUDGE32
#include "sqgx_texture_acquire_wrapper_a_1028ec90.h"
#ifdef XI_STACK
#define sqgx_texture_acquire_wrapper_a(sp, a0, a1, a2, a4, a5, a6) (sqgx_texture_acquire_wrapper_a)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define sqgx_texture_acquire_wrapper_a(sp, a0, a1, a2, a4, a5, a6) (sqgx_texture_acquire_wrapper_a)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void sqgx_texture_acquire_wrapper_a(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqgx_texture_acquire_wrapper_a(sp, ...) (sqgx_texture_acquire_wrapper_a)(__VA_ARGS__)
#endif
uint32_t StAvatar_do_sqgx_texture_acquire_wrapper_a(uint32_t pnx_entry, uint32_t arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            in_edx = (uint32_t)(*out_edx);
            goto E_10271eed;
        case 2:
            eax = (uint32_t)(*out_eax);
            in_edx = (uint32_t)(*out_edx);
            goto E_10271ef8;
        case 3:
            eax = (uint32_t)(*out_eax);
            in_edx = (uint32_t)(*out_edx);
            goto E_10271f08;
        case 4:
            eax = (uint32_t)(*out_eax);
            in_edx = (uint32_t)(*out_edx);
            goto E_10271f0d;
        case 5:
            eax = (uint32_t)(*out_eax);
            in_edx = (uint32_t)(*out_edx);
            goto E_10271f1a;
        case 6:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_10271f2b;
        default:
            break;
    }
    if (arg1 == 0u)
    {
        eax = g_1099b0fc;
        goto L_10271f08;
    }
    eax = g_1099b0fc;
E_10271eed:;
    g_1099b0fc = (uint32_t)(eax + 1u);
    if ((eax + 1u) != 1u)
    {
        eax = eax + 1u;
        edx = in_edx;
        goto L_10271f2b;
    }
    eax = eax + 1u;
E_10271ef8:;
    *out_eax = eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (sqgx_texture_acquire_wrapper_a(-16, (uintptr_t)(&g_1099b13c), eax, eax, &pnx_callee_eax, &reg_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    return t1;
L_10271f08:;
E_10271f08:;
    if (((int32_t)eax) <= 1)
    {
        edx = in_edx;
    }
    else
    {
    E_10271f0d:;
        t3 = g_1099b0fc - 1u;
        t4 = g_1099b0fc;
        g_1099b0fc = t3;
        if (t4 != 1u)
        {
            eax = t3;
            edx = in_edx;
        }
        else
        {
            eax = t3;
        E_10271f1a:;
            *out_eax = eax;
            *out_edx = in_edx;
            {
                pnx_callee_eax = (uint32_t)(*out_eax);
                t5 = (sqgx_texture_acquire_wrapper_a(-16, (uintptr_t)(&g_1099b13c), 1u, 0u, &pnx_callee_eax, &reg_ecx, out_edx), (uint32_t)pnx_callee_eax);
            }
            t6 = (uint32_t)(*out_edx);
            eax = t5;
            edx = t6;
        }
    }
L_10271f2b:;
E_10271f2b:;
    *out_edx = edx;
    return eax;
}

#undef sqgx_texture_acquire_wrapper_a

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_do_sqgx_texture_acquire_wrapper_a(a0, a1, a2, a3, a4, a5) (XI_SP(a3) StAvatar_do_sqgx_texture_acquire_wrapper_a(((a0) == 0x10271eedu ? 1u : (a0) == 0x10271ef8u ? 2u : (a0) == 0x10271f08u ? 3u : (a0) == 0x10271f0du ? 4u : (a0) == 0x10271f1au ? 5u : (a0) == 0x10271f2bu ? 6u : 0u), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
